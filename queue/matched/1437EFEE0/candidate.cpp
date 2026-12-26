#include <setjmp.h>
extern "C" int __cdecl _setjmp(jmp_buf _Buf);   // 0x0000000145B4AA10
typedef unsigned (*blast_in)(void* how, unsigned char** buf);
typedef int (*blast_out)(void* how, unsigned char* buf, unsigned len);
struct state
{
    blast_in infun;
    void* inhow;
    unsigned char* in;
    unsigned left;
    int bitbuf;
    int bitcnt;
    jmp_buf env;
    blast_out outfun;
    void* outhow;
    unsigned next;
    int first;
    unsigned char out[4096];
};
int sub_00000001437F05A0(state*);   // 0x00000001437F05A0
// iblis: differs the types it is used with here
// 0x00000001437EFEE0
int sub_00000001437EFEE0(blast_in infun, void* inhow, blast_out outfun, void* outhow, unsigned* left, unsigned char** in)
{
    struct state s;
    int err;
    s.infun = infun;
    s.inhow = inhow;
    if (left != nullptr && *left) {
        s.left = *left;
        s.in = *in;
    }
    else
        s.left = 0;
    s.bitbuf = 0;
    s.bitcnt = 0;
    s.outfun = outfun;
    s.outhow = outhow;
    s.next = 0;
    s.first = 1;
    if (setjmp(s.env) != 0)
        err = 2;
    else
        err = sub_00000001437F05A0(&s);
    if (left != nullptr)
        *left = s.left;
    if (in != nullptr)
        *in = s.left ? s.in : nullptr;
    if (err != 1 && s.next && s.outfun(s.outhow, s.out, s.next) && err == 0)
        err = 1;
    return err;
}
