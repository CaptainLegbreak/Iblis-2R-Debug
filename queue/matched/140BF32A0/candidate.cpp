// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2SkillListStrc;
struct UNIT;

void STATES_ToggleState(void*, int, int);   // 0x00000001409D1BD0
int sub_00000001409D40C0(unsigned char, int);   // 0x00000001409D40C0
void sub_00000001409D4120(void*, int, unsigned char);   // 0x00000001409D4120
void* sub_00000001409D4850(void*);   // 0x00000001409D4850
void* sub_00000001409D48C0(void*);   // 0x00000001409D48C0
int sub_00000001409D54B0(void*, void*, int);   // 0x00000001409D54B0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
D2SkillListStrc* UNITS_GetSkillList(UNIT*);   // 0x00000001409F5D10

// 0x0000000140BF32A0
void sub_0000000140BF32A0(UNIT* pArg1)
{
    D2SkillListStrc* hSkillInfo = UNITS_GetSkillList(pArg1);
#line 5005 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp"
    D2_ASSERT(hSkillInfo);
    if (!hSkillInfo)
        return;
    void* pLocal1 = sub_00000001409D48C0(hSkillInfo);
    while (pLocal1)
    {
        int nLocal2 = sub_00000001409D54B0(pLocal1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp", 0x1395);
        int nLocal3 = sub_00000001409D40C0(UnitGetGameVersion((UNIT const*)pArg1), nLocal2);
        if (nLocal3 > 0)
        {
            STATES_ToggleState(pArg1, nLocal3, 1);
            sub_00000001409D4120(pArg1, nLocal2, 0);
        }
        pLocal1 = sub_00000001409D4850(pLocal1);
    }
}
