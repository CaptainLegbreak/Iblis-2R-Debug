// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1442BB710;
struct Object_1442BB710_1;
struct Object_1442BB710_1
{
    char _unk0x00[0xBB4];
    int nBB4;                               // 0xBB4
    int nBB8;                               // 0xBB8
    char _unk0xBBC[0x34];
    Object_1442BB710* pBF0;                 // 0xBF0
};
struct Object_1442BB710
{
    char _unk0x00[0x2];
    unsigned char n02;                      // 0x02
    char _unk0x03[0x49];
};

// 0x00000001442BB710
int sub_00000001442BB710(Object_1442BB710_1* pArg1, int nArg2)
{
    Object_1442BB710* pLocal1 = pArg1->pBF0;
    for (int nLocal2 = 0; nLocal2 < pArg1->nBB4; ++nLocal2)
    {
        for (int nLocal3 = 0; nLocal3 < pArg1->nBB8; ++nLocal3, ++pLocal1)
        {
            if (pLocal1->n02 == nArg2)
                return 1;
        }
        ++pLocal1;
    }
    return 0;
}
