// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1442B4270;
struct Object_1442B4270_1;
struct Object_1442B4270_2;
struct Object_1442B4270_3;
struct Object_1442B4270_4;
struct Object_1442B4270_5;
struct Object_1442B4270_5
{
    char _unk0x00[0x40];
    unsigned char n40;                      // 0x40
};
struct Object_1442B4270_4
{
    char _unk0x00[0xB8];
    int nB8;                                // 0xB8
    char _unk0xBC[0x14];
};
struct Object_1442B4270_3
{
    char _unk0x00[0x3F8];
    void* p3F8;                             // 0x3F8
    char _unk0x400[0x43E8];
    Object_1442B4270_5* p47E8;              // 0x47E8
};
struct Object_1442B4270_2
{
    char _unk0x00[0x18];
    Object_1442B4270_3** p18;               // 0x18
};
struct Object_1442B4270_1
{
    char _unk0x00[0x1AC];
    int n1AC;                               // 0x1AC
    char _unk0x1B0[0x10];
    Object_1442B4270_2* p1C0;               // 0x1C0
};
struct Object_1442B4270
{
    char _unk0x00[0x8];
};

// 0x00000001442B4270
int sub_00000001442B4270(Object_1442B4270_1* pArg1, Object_1442B4270* pArg2)
{
    ++pArg2;
    int* pLocal1 = *(int**)((char*)pArg2 - 8);
    if (pLocal1)
    {
        if (pArg1->p1C0)
        {
            Object_1442B4270_2* pLocal2 = pArg1->p1C0;
            Object_1442B4270_3** pLocal3 = pLocal2->p18;
            Object_1442B4270_4* pLocal4 = (Object_1442B4270_4*)(&(*pLocal3)->p47E8->n40);
            if (!(*pLocal3)->p3F8)
                return 1;
            if (pArg1->n1AC >= 0)
                *pLocal1 = pLocal4[pArg1->n1AC].nB8;
            return 0;
        }
        else
            return 1;
    }
    return 8;
}
