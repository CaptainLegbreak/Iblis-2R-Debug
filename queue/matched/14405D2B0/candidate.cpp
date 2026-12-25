struct S { char base; char pad1[31]; char f2; char pad2[55]; char f1; };
void sub_0000000144031F20(void* p);   // 0x0000000144031F20
void sub_000000014405C9D0(void* p);   // 0x000000014405C9D0
// 0x000000014405D2B0
void sub_000000014405D2B0(S* p)
{
    sub_0000000144031F20(&p->f1);
    sub_0000000144031F20(&p->f2);
    sub_000000014405C9D0(p);
}
