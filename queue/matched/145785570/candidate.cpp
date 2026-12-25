struct S { char base; char pad1[39]; char f2; char pad2[47]; char f1; };
void sub_00000001457860A0(void* p);   // 0x00000001457860A0
void sub_000000014154A0E0(void* p);   // 0x000000014154A0E0
void sub_00000001457861D0(void* p);   // 0x00000001457861D0
// 0x0000000145785570
void sub_0000000145785570(S* p)
{
    sub_00000001457860A0(&p->f1);
    sub_000000014154A0E0(&p->f2);
    sub_00000001457861D0(p);
}
