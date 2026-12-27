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

bool sub_0000000140AF1EE0(void*);   // 0x0000000140AF1EE0
void sub_0000000140C35D30(D2GameStrc*, UNIT*, int);   // 0x0000000140C35D30

// 0x0000000140C3EC00
int sub_0000000140C3EC00(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3)
{
    int nLocal1 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0x13DA);
    unsigned char nLocal2 = pArg1->gameVersion;
    Record_1400C5F30* pLocal3 = ((Record_1400C5F30*)DataTables_GetMissileTxt(nLocal2, nLocal1));
    if (!pLocal3)
        return 0;
    if (!pArg3 && !sub_0000000140AF1EE0(pArg2))
        sub_0000000140C35D30(pArg1, pArg2, pLocal3->an5C[3]);
    return 0;
}
