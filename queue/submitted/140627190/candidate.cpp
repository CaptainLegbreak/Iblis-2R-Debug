// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct Record_1400C5F30;
struct UNIT;
struct Record_1400C5F30
{
    char _unk0x00[0x5C];
    int an5C[1];                            // 0x5C
};

void* sub_000000014039A770(UNIT*);   // 0x000000014039A770
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140626F20(void*, void*);   // 0x0000000140626F20
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001407065A0(void*, int, int, int, int, int, int*);   // 0x00000001407065A0
int sub_0000000140AF1860(void*);   // 0x0000000140AF1860

// 0x0000000140627190
int sub_0000000140627190(UNIT* pArg1)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    Record_1400C5F30* pLocal2 = ((Record_1400C5F30*)DataTables_GetMissileTxt(nLocal1, UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0xE33)));
    if (!pLocal2)
        return 1;
    int nLocal3 = pLocal2->an5C[1];
    if (sub_0000000140AF1860(pArg1) & 4)
        return 1;
    void* pLocal4 = sub_000000014039A770(pArg1);
    if (!pLocal4)
        return 1;
    int nLocal5 = UnitGetGameY(pArg1);
    int nLocal6 = UnitGetGameX(pArg1);
    void* pLocal7 = sub_00000001407065A0(pLocal4, nLocal6, nLocal5, nLocal3, 3, -1, nullptr);
    sub_0000000140626F20(pArg1, pLocal7);
    return 0;
}
