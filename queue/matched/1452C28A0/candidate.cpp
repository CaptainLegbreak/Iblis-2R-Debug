struct S { char base; char pad1[23]; char f2; char pad2[55]; char f1; };
void sub_00000001452C1C90(void* p);   // 0x00000001452C1C90
void sub_00000001452C1C10(void* p);   // 0x00000001452C1C10
void sub_00000001452C2780(void* p);   // 0x00000001452C2780
// 0x00000001452C28A0
void sub_00000001452C28A0(S* p)
{
    sub_00000001452C1C90(&p->f1);
    sub_00000001452C1C10(&p->f2);
    sub_00000001452C2780(p);
}
