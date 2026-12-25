struct S { char base; char pad1[15]; char f2; char pad2[23]; char f1; };
void sub_00000001404461B0(void* p);   // 0x00000001404461B0
void sub_0000000140345710(void* p);   // 0x0000000140345710
void sub_00000001451693F0(void* p);   // 0x00000001451693F0
// 0x0000000145169890
void sub_0000000145169890(S* p)
{
    sub_00000001404461B0(&p->f1);
    sub_0000000140345710(&p->f2);
    sub_00000001451693F0(p);
}
