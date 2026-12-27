// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct Record_1400C5F30;
struct UNIT;
struct Record_1400C5F30
{
    char _unk0x00[0x58];
    short n58;                              // 0x58
};

void* sub_000000014039A770(UNIT*);   // 0x000000014039A770
// iblis: differs the types here are placeholders, and the code is the same
void sub_000000014053BCA0(void*, int, int, int, int, int, int);   // 0x000000014053BCA0

// 0x0000000140627730
int sub_0000000140627730(UNIT* pArg1, void* pArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    Record_1400C5F30* pLocal2 = ((Record_1400C5F30*)DataTables_GetMissileTxt(nLocal1, UnitGetClassEx(pArg1, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp"), 0xECD)));
    if (!pLocal2)
        return 1;
    void* pLocal3 = sub_000000014039A770(pArg1);
    if (!pLocal3 || !pArg2)
        return 1;
    if (pLocal2->n58 > 0)
        sub_000000014053BCA0(pArg2, pLocal2->n58, 2, 0, 0, 0, 0);
    return 1;
}
