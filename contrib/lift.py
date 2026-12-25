"""lift.py <VA> ...: a function of the Debug build as near-source text, read from its brief.

    python tools/brief.py <VA> && python contrib/lift.py <VA>

/Od code stores every variable in the frame and builds every expression from scratch, so following the registers gives the
statements back: `aN` is the Nth parameter, `vXX` the variable at rsp + 0xXX (`:b` a byte, `:w` a word), `x->n1C` the member at 0x1C
(p = 8 bytes, n = 4, w = 2, b = 1), `ret N` a return. Conditions that jump over one statement are written `if (...) { ... }`, the
rest keep their goto and the last four digits of the address as label. `zero(&v78, 48)` is `= {}`. It is a reading aid, not a decompiler: it doesn't
know types, and a switch's jump table is not shown. When something looks odd, read the brief.
It prints to the screen only: its output is program-derived, so keep it out of the repository, like the brief.
"""
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))

R64={}
for a,b,c,d in [('rax','eax','ax','al'),('rcx','ecx','cx','cl'),('rdx','edx','dx','dl'),('rbx','ebx','bx','bl'),('rsi','esi','si','sil'),('rdi','edi','di','dil')]:
    for x,s in((a,''),(b,'d'),(c,'w'),(d,'b')): R64[x]=(a,s)
for i in range(8,16):
    R64['r%d'%i]=('r%d'%i,'');R64['r%dd'%i]=('r%d'%i,'d');R64['r%dw'%i]=('r%d'%i,'w');R64['r%db'%i]=('r%d'%i,'b')
def num(s):
    s=s.strip()
    n=int(s,16) if 'x' in s else int(s)
    return n
def show(n): return str(n) if -4096<n<1000 else hex(n)
def lift(v,text):
    L=[l for l in text.split('\n') if l and not l.startswith('#')]
    fr=0;push=0
    for l in L:
        m=re.search(r' sub rsp, (\w+)',l)
        if m: fr=num(m[1]);break
        if re.search(r' push ',l): push+=1
    base=fr+8*push+8
    END=None
    for l in L:
        if re.search(r' j\w+ ',l): pass
    js=[m for m in re.findall(r' jmp (0x\w+)','\n'.join(L))]
    import collections
    adr=[l.split(' ')[0] for l in L]
    k=max([i for i,l in enumerate(L) if re.search(r' ret$',l.strip())] or [0])
    cand=[m[-4:].upper() for m in js]
    tail=set(adr[max(0,k-9):k+1]); END=next((c for c in cand if c in tail),None)
    out=[];r={};sa={};tg=set(re.findall(r' j\w+ 0x\w*?(\w{4})\b(?!\w)','\n'.join(L)))
    tg=set(m[-4:].upper() for m in re.findall(r' j\w+ (0x\w+)','\n'.join(L)))
    def slot(o):
        if o>=base and (o-base)%8==0 : return 'a%d'%((o-base)//8+1)
        if o>=base: return 'a%d+%x'%((o-base)//8+1,(o-base)%8)
        return 'v%X'%o
    def mem(op):
        m=re.match(r'([qdwb]\w*)\[(.*)\]$',op.strip()); 
        if not m: return None
        return m[1],m[2]
    def addr(s):   # expression of an address without rsp: base+index*k+off
        parts=re.findall(r'([+-]?)\s*([^+\-\s]+)',s); e=[];off=0
        for sg,p in parts:
            if re.match(r'^(0x[0-9a-f]+|\d+)$',p): off+= -num(p) if sg=='-' else num(p)
            else:
                k=p.split('*'); x=val(k[0]); 
                if re.match(r'^-?\d+$|^0x[0-9a-f]+$',x): off+=num(x)*(num(k[1]) if len(k)>1 else 1); continue
                m=re.match(r'^\(?(.+?)\+(\d+|0x[0-9a-f]+)\)?$',x)
                e.append(x if len(k)==1 else x+'*'+k[1])
        return e,off
    def val(op):
        op=op.strip()
        if op in R64:
            b,s=R64[op]; return r.get(b,b)
        m=mem(op)
        if m:
            sz,a=m
            if re.match(r'^(0x[0-9a-f]+|\d+)$',a): 
                n=num(a); s=slot(n); return s
            if 'rip' in a: return '{%s}'%a
            e,off=addr(a); return '%s->%s%X'%('+'.join(e) or '0',{'q':'p','d':'n','w':'w','b':'b'}[sz[0]],off)
        try: return show(num(op))
        except: return op
    for l in L:
        l=l.strip(); m=re.match(r'^([0-9A-F]{4}) (\S+)\s*(.*)$',l)
        if not m: out.append(l);continue
        ad,op,rest=m[1],m[2],m[3]
        com=''
        if ';' in rest: rest,com=rest.split(';',1); com=com.strip()
        if ad in tg: out.append('%s:'%ad)
        ops=[x.strip() for x in re.split(r',\s*(?![^\[]*\])',rest)] if rest.strip() else []
        def dst(e,o=None):
            o=o or ops[0]
            if o in R64: r[R64[o][0]]=e; return
            mm=mem(o)
            if mm and re.match(r'^(0x[0-9a-f]+|\d+)$',mm[1]):
                n=num(mm[1])
                if 0x20<=n<0x60: sa[n]=(e,len(out))
                out.append('  %s = %s'%(slot(n)+({'w':':w','b':':b'}.get(mm[0][0],'')),e))
            else: out.append('  %s = %s'%(val(o),e))
        if op in('push','pop','cdq','cdqe','cwde','nop','cqo'): 
            continue
        if op=='rep':
            if 'stos' in rest: out.append('  zero(%s, %s)'%(r.get('rdi','?'),r.get('rcx','?')))
            else: out.append('  copy(%s, %s, %s)'%(r.get('rdi','?'),r.get('rsi','?'),r.get('rcx','?')))
            continue
        if op in('mov','movzx','movsx','movsxd','movss','movsd','movaps','movups','movd','movq'):
            if 'rip' in ops[1]: 
                g=re.search(r'g_\w+',com); e=g[0] if g else '{'+com+'}'
                g2=re.search(r'\+ (\w+)\]$',ops[1]); dst(e); continue
            e=val(ops[1])
            if op in('movzx','movsx') : 
                mm=ops[1]
                if mm in R64 and R64[mm][1] in 'wb' and R64[mm][1]: e='(%s)%s'%({'w':'u16','b':'u8'}[R64[mm][1]] if op=='movzx' else {'w':'s16','b':'s8'}[R64[mm][1]],e) if not re.match(r'^(v|a\d)',e) else e
                elif op=='movsx': e='s:'+e
            dst(e); continue
        if op=='lea':
            if 'rip' in ops[1]:
                g=re.search(r'g_\w+|"[^"]*"|sub_\w+|address of \w+',com); dst('&'+(g[0] if g else com)); continue
            a=re.search(r'\[(.*)\]',ops[1])[1]
            if re.match(r'^(0x[0-9a-f]+|\d+)$',a): dst('&'+slot(num(a)))
            else:
                e,off=addr(a); dst('('+'+'.join(e)+('+%s'%show(off) if off else '')+')')
            continue
        if op in('xor','sub') and len(ops)==2 and ops[0]==ops[1]: dst('0'); continue
        if op in('add','sub','and','or','xor','shl','sar','shr','imul','bts','btr','addss','mulss','subss','divss'):
            if ops[0]=='rsp': continue
            sy={'add':'+','sub':'-','and':'&','or':'|','xor':'^','shl':'<<','sar':'>>','shr':'>>>','imul':'*','bts':'|bit','btr':'&~bit','addss':'+','mulss':'*','subss':'-','divss':'/'}[op]
            if op=='imul' and len(ops)==3: x,y=val(ops[1]),val(ops[2])
            elif len(ops)==1: x,y=val(ops[0]),'1'
            else: x,y=val(ops[0]),val(ops[1])
            if re.match(r'^\d+$',x) and re.match(r'^\d+$',y): dst(str(eval(x+{'>>>':'>>','|bit':'|'}.get(sy,sy)+y)))
            else: dst('(%s %s %s)'%(x,sy,y))
            continue
        if op in('inc','dec','neg','not'): 
            x=val(ops[0]); dst({'inc':'(%s+1)','dec':'(%s-1)','neg':'-(%s)','not':'~(%s)'}[op]%x); continue
        if op=='idiv' or op=='div':
            x=r.get('rax','rax');y=val(ops[0]); r['rax']='(%s / %s)'%(x,y); r['rdx']='(%s %% %s)'%(x,y); continue
        if op in('cmp','test','comiss','ucomiss'):
            x,y=(val(ops[0]),val(ops[1])) if 'rip' not in rest else (com or val(ops[0]),val(ops[1])); cmp=(x,'0' if op=='test' and ops[0]==ops[1] else y,op); continue
        if op.startswith('set'): dst('(%s %s %s)'%(cmp[0],op[3:],cmp[1])); continue
        if op=='jmp':
            q=r.get('rax'); t=rest[-4:].upper(); out.append('  %s'%('ret %s'%q if q is not None and t==END and re.match(r'^-?\d+$|^R$|^v',str(q)) else 'goto '+t)); continue
        if op.startswith('j'):
            sy={'je':'==','jne':'!=','jl':'<','jle':'<=','jg':'>','jge':'>=','ja':'>u','jae':'>=u','jb':'<u','jbe':'<=u','js':'<0','jns':'>=0'}.get(op,op)
            out.append('  if %s %s %s goto %s'%(cmp[0],sy,cmp[1],rest[-4:].upper())); continue
        if op=='call':
            nm=com or rest; nm=re.sub(r'\(same.*|\[solved\]|runtime |\(no marker needed\)','',nm).strip()
            nm=re.sub(r'^sub_0000000','',nm)
            if '__security_check' in nm: continue
            if nm.startswith('assert'): out=[o for o in out]; out.append('  '+nm[:220]); r={}; r['rax']='ASSERT'; sa={}; continue
            a=[r.get(x) for x in('rcx','rdx','r8','r9')]
            st=[sa[k][0] for k in sorted(sa)] if 0x20 in sa else []
            idx=set(sa[k][1] for k in sa) if 0x20 in sa else set()
            if 0x20 in sa:
                ks=[];k=0x20
                while k in sa: ks.append(k);k+=8
                st=[sa[k][0] for k in ks]; idx=set(sa[k][1] for k in ks)
                out=[o for i,o in enumerate(out) if i not in idx]
            n=4 if st else max([i+1 for i in range(4) if a[i] is not None and not str(a[i]).startswith('~')] or [0])
            a=[str(x).lstrip('~') for x in a[:n]]+st
            out.append('  R = %s(%s)'%(nm if re.match(r'\w',nm) else val(rest),', '.join(a)))
            r={'rax':'R'}; sa={}; continue
        if op=='ret': out.append('  return %s'%r.get('rax','')); continue
        out.append('  ?? '+l)
    # fold "R = call" into a following single use
    i=0;o2=[]
    while i<len(out):
        if out[i].startswith('  R = ') and i+1<len(out) and len(re.findall(r'\bR\b',re.sub(r'^  R = ','',out[i+1])))==1 and not out[i+1].endswith(':'):
            p='  R = ' if out[i+1].startswith('  R = ') else ''
            out[i+1]=p+re.sub(r'\bR\b',lambda m:out[i][6:],out[i+1][len(p):],count=1); i+=1; continue
        if re.search(r'^  v\w+ = (rdi|&v)|rep stos',out[i]) and False: pass
        o2.append(out[i][2:] and re.sub(r'^  R = ','  ',out[i])); i+=1
    return base,o2
def compact(va):
    """The brief's disassembly, a short line per instruction."""
    s = open(os.path.join(ROOT, 'work', va, 'BRIEF.md')).read()
    a = s.index('## Disassembly')
    b = s.find('`python tools/brief.py <VA> --show`', a)
    o = []
    for l in s[a:b if b > 0 else len(s)].split('\n'):
        m = re.match(r'([0-9A-F]{9})\s+(.*)', l.rstrip())
        if not m:
            continue
        x = m[2]
        if len(o) < 6 and re.match(r'mov .*\[rsp \+ 0x(8|10|18|20)\], (r[cd]x|[re]?[cd]x|cl|dl|r[89]d?|r[89][bw]?)$', x):
            continue
        if x.startswith('int3'):
            continue
        x = re.sub(r'\s+;\s+', ' ; ', x)
        for p, q in (('dword ptr ', 'd'), ('qword ptr ', 'q'), ('byte ptr ', 'b'), ('word ptr ', 'w'), ('rsp + ', ''), (' [solved]', '')):
            x = x.replace(p, q)
        x = re.sub(r'D:[^" ]*\\([\w.]+)', r'~\1', x)
        o.append(m[1][-4:] + ' ' + re.sub(r'call 0x1\w+ ; ', 'call ', x))
    return '\n'.join(o)


if __name__=='__main__':
    for v in sys.argv[1:]:
        v=re.sub(r'^0x0*','',v).upper(); t=compact(v)
        b,o=lift(v,t)
        t='\n'.join(x for x in o if not re.search(r'g_0000000149C74418|if \(u8\)ASSERT|^  v8 = rcx|^D2_ASSERT|^#include',x))
        N={'==':'!=','!=':'==','<':'>=','>=':'<','>':'<=','<=':'>','<u':'>=u','>=u':'<u','>u':'<=u','<=u':'>u'}
        t=re.sub(r'  if (.*?) (==|!=|<=?u?|>=?u?) (.*) goto (\w+)\n  (v\w+(?::\w)?) = (.*)\n  goto (\w+)\n\4:\n  \5 = (.*)\n\7:',lambda m:'  %s = (%s %s %s) ? %s : %s'%(m[5],m[1],N[m[2]],m[3],m[6],m[8]),t)
        t=re.sub(r'  if (.*?) (==|!=|<=?u?|>=?u?) (.*) goto (\w+)\n  (ret .*|goto \w+)\n(?=\4:)',lambda m:'  if %s %s %s %s\n'%(m[1],N.get(m[2],m[2]),m[3],m[5]),t)
        t=re.sub(r'  if (.*?) (==|!=|<=?u?|>=?u?) (.*) goto (\w+)\n(  [^\n]*)\n(?=\4:)',lambda m:'  if (%s %s %s) {%s }\n'%(m[1],N.get(m[2],m[2]),m[3],m[5][1:]),t)
        for _ in(1,2):
            lb=set(re.findall(r'goto (\w{4})\b',t)); t='\n'.join(x for x in t.split('\n') if not re.match(r'^\w{4}:$',x) or x[:4] in lb)
            t=re.sub(r'  if (.*?) (==|!=|<=?u?|>=?u?) (.*) goto (\w+)\n(  [^\n]*)\n(?=\4:)',lambda m:'  if (%s %s %s) {%s }\n'%(m[1],N.get(m[2],m[2]),m[3],m[5][1:]),t)
        print('####',v,'frame %X'%b); print(t)
