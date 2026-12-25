// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2ItemsTxt;
struct Object_140A50330;
struct UNIT;
struct Object_140A50330
{
    char _unk0x00[0x2F];
    unsigned char n2F;                      // 0x2F
};
struct D2ItemsTxt
{
    char _unk0x00[0xF8];
    int nF8;                                // 0xF8
    char _unk0xFC[0x55];
    unsigned char n151;                     // 0x151
    unsigned char n152;                     // 0x152
};

D2ItemsTxt* DATATBLS_GetItemsTxtRecord(unsigned char, int);   // 0x000000014095E020
void* sub_000000014095ED90(unsigned char, int);   // 0x000000014095ED90
unsigned char UNITS_GetDataSet(UNIT const*);   // 0x00000001409F3830
int UNITS_GetUnitClassId(UNIT*, char const*, int);   // 0x00000001409F3E10
int ITEMSIsA(UNIT*, int);   // 0x0000000140A411A0
bool sub_0000000140A501F0(int, int);   // 0x0000000140A501F0
int sub_0000000143EAA5B0(int, int);   // 0x0000000143EAA5B0

// 0x0000000140A50330
int sub_0000000140A50330(UNIT* pArg1, UNIT* pArg2, bool* pArg3, int nArg4)
{
    if (pArg1 && pArg2 && ITEMSIsA(pArg2, 20))
    {
        int nLocal1 = UNITS_GetUnitClassId(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0x1436);
        unsigned char nLocal2 = UNITS_GetDataSet((UNIT const*)pArg1);
        D2ItemsTxt* gemItemStats = DATATBLS_GetItemsTxtRecord(nLocal2, nLocal1);
#line 5175 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
        D2_ASSERT(gemItemStats);
        int nLocal3 = gemItemStats->nF8;
        unsigned char nLocal4 = UNITS_GetDataSet((UNIT const*)pArg1);
        Object_140A50330* pLocal5 = (Object_140A50330*)sub_000000014095ED90(nLocal4, nLocal3);
        int nLocal6 = UNITS_GetUnitClassId(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0x143A);
        unsigned char nLocal7 = UNITS_GetDataSet((UNIT const*)pArg1);
        D2ItemsTxt* pLocal8 = DATATBLS_GetItemsTxtRecord(nLocal7, nLocal6);
        *pArg3 = sub_0000000140A501F0(pLocal8->n151, pLocal5->n2F);
        if (nArg4 != 0)
            return sub_0000000143EAA5B0(pLocal8->n152, pLocal5->n2F);
        else
            return sub_0000000143EAA5B0(pLocal8->n151, pLocal5->n2F);
    }
    return 0;
}
