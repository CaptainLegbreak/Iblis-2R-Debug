struct S { char base; char pad1[47]; char f2; char pad2[23]; char f1; };
void sub_00000001409490D0(void* p);   // 0x00000001409490D0
void sub_0000000140948090(void* p);   // 0x0000000140948090
void sub_0000000140947BB0(void* p);   // 0x0000000140947BB0
// 0x00000001416F6F70
void sub_00000001416F6F70(S* p)
{
    sub_00000001409490D0(&p->f1);
    sub_0000000140948090(&p->f2);
    sub_0000000140947BB0(&p->base);
}
