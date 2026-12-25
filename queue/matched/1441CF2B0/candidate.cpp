// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1441CF2B0;
struct Object_1441CF2B0_1;
struct Object_1441CF2B0_1
{
    char _unk0x00[0xC];
    unsigned int n0C;                       // 0x0C
    char _unk0x10[0x4];
    unsigned int n14;                       // 0x14
    int n18;                                // 0x18
};
struct Object_1441CF2B0
{
    void* _unk0x00[2];
};

int sub_00000001441CECB0(void*, void*, unsigned int);   // 0x00000001441CECB0
int sub_00000001441D02E0(void*);   // 0x00000001441D02E0

// 0x00000001441CF2B0
int sub_00000001441CF2B0(Object_1441CF2B0_1* pArg1, unsigned int nArg2)
{
    Object_1441CF2B0 tLocal1;
    while (nArg2 != 0 && pArg1->n18 != 0)
    {
        if (!sub_00000001441CECB0(pArg1, &tLocal1, 8))
            return 0;
        --nArg2;
    }
    if (nArg2 == 0)
        return 1;
    while (nArg2 >= 4)
    {
        if (pArg1->n14 < pArg1->n0C)
        {
            ++pArg1->n14;
            nArg2 -= 4;
        }
        else if (!sub_00000001441D02E0(pArg1))
            return 0;
    }
    while (nArg2 != 0)
    {
        if (!sub_00000001441CECB0(pArg1, &tLocal1, 8))
            return 0;
        --nArg2;
    }
    return 1;
}
