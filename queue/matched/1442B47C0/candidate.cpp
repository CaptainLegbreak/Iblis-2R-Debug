// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1442B47C0;
struct Object_1442B47C0_1;
struct Object_1442B47C0_2;
struct Object_1442B47C0_3;
struct Object_1442B47C0_3
{
    char _unk0x00[0x47B8];
    int n47B8;                              // 0x47B8
};
struct Object_1442B47C0_2
{
    char _unk0x00[0x18];
    Object_1442B47C0_3** p18;               // 0x18
};
struct Object_1442B47C0_1
{
    char _unk0x00[0x1B4];
    int n1B4;                               // 0x1B4
    char _unk0x1B8[0x8];
    Object_1442B47C0_2* p1C0;               // 0x1C0
};
struct Object_1442B47C0
{
    char _unk0x00[0x8];
};

// 0x00000001442B47C0
int sub_00000001442B47C0(Object_1442B47C0_1* pArg1, Object_1442B47C0* pArg2)
{
    ++pArg2;
    pArg1->n1B4 = *(int*)((char*)pArg2 - 8);
    if (pArg1->p1C0)
    {
        Object_1442B47C0_2* pLocal1 = pArg1->p1C0;
        Object_1442B47C0_3** pLocal2 = pLocal1->p18;
        (*pLocal2)->n47B8 = pArg1->n1B4;
    }
    return 0;
}
