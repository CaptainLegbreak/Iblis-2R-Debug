// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct Object_140CC0680;
struct UNIT;
struct Object_140CC0680
{
    UNIT* p00;                              // 0x00
    char _unk0x08[0x10];
    int n18;                                // 0x18
};

int MONSTERS_IsDead(UNIT*);   // 0x0000000140ADBFD0
int sub_0000000140CC37F0(void*, void*);   // 0x0000000140CC37F0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140CC0680
int sub_0000000140CC0680(void* pArg1, UNIT* pArg2, UNIT* pArg3, Object_140CC0680* pArg4)
{
    if (UnitGetType(pArg3) != 1)
        return 0;
    if (pArg2 == pArg3)
        return 0;
    if (sub_00000001403A8EA0(pArg2) != sub_00000001403A8EA0(pArg3))
        return 0;
    if (MONSTERS_IsDead(pArg3))
        return 0;
    int nLocal1 = sub_0000000140CC37F0(pArg2, pArg3);
    if (nLocal1 < pArg4->n18)
    {
        pArg4->p00 = pArg3;
        pArg4->n18 = nLocal1;
    }
    return 0;
}
