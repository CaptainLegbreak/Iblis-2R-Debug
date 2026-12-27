// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"
#include "D2Common/CmnRand.h"

struct D2GameStrc;
struct D2SeedStrc;
struct Object_140EEB1D0;
struct Object_140EEB1D0_1;
struct UNIT;
struct Object_140EEB1D0_1
{
    char _unk0x00[0x28];
    Object_140EEB1D0* p28;                  // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                      // 0x38
};
struct Object_140EEB1D0
{
    char _unk0x00[0x90];
    short an90[1];                          // 0x90
    char _unk0x92[0x4];
    short an96[1];                          // 0x96
    char _unk0x98[0x4];
    short an9C[1];                          // 0x9C
    char _unk0x9E[0x4];
    short anA2[1];                          // 0xA2
    char _unk0xA4[0x120];
    short an1C4[1];                         // 0x1C4
};

void SKILLS_GetPassiveState(void*, int, int);   // 0x00000001409D1BD0
int StatsGetState_1409D1C80(UNIT*, int);   // 0x00000001409D1C80
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001409D4A80(void*, int, unsigned char);   // 0x00000001409D4A80
int SKILLS_GetSkillMode(void*);   // 0x00000001409D5EB0
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
void EVENT_DeleteEvent(D2GameStrc*, UNIT*, int, int);   // 0x0000000140C94A50
int sub_0000000140CC7D20(D2GameStrc*, UNIT*, unsigned char, int, void*, int, int, unsigned char);   // 0x0000000140CC7D20
void sub_0000000140CC97A0(D2GameStrc*, UNIT*, int, int, int);   // 0x0000000140CC97A0
void sub_0000000140CC9980(D2GameStrc*, UNIT*, int);   // 0x0000000140CC9980
void* AIUTIL_SelectAiTargetWithCollisionCheck(void*, void*, void*, void*);   // 0x0000000140E8F3A0
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140EF5820(void*, void*, void*, int);   // 0x0000000140EF5820
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140EEB1D0
void sub_0000000140EEB1D0(D2GameStrc* pArg1, UNIT* pArg2, Object_140EEB1D0_1* pArg3)
{
    Object_140EEB1D0* pLocal1 = pArg3->p28;
    unsigned char nLocal2 = pArg3->n38;
    int nLocal3 = pLocal1->anA2[(unsigned long long)(unsigned int)nLocal2];
    int nLocal4 = pLocal1->an1C4[0];
    if (sub_0000000140EF5820(pArg1, pArg2, pArg3, 0))
        return;
    void* hSkill = sub_00000001409D4A80(pArg2, nLocal4, 0);
#line 2444 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink4.cpp"
    D2_ASSERT(hSkill);
    if (!hSkill)
    {
        sub_0000000140CC97A0(pArg1, pArg2, 0, 0, 0);
        return;
    }
    if (StatsGetState_1409D1C80(pArg2, 12))
        SKILLS_GetPassiveState(pArg2, 12, 0);
    D2SeedStrc* pLocal5 = UNITS_GetSeed(pArg2);
    int nLocal6;
    int nLocal7;
    void* pLocal8 = AIUTIL_SelectAiTargetWithCollisionCheck(pArg1, pArg2, &nLocal7, &nLocal6);
    if (pLocal8 && nLocal7 < nLocal3)
    {
        if (sub_0000000140491090((D2SeedStrc*)pLocal5, 100) < pLocal1->an90[(unsigned long long)(unsigned int)nLocal2])
        {
            if (!sub_0000000140EF5820(pArg1, pArg2, pArg3, 1))
            {
                EVENT_DeleteEvent(pArg1, pArg2, 2, 0);
                sub_0000000140CC7D20(pArg1, pArg2, SKILLS_GetSkillMode(hSkill), nLocal4, pLocal8, 0, 0, 0);
            }
            return;
        }
        sub_0000000140CC9980(pArg1, pArg2, pLocal1->an96[(unsigned long long)(unsigned int)nLocal2]);
        return;
    }
    sub_0000000140CC9980(pArg1, pArg2, pLocal1->an9C[(unsigned long long)(unsigned int)nLocal2]);
}
