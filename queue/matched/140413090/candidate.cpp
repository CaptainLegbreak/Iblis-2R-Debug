// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140413090;
struct Object_140413090_1;
struct Object_140413090_1
{
    char _unk0x00[0x2];
    short n02;                              // 0x02
    int n04;                                // 0x04
    int n08;                                // 0x08
};
struct Object_140413090
{
    char _unk0x00[0x2];
    short n02;                              // 0x02
    int n04;                                // 0x04
    int n08;                                // 0x08
};

extern int g_0000000149D3B4B0[];   // 0x0000000149D3B4B0

// 0x0000000140413090
bool sub_0000000140413090(Object_140413090* pArg1, Object_140413090_1* pArg2)
{
    if (pArg1->n08 != pArg2->n08)
        return pArg1->n08 < pArg2->n08;
    if (pArg1->n04 != pArg2->n04)
        return pArg1->n04 < pArg2->n04;
    if (pArg1->n02 >= 0 && pArg2->n02 >= 0 && g_0000000149D3B4B0[pArg1->n02] >= 0 && g_0000000149D3B4B0[pArg1->n02] < g_0000000149D3B4B0[pArg2->n02])
        return true;
    return false;
}
