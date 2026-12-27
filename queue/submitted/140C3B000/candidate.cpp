// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct D2GameStrc;
struct Record_1400C5F30;
struct UNIT;
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;                 // 0x106
};
struct Record_1400C5F30
{
    char _unk0x00[0x5C];
    int an5C[1];                            // 0x5C
};

int sub_0000000140AF1860(void*);   // 0x0000000140AF1860
void* SKILLS_FindNextAuraTarget(void*, void*, int, int, int, int, int, void*);   // 0x0000000140BF3790
// iblis: differs the class name of a placeholder constructor is not the function's name
void sub_0000000140C3AD70(void*, void*, void*);   // 0x0000000140C3AD70
// iblis: differs this caller does not show the class behind the pointer
UNIT* SUNIT_GetOwner(D2GameStrc*, UNIT*);   // 0x0000000140C99D50
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140C3B000
int sub_0000000140C3B000(D2GameStrc* pArg1, UNIT* pArg2)
{
    int nLocal1 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0xE5F);
    unsigned char nLocal2 = pArg1->gameVersion;
    Record_1400C5F30* pLocal3 = ((Record_1400C5F30*)DataTables_GetMissileTxt(nLocal2, nLocal1));
    if (!pLocal3)
        return 1;
    int nLocal4 = pLocal3->an5C[1];
    if (sub_0000000140AF1860(pArg2) & 4)
        return 1;
    UNIT* pLocal5 = SUNIT_GetOwner(pArg1, pArg2);
    if (!pLocal5)
        return 1;
    int nLocal6 = UnitGetGameY(pArg2);
    int nLocal7 = UnitGetGameX(pArg2);
    void* pLocal8 = SKILLS_FindNextAuraTarget(pArg1, pLocal5, nLocal7, nLocal6, nLocal4, 3, -1, nullptr);
    sub_0000000140C3AD70(pArg1, pArg2, pLocal8);
    return 0;
}
