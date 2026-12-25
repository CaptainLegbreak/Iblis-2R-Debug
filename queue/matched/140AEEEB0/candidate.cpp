// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct UNIT;

void D2COMMON_11013_ConvertMode(void*, void*, void*, void*, void*, int);   // 0x00000001409D7940
// iblis: differs the function keeps 4 parameters
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int sub_00000001409F3980(UNIT*, unsigned int);   // 0x00000001409F3980
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
int UNITS_GetAnimOrSeqMode(UNIT*);   // 0x00000001409F8F20
int COMPOSIT_GetWeaponClassCode(void*, int, int, int, void*, void*, unsigned char);   // 0x0000000140AEE920

// 0x0000000140AEEEB0
int sub_0000000140AEEEB0(UNIT* hUnit, void* pArg2, void* pArg3, int nArg4, int nArg5)
{
#line 543 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Composit\\Composit.cpp"
    D2_ASSERT(hUnit);
    if (!hUnit)
        return 0x20687468;
    int nLocal1 = UnitGetType(hUnit);
    int nLocal2 = UnitGetClassEx(hUnit, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Composit\\Composit.cpp", 550);
    if (nArg4 == -1)
        nArg4 = UNITS_GetAnimOrSeqMode(hUnit);
    if (sub_00000001409F3980(hUnit, 8))
    {
        int nLocal3 = nArg4;
        D2COMMON_11013_ConvertMode(hUnit, &nLocal1, &nLocal2, &nArg4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Composit\\Composit.cpp", 559);
        if (nArg5 == 0)
            nArg4 = nLocal3;
    }
    unsigned char nLocal4 = UnitGetGameVersion((UNIT const*)hUnit);
    int nLocal5 = nArg4;
    int nLocal6 = nLocal2;
    int nLocal7 = nLocal1;
    return COMPOSIT_GetWeaponClassCode(hUnit, nLocal7, nLocal6, nLocal5, pArg2, pArg3, nLocal4);
}
