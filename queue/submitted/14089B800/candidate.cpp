// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct UNIT;

UNIT* UnitGetEnemy(UNIT*);   // 0x000000014039EF70
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409D7C20(void*, int);   // 0x00000001409D7C20
// iblis: differs the types here are placeholders, and the code is the same
bool sub_00000001409F6620(void*, unsigned char, unsigned char, unsigned char, unsigned char);   // 0x00000001409F6620
// iblis: differs the types here are placeholders, and the code is the same

// 0x000000014089B800
void* sub_000000014089B800(UNIT* pArg1)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    UNIT* pLocal2 = UnitGetEnemy(pArg1);
    if (!pLocal2)
        return nullptr;
    if (UnitGetType(pLocal2) != 1)
        return nullptr;
    if (!sub_00000001403A8D60(nLocal1, UnitGetClassEx((UNIT*)pLocal2, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsNec.cpp"), 600), 8))
        return nullptr;
    if (!sub_00000001409D7C20(pLocal2, 0))
        return nullptr;
    if (!sub_00000001409F6620(pLocal2, 1, 1, 1, 1))
        return nullptr;
    return pLocal2;
}
