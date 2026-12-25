// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2StatListStrc;

int sub_0000000140914AB0(unsigned char, void*, int, unsigned short);   // 0x0000000140914AB0
// iblis: differs this caller does not show the class behind the pointer
int STATLIST_GetBaseStatValue(unsigned char, D2StatListStrc*, int, unsigned short);   // 0x0000000140914B70

// 0x0000000140919A00
int sub_0000000140919A00(unsigned char nArg1, D2StatListStrc* pArg2, int nArg3, unsigned short nArg4)
{
    if (!pArg2)
        return 0;
    int nLocal1 = sub_0000000140914AB0(nArg1, pArg2, nArg3, nArg4);
    return nLocal1 - STATLIST_GetBaseStatValue(nArg1, pArg2, nArg3, nArg4);
}
