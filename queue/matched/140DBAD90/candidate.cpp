// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ItemsTxt;
struct UNIT;
struct D2ItemsTxt
{
    char _unk0x00[0x80];
    int n80;                                // 0x80
    int n84;                                // 0x84
    int n88;                                // 0x88
    int n8C;                                // 0x8C
};

D2ItemsTxt* DATATBLS_GetItemsTxtRecord(unsigned char, int);   // 0x000000014095E020
unsigned char UNITS_GetDataSet(UNIT const*);   // 0x00000001409F3830
int UNITS_GetUnitClassId(UNIT*, char const*, int);   // 0x00000001409F3E10
int sub_0000000140A41D30(UNIT*);   // 0x0000000140A41D30

// 0x0000000140DBAD90
int sub_0000000140DBAD90(UNIT* pArg1, int nArg2)
{
    if (!pArg1)
        return -1;
    int nLocal1 = UNITS_GetUnitClassId(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp", 0xAD7);
    D2ItemsTxt* pLocal2 = DATATBLS_GetItemsTxtRecord(UNITS_GetDataSet((UNIT const*)pArg1), nLocal1);
    if (!pLocal2)
        return -1;
    int nLocal3 = sub_0000000140A41D30(pArg1);
    switch (nArg2)
    {
    case 0:
        if (pLocal2->n84 != 0 && nLocal3 == pLocal2->n84)
            return nLocal1;
        if (nLocal3 == pLocal2->n80)
            return nLocal1;
        break;
    case 1:
        if (nLocal3 == pLocal2->n88)
            return nLocal1;
        break;
    case 2:
        if (nLocal3 == pLocal2->n8C)
            return nLocal1;
        break;
    case 3:
        return -1;
    }
    return -1;
}
