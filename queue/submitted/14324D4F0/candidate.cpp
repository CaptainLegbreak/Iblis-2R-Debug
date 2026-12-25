// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14324D4F0;
struct Object_14324D4F0_1;
struct Object_14324D4F0_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_14324D4F0
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    Object_14324D4F0_1* p10;                // 0x10
    Object_14324D4F0_1* p18;                // 0x18
};

void sub_0000000143241410(int*, int);   // 0x0000000143241410

// 0x000000014324D4F0
int sub_000000014324D4F0(Object_14324D4F0* pArg1)
{
    if (pArg1->p18 == pArg1->p10)
    {
        sub_0000000143241410((int*)pArg1->p08, 161);
        return 0;
    }
    if (pArg1->p18[-1].n04 != 2)
    {
        sub_0000000143241410((int*)pArg1->p08, 160);
        return 0;
    }
    --pArg1->p18;
    return pArg1->p18->n00;
}
