// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2StatListStrc;

void* DataTablesGetItemStatCost(unsigned char, int);   // 0x0000000140506D80
// iblis: differs its verified types are not declared in this unit
int sub_0000000140917650(void*, int, void*);   // 0x0000000140917650

// 0x0000000140914B70
int STATLIST_GetBaseStatValue(unsigned char nArg1, D2StatListStrc* pArg2, int nArg3, unsigned short nArg4)
{
    if (!pArg2)
        return 0;
    void* pLocal1 = DataTablesGetItemStatCost(nArg1, nArg3);
    if (!pLocal1)
        return 0;
    D2StatListStrc* pLocal2 = pArg2;
    int nLocal3 = (nArg3 << 16) + (nArg4 & 0xFFFF);
    return sub_0000000140917650(pLocal2, nLocal3, pLocal1);
}
