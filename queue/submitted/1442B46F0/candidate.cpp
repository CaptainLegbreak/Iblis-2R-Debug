// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1442B46F0;
struct Object_1442B46F0_1;
struct Object_1442B46F0_2;
struct Object_1442B46F0_3;
struct Object_1442B46F0_3
{
    char _unk0x00[0x47B4];
    int n47B4;                              // 0x47B4
};
struct Object_1442B46F0_2
{
    char _unk0x00[0x18];
    Object_1442B46F0_3** p18;               // 0x18
};
struct Object_1442B46F0_1
{
    char _unk0x00[0x1B0];
    int n1B0;                               // 0x1B0
    char _unk0x1B4[0xC];
    Object_1442B46F0_2* p1C0;               // 0x1C0
};
struct Object_1442B46F0
{
    char _unk0x00[0x8];
};

// 0x00000001442B46F0
int sub_00000001442B46F0(Object_1442B46F0_1* pArg1, Object_1442B46F0* pArg2)
{
    int nLocal1 = 0;
    int nLocal2 = 32;
    int nLocal3 = 0x400;
    ++pArg2;
    int nLocal4 = *(int*)((char*)pArg2 - 8);
    if (nLocal4 != nLocal1 && (nLocal4 < nLocal2 || nLocal4 > nLocal3 || nLocal4 & nLocal4 - 1))
        return 8;
    pArg1->n1B0 = nLocal4;
    if (pArg1->p1C0)
    {
        Object_1442B46F0_2* pLocal5 = pArg1->p1C0;
        Object_1442B46F0_3** pLocal6 = pLocal5->p18;
        (*pLocal6)->n47B4 = nLocal4;
    }
    return 0;
}
