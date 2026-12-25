// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    UNIT_ITEM = 4,
};
struct D2ItemTypesTxt;
struct UNIT;
struct D2ItemTypesTxt
{
    char _unk0x00[0x18];
    unsigned char an18[1];                  // 0x18
    char _unk0x19[0x2];
    unsigned char n1B;                      // 0x1B
    unsigned char n1C;                      // 0x1C
};

D2ItemTypesTxt* DATATBLS_GetItemTypesTxtRecord(unsigned char, int);   // 0x0000000140680160
unsigned char UNITS_GetDataSet(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UNITS_GetUnitClassId(UNIT*, char const*, int);   // 0x00000001409F3E10
int sub_0000000140A407B0(UNIT*);   // 0x0000000140A407B0
int ITEMSGetType(void*);   // 0x0000000140A42620
bool sub_0000000140A47660(unsigned char, int);   // 0x0000000140A47660

// 0x0000000140A476E0
unsigned char sub_0000000140A476E0(UNIT* hItem)
{
#line 4086 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(hItem && UnitGetType(hItem) == UNIT_ITEM);
    if (!hItem || UnitGetType(hItem) != 4)
        return 0;
    int nLocal1 = ITEMSGetType(hItem);
    unsigned char nLocal2 = UNITS_GetDataSet((UNIT const*)hItem);
    D2ItemTypesTxt* pLocal3 = DATATBLS_GetItemTypesTxtRecord(nLocal2, nLocal1);
    if (!pLocal3)
        return 0;
    int nLocal4 = UNITS_GetUnitClassId(hItem, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0x1001);
    unsigned char nLocal5 = UNITS_GetDataSet((UNIT const*)hItem);
    int nLocal6 = sub_0000000140A47660(nLocal5, nLocal4);
    int nLocal7 = sub_0000000140A407B0(hItem);
    int nLocal8;
    if (nLocal7 <= pLocal3->n1B)
        nLocal8 = pLocal3->an18[0];
    else if (nLocal7 <= pLocal3->n1C)
        nLocal8 = pLocal3->an18[1];
    else
        nLocal8 = pLocal3->an18[2];
    nLocal6 = nLocal6 < nLocal8 ? nLocal6 : nLocal8;
    return (unsigned char)nLocal6;
}
