struct Object_14055C0E0_2 { unsigned short n00; };
struct Object_14055C0E0_3 { unsigned short n00; };
struct S { unsigned short f0; char pad[2]; unsigned int f4; };
void sub_000000014055C0E0(Object_14055C0E0_2* pArg1, Object_14055C0E0_3* pArg2);   // 0x000000014055C0E0
void sub_00000001404421C0(void* a, void* b);   // 0x00000001404421C0
// 0x00000001409E71A0
void sub_00000001409E71A0(S* a, S* b)
{
    sub_000000014055C0E0((Object_14055C0E0_2*)&a->f0, (Object_14055C0E0_3*)&b->f0);
    sub_00000001404421C0(&a->f4, &b->f4);
}
