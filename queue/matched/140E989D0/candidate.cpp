// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2GameStrc;
struct D2SeedStrc;
struct D2SkillsTxt;
struct Object_140E416B0_1;
struct D2SkillStrc;
struct D2AiTickStrc;
struct Object_140E9C6B0;
struct UNIT;
struct Object_140E9D560;
struct Object_140E9DC40_1;
struct Object_140E9DD50_1;
struct Object_140E989D0_2;
struct Object_140E989D0_3;
struct D2AiTickStrc
{
    char _unk0x00[0x28];
    void* ptStats;                      // 0x28
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
    char _unk0x107[0x69];
    int nFrame;                         // 0x170
    char _unk0x174[0x1A50C];
    unsigned char bColossalFight;       // 0x1A680
};
struct Object_140E989D0_2
{
    void* _unk0x00[2];
};
struct Object_140E989D0_3
{
    char _unk0x00[0x90];
    unsigned short a90[3];
    unsigned short a96[3];
    unsigned short a9C[3];
    unsigned short aA2[3];
    unsigned short aA8[3];
    unsigned short aAE[139];
    unsigned short a1C4[8];
    unsigned char a1D4[1];
};
struct D2SkillsTxt
{
    char _unk0x00[0xA0];
    short nA0;                          // 0xA0
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int sub_0000000140491090(void*, int);   // 0x0000000140491090
// iblis: differs the object is seen here through a placeholder type of this unit
int sub_000000014065B080(void*, int, int);   // 0x000000014065B080
int sub_00000001409A26A0(UNIT*, UNIT*);   // 0x00000001409A26A0
int StatsGetState_1409D1C80(UNIT*, int);   // 0x00000001409D1C80
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001409D4A80(void*, int, unsigned char);   // 0x00000001409D4A80
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int sub_00000001409FDE50(UNIT*, UNIT*, int, int*);   // 0x00000001409FDE50
void sub_0000000140CC43A0(UNIT*, int, int);   // 0x0000000140CC43A0
int sub_0000000140CC4420(UNIT*, int);   // 0x0000000140CC4420
int sub_0000000140CC7D20(D2GameStrc*, UNIT*, unsigned char, int, void*, int, int, unsigned char);   // 0x0000000140CC7D20
int sub_0000000140CC8320(D2GameStrc*, UNIT*, UNIT*);   // 0x0000000140CC8320
void sub_0000000140CC9740(D2GameStrc*, UNIT*, int, UNIT*);   // 0x0000000140CC9740
int sub_0000000140CC9800(D2GameStrc*, UNIT*, int, void*, int, int);   // 0x0000000140CC9800
void sub_0000000140CC98F0(D2GameStrc*, void*, int);   // 0x0000000140CC98F0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140CC9980(D2GameStrc*, UNIT*, int);   // 0x0000000140CC9980
int sub_0000000140E416B0(Object_140E416B0_1*, UNIT*, unsigned short, D2SkillStrc*);   // 0x0000000140E416B0
// iblis: differs the types here are placeholders, and the code is the same
int AiHasSkill(UNIT*, int);   // 0x0000000140E906A0
int sub_0000000140E9A1D0(UNIT*, UNIT*);   // 0x0000000140E9A1D0
bool sub_0000000140E9A4F0(D2GameStrc*, UNIT*);   // 0x0000000140E9A4F0
int sub_0000000140E9A770(D2GameStrc*, UNIT*, D2AiTickStrc*, int);   // 0x0000000140E9A770
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140E9AA50(UNIT*, D2AiTickStrc*);   // 0x0000000140E9AA50
// iblis: differs the types here are placeholders, and the code is the same
unsigned char sub_0000000140E9C6B0(Object_140E9C6B0*, UNIT*);   // 0x0000000140E9C6B0
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140E9D630(void*, void*, void*, void*);   // 0x0000000140E9D630
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140E9DC40(Object_140E9DC40_1*, UNIT*);   // 0x0000000140E9DC40
// iblis: differs the types here are placeholders, and the code is the same
bool sub_0000000140E9DCF0(void*, int);   // 0x0000000140E9DCF0
void sub_0000000140E9DD50(Object_140E9DD50_1*, UNIT*, int);   // 0x0000000140E9DD50
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140E9DE10(Object_140E9D560*, UNIT*);   // 0x0000000140E9DE10
void* AIBAAL_GetTarget(void*, void*, void*, void*, void*, void*);   // 0x0000000140EE88D0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140E989D0
void sub_0000000140E989D0(D2GameStrc* pArg1, void* pArg2, D2AiTickStrc* pArg3)
{
    if (!sub_0000000140E9C6B0((Object_140E9C6B0*)pArg1, (UNIT*)pArg2))
    {
        sub_0000000140CC9980((D2GameStrc*)pArg1, (UNIT*)pArg2, 25);
        return;
    }
    sub_0000000140E9DE10((Object_140E9D560*)pArg1, (UNIT*)pArg2);
    Object_140E989D0_3* pLocal1 = (Object_140E989D0_3*)pArg3->ptStats;
    void* pLocal2 = UNITS_GetSeed((UNIT*)pArg2);
    int nLocal3 = pArg1->nFrame;
    int nLocal4 = 1;
    if (pArg1->bColossalFight && sub_0000000140E9A4F0((D2GameStrc*)pArg1, (UNIT*)pArg2))
    {
        return;
    }
    int nLocal7;
    Object_140E989D0_2 tLocal6;
    void* pLocal5 = AIBAAL_GetTarget(pArg1, pArg2, &tLocal6, &nLocal7, 0, (void*)sub_0000000140E9A1D0);
    if (!pLocal5)
    {
        sub_0000000140CC9980((D2GameStrc*)pArg1, (UNIT*)pArg2, 25);
        return;
    }
    if (AiHasSkill((UNIT*)pArg2, (short)pLocal1->a1C4[5]))
    {
        sub_0000000140E9AA50((UNIT*)pArg2, (D2AiTickStrc*)pArg3);
    }
    if (AiHasSkill((UNIT*)pArg2, (short)pLocal1->a1C4[2]))
    {
        D2SkillsTxt* ptSkill = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, (short)pLocal1->a1C4[2]);
#line 1113 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiColossal.cpp"
        D2_ASSERT_TEXT(ptSkill, "ptSkill");
        if (ptSkill && !StatsGetState_1409D1C80((UNIT*)pArg2, ptSkill->nA0) && sub_0000000140CC7D20((D2GameStrc*)pArg1, (UNIT*)pArg2, pLocal1->a1D4[2], (short)pLocal1->a1C4[2], pLocal5, 0, 0, 0))
        {
            return;
        }
    }
    if (sub_0000000140E9DCF0(pArg2, 2) && AiHasSkill((UNIT*)pArg2, (short)pLocal1->a1C4[3]))
    {
        int nLocal9 = sub_0000000140CC4420((UNIT*)pArg2, 2);
        if (!nLocal9)
        {
            int nLocal10 = (short)pLocal1->aA2[2];
            int nLocal11 = (short)pLocal1->aA8[2];
            int nLocal12 = nLocal3 + sub_000000014065B080(pLocal2, nLocal10, nLocal11);
            sub_0000000140CC43A0((UNIT*)pArg2, 2, nLocal12);
        }
        else
        {
            if (nLocal9 <= nLocal3)
            {
                sub_0000000140CC43A0((UNIT*)pArg2, 2, 0);
                if (sub_0000000140CC7D20((D2GameStrc*)pArg1, (UNIT*)pArg2, pLocal1->a1D4[3], (short)pLocal1->a1C4[3], pLocal5, 0, 0, 0))
                {
                    return;
                }
            }
        }
    }
    if (sub_0000000140E9D630(pArg1, pArg2, pLocal1, (void*)4))
    {
        return;
    }
    if (sub_0000000140E9A770((D2GameStrc*)pArg1, (UNIT*)pArg2, (D2AiTickStrc*)pArg3, nLocal3))
    {
        return;
    }
    int nLocal13 = sub_00000001409FDE50((UNIT*)pArg2, (UNIT*)pLocal5, 0, 0);
    int nLocal14 = sub_00000001409A26A0((UNIT*)pArg2, (UNIT*)pLocal5);
    if ((short)pLocal1->a1C4[0] > 0 && nLocal14 < (short)pLocal1->a90[2] && sub_0000000140491090(pLocal2, 100) < (short)pLocal1->a96[2])
    {
#line 1166 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiColossal.cpp"
        D2_ASSERT_TEXT(AiHasSkill((UNIT*)pArg2, (short)pLocal1->a1C4[0]), "AiHasSkill(hUnit, ptStats->nSkills[0])");
        if (AiHasSkill((UNIT*)pArg2, (short)pLocal1->a1C4[0]))
        {
            if (sub_0000000140E9DCF0(pArg2, 1))
            {
                void* pLocal15 = sub_00000001409D4A80(pArg2, (short)pLocal1->a1C4[1], 0);
                if (pLocal15)
                {
                    int nLocal16 = (short)pLocal1->aAE[2];
                    int nLocal17 = sub_0000000140E9DC40((Object_140E9DC40_1*)pArg1, (UNIT*)pArg2);
                    if (nLocal17 < nLocal16 && sub_0000000140E416B0((Object_140E416B0_1*)pArg1, (UNIT*)pArg2, 750, (D2SkillStrc*)pLocal15))
                    {
                        sub_0000000140E9DD50((Object_140E9DD50_1*)pArg1, (UNIT*)pArg2, 1);
                    }
                }
            }
            sub_0000000140CC9800((D2GameStrc*)pArg1, (UNIT*)pArg2, (short)pLocal1->a1C4[0], pLocal5, 0, 0);
            return;
        }
    }
    if ((short)pLocal1->a1C4[7] > 0 && nLocal13 && sub_0000000140491090(pLocal2, 100) < (short)pLocal1->a96[1])
    {
#line 1194 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiColossal.cpp"
        D2_ASSERT_TEXT(AiHasSkill((UNIT*)pArg2, (short)pLocal1->a1C4[7]), "AiHasSkill(hUnit, ptStats->nSkills[7])");
        if (AiHasSkill((UNIT*)pArg2, (short)pLocal1->a1C4[7]) && sub_0000000140CC7D20((D2GameStrc*)pArg1, (UNIT*)pArg2, pLocal1->a1D4[7], (short)pLocal1->a1C4[7], pLocal5, 0, 0, 0))
        {
            return;
        }
    }
    if (nLocal13 && sub_0000000140491090(pLocal2, 100) < (short)pLocal1->a9C[2])
    {
        if (sub_0000000140491090(pLocal2, 2))
        {
            sub_0000000140CC9740((D2GameStrc*)pArg1, (UNIT*)pArg2, 4, (UNIT*)pLocal5);
        }
        else
        {
            sub_0000000140CC9740((D2GameStrc*)pArg1, (UNIT*)pArg2, 5, (UNIT*)pLocal5);
        }
        return;
    }
    if (!nLocal13)
    {
        sub_0000000140CC8320((D2GameStrc*)pArg1, (UNIT*)pArg2, (UNIT*)pLocal5);
        sub_0000000140CC98F0((D2GameStrc*)pArg1, pArg2, 10);
        return;
    }
    sub_0000000140CC9980((D2GameStrc*)pArg1, (UNIT*)pArg2, 25);
}
