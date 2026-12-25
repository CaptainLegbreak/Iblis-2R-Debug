// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1442B4560;
struct Object_1442B4560_1;
struct Object_1442B4560_2;
struct Object_1442B4560_3;
struct Object_1442B4560_4;
struct Object_1442B4560_4
{
    char _unk0x00[0x452C];
    int n452C;                              // 0x452C
};
struct Object_1442B4560_3
{
    char _unk0x00[0x270];
    unsigned char n270;                     // 0x270
};
struct Object_1442B4560_2
{
    char _unk0x00[0x1C0];
    Object_1442B4560_1* p1C0;               // 0x1C0
    char _unk0x1C8[0xC];
    int n1D4;                               // 0x1D4
};
struct Object_1442B4560_1
{
    char _unk0x00[0x18];
    Object_1442B4560_3** p18;               // 0x18
    char _unk0x20[0x10];
};
struct Object_1442B4560
{
    char _unk0x00[0x8];
};

// 0x00000001442B4560
int sub_00000001442B4560(Object_1442B4560_2* pArg1, Object_1442B4560* pArg2)
{
    ++pArg2;
    int* pLocal1 = *(int**)((char*)pArg2 - 8);
    Object_1442B4560_1* pLocal2 = &pArg1->p1C0[pArg1->n1D4];
    if (pLocal1)
    {
        if (pLocal2)
        {
            Object_1442B4560_3** pLocal3 = pLocal2->p18;
            Object_1442B4560_4* pLocal4 = (Object_1442B4560_4*)(&(*pLocal3)->n270);
            *pLocal1 = pLocal4->n452C;
            return 0;
        }
        else
            return 1;
    }
    return 8;
}
