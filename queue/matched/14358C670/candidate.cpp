struct S { char base; char pad1[63]; char f2; char pad2[31]; char f1; };
void sub_0000000143531190(void* p);   // 0x0000000143531190
void sub_0000000143549360(void* p);   // 0x0000000143549360
// 0x000000014358C670
void sub_000000014358C670(S* p)
{
    sub_0000000143531190(&p->f1);
    sub_0000000143531190(&p->f2);
    sub_0000000143549360(p);
}
