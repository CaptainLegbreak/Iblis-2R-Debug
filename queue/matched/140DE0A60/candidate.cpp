// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    ALIGNMENT_GOOD = 2,
};
struct D2SkillsTxt;
struct D2GameStrc;
struct UNIT;
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};
struct D2SkillsTxt
{
    char _unk0x00[0xA2];
    short nA2;                              // 0xA2
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int StatsGetAlignment(UNIT*);   // 0x00000001409136A0
void SKILLS_GetPassiveState(void*, int, int);   // 0x00000001409D1BD0
void sub_00000001409D1D40(void*, int, int);   // 0x00000001409D1D40
void sub_00000001409F3A00(void*, int, int);   // 0x00000001409F3A00
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
void sub_00000001409F7A00(UNIT*, void*);   // 0x00000001409F7A00
void sub_0000000140BF7F10(void*);   // 0x0000000140BF7F10
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140C9E540(void*, unsigned char, int);   // 0x0000000140C9E540
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140CC45A0(void*, void*, int, int, int, int);   // 0x0000000140CC45A0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140CC4D70(void*, void*);   // 0x0000000140CC4D70
void MONSTERAI_ClearTargetOverride(void*);   // 0x0000000140E081D0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140E8F280(void*, int);   // 0x0000000140E8F280

// 0x0000000140DE0A60
void sub_0000000140DE0A60(D2GameStrc* pArg1, UNIT* pArg2, UNIT* hRaisedUnit)
{
    sub_0000000140BF7F10(hRaisedUnit);
    int nLocal1 = UnitGetType(pArg2);
    int nLocal2 = UnitGetIdEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillWar.cpp", 776);
    sub_0000000140CC45A0(pArg1, hRaisedUnit, nLocal2, nLocal1, 0, 0);
    sub_0000000140E8F280(hRaisedUnit, 1);
    sub_0000000140CC4D70(pArg2, hRaisedUnit);
    sub_00000001409F3A00(hRaisedUnit, 0x80000000, 1);
    sub_0000000140C9E540(hRaisedUnit, 2, 1);
#line 784 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillWar.cpp"
    D2_ASSERT(StatsGetAlignment(hRaisedUnit) == ALIGNMENT_GOOD);
    MONSTERAI_ClearTargetOverride(hRaisedUnit);
    sub_00000001409F7A00(hRaisedUnit, nullptr);
    D2SkillsTxt* pLocal3 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, 382);
    if (pLocal3)
    {
        int nLocal4 = pLocal3->nA2;
        if (nLocal4 >= 0)
        {
            SKILLS_GetPassiveState(hRaisedUnit, nLocal4, 1);
            sub_00000001409D1D40(hRaisedUnit, nLocal4, 1);
        }
    }
}
