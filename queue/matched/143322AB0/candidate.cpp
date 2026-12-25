struct S { char base; char pad1[0x17]; char f18; char pad2[0x17]; char f30; };
void sub_0000000143322980(void* p);   // 0x0000000143322980
void sub_00000001433231C0(void* p);   // 0x00000001433231C0
void sub_00000001432E7E00(void* p);   // 0x00000001432E7E00
// 0x0000000143322AB0
void sub_0000000143322AB0(S* p)
{
    sub_0000000143322980(&p->f30);
    sub_00000001433231C0(&p->f18);
    sub_00000001432E7E00(p);
}
