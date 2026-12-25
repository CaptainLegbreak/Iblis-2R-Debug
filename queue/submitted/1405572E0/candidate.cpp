void sub_000000014055C7E0(void* p);   // 0x000000014055C7E0
struct S { char pad[0x18]; void* qword18; };
// 0x00000001405572E0
void* sub_00000001405572E0(S* p)
{
    sub_000000014055C7E0(p);
    p->qword18 = 0;
    return p;
}
