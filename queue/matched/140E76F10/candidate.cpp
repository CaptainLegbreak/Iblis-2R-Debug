// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct D2DamageStrc;
struct D2GameStrc;
struct UNIT;
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};
struct D2DamageStrc
{
    char _unk0x00[0x4];
    unsigned short wResultFlags;        // 0x04
};

int StatsGetState_1409D1C80(UNIT*, int);   // 0x00000001409D1C80
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140E76F10
void sub_0000000140E76F10(D2GameStrc* pArg1, void* pArg2, UNIT* pArg3, D2DamageStrc* pArg4)
{
    int nLocal1;
    unsigned char nLocal2;
    if (pArg4->wResultFlags & 4 && (nLocal1 = sub_00000001403A8EA0(pArg3), (nLocal2 = pArg1->gameVersion, sub_00000001403A8E10(nLocal2, (int)nLocal1))) == 78 && pArg4->wResultFlags & 4 && !StatsGetState_1409D1C80(pArg3, 1))
        pArg4->wResultFlags |= 8;
}
