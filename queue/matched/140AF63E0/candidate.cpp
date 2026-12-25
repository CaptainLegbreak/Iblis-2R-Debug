// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2StatListStrc;

int STATLIST_GetStatValue(unsigned char, D2StatListStrc*, int, unsigned short);   // 0x00000001409162E0

// 0x0000000140AF63E0
bool sub_0000000140AF63E0(unsigned char nArg1, D2StatListStrc* pArg2, int* pArg3, int* pArg4)
{
    int nLocal1 = STATLIST_GetStatValue(nArg1, pArg2, 354, 0);
    int nLocal2 = STATLIST_GetStatValue(nArg1, pArg2, 353, 0);
    bool bLocal3 = nLocal1 != 0 && nLocal1 != -1 && nLocal2 == 3 ? true : false;
    if (pArg3)
        *pArg3 = bLocal3 ? nLocal2 : 6;
    if (pArg4)
        *pArg4 = bLocal3 ? nLocal1 : -1;
    return bLocal3;
}
