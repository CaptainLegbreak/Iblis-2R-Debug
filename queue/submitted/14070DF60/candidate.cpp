// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"
#include "D2Common/CmnAccess.h"

enum
{
    UNIT_MONSTER = 1,
};
struct D2DynamicPathStrc;
struct D2StatListStrc;
struct D2UnitStrc;
struct UNIT;

bool sub_000000014049CD50(void*, int);   // 0x000000014049CD50
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140610320(void*, unsigned short);   // 0x0000000140610320
// iblis: differs the types here are placeholders, and the code is the same
D2StatListStrc* STATLIST_GetStatListFromUnitAndState(D2UnitStrc*, int);   // 0x0000000140911C30
int STATLIST_GetStatValue(unsigned char, D2StatListStrc*, int, unsigned short);   // 0x00000001409162E0
void sub_00000001409EAAD0(void*, int, int, int);   // 0x00000001409EAAD0
// iblis: differs the types here are placeholders, and the code is the same
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0

// 0x000000014070DF60
void sub_000000014070DF60(UNIT* hUnit, int nArg2)
{
#line 324 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\PlrSkills.cpp"
    D2_ASSERT(UnitGetType(hUnit) == UNIT_MONSTER);
    if (UnitGetType(hUnit) != 1)
        return;
    D2StatListStrc* pLocal1 = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)hUnit, nArg2);
    if (!pLocal1)
        return;
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)hUnit);
    int nLocal3 = STATLIST_GetStatValue(nLocal2, pLocal1, 355, 0);
    unsigned int nLocal4 = UnitGetMode((UNIT const*)hUnit);
    sub_0000000140610320(hUnit, (unsigned short)nLocal3);
    if (nLocal4 == 8)
        sub_000000014049CD50(hUnit, nLocal4);
    else
        sub_000000014049CD50(hUnit, 1);
    if (nLocal3 == 543)
    {
        D2DynamicPathStrc* pLocal5 = sub_00000001409F41F0(hUnit);
        int nLocal6 = UnitGetGameY(hUnit) + 10;
        int nLocal7 = UnitGetGameX(hUnit);
        sub_00000001409EAAD0(pLocal5, nLocal7, nLocal6, 1);
    }
}
