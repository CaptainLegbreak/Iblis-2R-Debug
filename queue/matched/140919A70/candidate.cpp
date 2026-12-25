// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2StatListStrc;

void* sub_000000014040F460(int, int, int, void*, int);   // 0x000000014040F460
int sub_0000000140914AB0(unsigned char, void*, int, unsigned short);   // 0x0000000140914AB0
int STATLIST_GetBaseStatValue(unsigned char, D2StatListStrc*, int, unsigned short);   // 0x0000000140914B70

// 0x0000000140919A70
int sub_0000000140919A70(unsigned char nArg1, D2StatListStrc* pArg2, int nArg3, int nArg4, int nArg5)
{
    if (!pArg2)
        return 0;
    int nLocal1 = sub_0000000140914AB0(nArg1, pArg2, nArg4, 0);
    int nLocal2 = STATLIST_GetBaseStatValue(nArg1, pArg2, nArg3, 0);
    int nLocal3 = 0;
    if (nArg5 != 0)
        nLocal3 = sub_0000000140914AB0(nArg1, pArg2, nArg3, 0) - nLocal2;
    int nLocal4 = nLocal2 + nLocal3;
    return nLocal4 + (int)(long long)sub_000000014040F460(nLocal2, nLocal1, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp", 0x8CF);
}
