// The code of 0x0000000143322AB0 with other addresses and constants; the names are placeholders.
struct S { char base; char pad1[0x17]; char f18; char pad2[0x107]; char f30; };
void sub_00000001403871B0(void* p);   // 0x00000001403871B0
void sub_000000014351A4B0(void* p);   // 0x000000014351A4B0
void sub_0000000143519080(void* p);   // 0x0000000143519080
// 0x000000014351A460
void sub_000000014351A460(S* p)
{
    sub_00000001403871B0(&p->f30);
    sub_000000014351A4B0(&p->f18);
    sub_0000000143519080(p);
}
