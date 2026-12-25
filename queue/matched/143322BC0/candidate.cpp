struct S { char base; char pad1[31]; char f2; char pad2[23]; char f1; };
void sub_0000000143322A20(void* p);   // 0x0000000143322A20
void sub_0000000143322A00(void* p);   // 0x0000000143322A00
void sub_00000001432E7E60(void* p);   // 0x00000001432E7E60
// 0x0000000143322BC0
void sub_0000000143322BC0(S* p)
{
    sub_0000000143322A20(&p->f1);
    sub_0000000143322A00(&p->f2);
    sub_00000001432E7E60(p);
}
