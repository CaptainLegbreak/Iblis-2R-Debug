// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct Object_1409D4710;
struct UNIT;
struct Object_1409D4710
{
    char _unk0x00[0xB2];
    short anB2[1];                          // 0xB2
};

int DataTablesGetNumSkills(unsigned char);   // 0x00000001404D4850
void* sub_00000001409D4A50(void*, int, int);   // 0x00000001409D4A50
void* sub_00000001409D4BD0(void*, int);   // 0x00000001409D4BD0
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409D52D0(UNIT*, int, int);   // 0x00000001409D52D0
void sub_00000001409D53C0(UNIT*, int, int);   // 0x00000001409D53C0
void* UNITS_GetLeftSkill(void*);   // 0x00000001409F6420
void* UNITS_GetRightSkill(void*);   // 0x00000001409F6480

// 0x00000001409D4710
void sub_00000001409D4710(UNIT* pArg1)
{
    if (!sub_00000001409D4A50(pArg1, 0, -1))
    {
        unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
        Object_1409D4710* pLocal2 = (Object_1409D4710*)((void*)sub_000000014038E4C0(nLocal1, UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp", 718)));
        if (!pLocal2)
            return;
        sub_00000001409D4BD0(pArg1, 0);
        for (int nLocal3 = 0; nLocal3 < 10; ++nLocal3)
        {
            if (pLocal2->anB2[nLocal3] >= 0 && pLocal2->anB2[nLocal3] < DataTablesGetNumSkills(nLocal1))
                sub_00000001409D4BD0(pArg1, pLocal2->anB2[nLocal3]);
        }
    }
    if (!UNITS_GetLeftSkill(pArg1))
        sub_00000001409D52D0(pArg1, 0, -1);
    if (!UNITS_GetRightSkill(pArg1))
        sub_00000001409D53C0(pArg1, 0, -1);
}
