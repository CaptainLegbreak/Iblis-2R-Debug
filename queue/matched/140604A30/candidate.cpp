// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140604A30;
struct Object_140604A30_1;
#pragma pack(push, 1)
struct Object_140604A30_1
{
    char _unk0x00[0xC];
    void* p0C;                              // 0x0C
    char _unk0x14[0xC];
    float f20;                              // 0x20
    char _unk0x24[0x1C];
    unsigned int n40;                       // 0x40
    char _unk0x44[0x4];
    unsigned short n48;                     // 0x48
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_140604A30
{
    char _unk0x00[0xC];
    void* p0C;                              // 0x0C
    char _unk0x14[0xC];
    float f20;                              // 0x20
    char _unk0x24[0x1C];
    unsigned int n40;                       // 0x40
    char _unk0x44[0x4];
    unsigned short n48;                     // 0x48
};
#pragma pack(pop)

// 0x0000000140604A30
int sub_0000000140604A30(Object_140604A30* pArg1, Object_140604A30_1* pArg2, int nArg3, int nArg4)
{
    if (pArg1->n48 > pArg2->n48)
        return 1;
    else if (pArg1->n48 < pArg2->n48)
        return 0;
    if (nArg3 != 0)
    {
        if (pArg2->f20 > pArg1->f20)
            return 1;
        if (pArg1->f20 > pArg2->f20)
            return 0;
    }
    if (nArg4 != 0)
    {
        if (pArg1->n40 > pArg2->n40)
            return 1;
        if (pArg1->n40 < pArg2->n40)
            return 0;
    }
    return pArg1->p0C > pArg2->p0C ? 1 : 0;
}
