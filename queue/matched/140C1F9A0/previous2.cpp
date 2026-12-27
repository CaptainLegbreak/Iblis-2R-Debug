// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2GameStrc;
struct D2SkillStrc;
struct D2SkillsTxt;
struct D2StatListStrc;
struct D2UnitStrc;
struct Object_140C16DB0;
struct Object_140C16F40;
struct Object_140C18400_1;
struct D2DamageStrc;
struct Object_140C27F40;
struct UNIT;
struct Object_140C1F9A0;
struct Object_140C1F9A0_2;
struct Object_140C1F9A0_3;
struct Object_140C1F9A0_4;
struct Object_140C1F9A0_5;
struct Object_140C1F9A0_6;
struct Object_140C1F9A0
{
    int n00;                            // 0x00
    unsigned short n04;                 // 0x04
    char _unk0x06[0x12E];
    int n134;                           // 0x134
    char _unk0x138[0x4];
    unsigned int n13C;                  // 0x13C
    unsigned int n140;                  // 0x140
    int n144;                           // 0x144
};
struct D2GameStrc
{
    char _unk0x00[0x104];
    unsigned char bDifficultyLevel;     // 0x104
    char _unk0x105[0x1];
    unsigned char gameVersion;          // 0x106
    char _unk0x107[0x69];
    int nFrame;                         // 0x170
};
struct Object_140C1F9A0_2
{
    void* _unk0x00[3];
    unsigned int n18;                   // 0x18
    unsigned int n1C;                   // 0x1C
    void* _unk0x20[2];
    unsigned char n30;                  // 0x30
    unsigned char _unk0x31;
    unsigned short _unk0x32;
    int _unk0x34;
    void* _unk0x38[1];
    void* p40;                          // 0x40
    void* _unk0x48[3];
};
struct Object_140C1F9A0_3
{
    void* _unk0x00[6];
};
struct Object_140C1F9A0_4
{
    void* _unk0x00[6];
};
struct Object_140C1F9A0_5
{
    char _unk0x00[0x38];
    int n38;                            // 0x38
    int n3C;                            // 0x3C
};
struct Object_140C1F9A0_6
{
    char _unk0x00[0x152];
    short n152;                         // 0x152
};

extern unsigned char g_0000000149E9F2F4;   // 0x0000000149E9F2F4
extern unsigned char g_0000000149EA96AF;   // 0x0000000149EA96AF
D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
int sub_00000001403A9410(unsigned char, int);   // 0x00000001403A9410
int sub_000000014041DF40(int);   // 0x000000014041DF40
int sub_000000014049F0B0(unsigned char, int, int);   // 0x000000014049F0B0
D2StatListStrc* STATLIST_GetStatListFromUnitAndState(D2UnitStrc*, int);   // 0x0000000140911C30
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
void STATLIST_SetUnitStat(UNIT*, int, int, unsigned short);   // 0x0000000140912620
// iblis: differs the types here are placeholders, and the code is the same
int STATLIST_GetStatValue(unsigned char, D2StatListStrc*, int, unsigned short);   // 0x00000001409162E0
void* DATATBLS_GetDifficultyLevelsTxtRecord(unsigned char, int);   // 0x0000000140924E60
void SKILLS_GetPassiveState(void*, int, int);   // 0x00000001409D1BD0
int StatsGetState_1409D1C80(UNIT*, int);   // 0x00000001409D1C80
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001409D4A80(void*, int, unsigned char);   // 0x00000001409D4A80
void sub_00000001409D5F20(D2SkillStrc*, int);   // 0x00000001409D5F20
int SKILLS_GetFlags(D2SkillStrc*);   // 0x00000001409D5F80
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
void sub_00000001409F5860(void*, int);   // 0x00000001409F5860
void UnitSetNodeIndex(UNIT*, int);   // 0x00000001409F5F30
int UnitIsDead(UNIT*);   // 0x00000001409F67C0
bool sub_00000001409FF140(UNIT*);   // 0x00000001409FF140
int PLRMODE_ChangeModeToCoords(void*, void*, void*, int, int, int, int, int);   // 0x0000000140BE5600
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140BE5800(void*, void*, void*, int, int, int, int, int);   // 0x0000000140BE5800
// iblis: differs the types here are placeholders, and the code is the same
void MONSTERMODE_GetModeChangeInfo(void*, int, Object_140C16DB0*);   // 0x0000000140C16DB0
int D2GAME_ModeChange(Object_140C18400_1*, Object_140C16F40*, int);   // 0x0000000140C16F40
void sub_0000000140C1F650(D2GameStrc*, UNIT*, UNIT*, int);   // 0x0000000140C1F650
int sub_0000000140C27950(UNIT*, D2DamageStrc*, int);   // 0x0000000140C27950
// iblis: differs the types here are placeholders, and the code is the same
void SUNITDMG_SetHitClassIfUnset(void*, void*, void*, Object_140C27F40*);   // 0x0000000140C27F40
void SUNITDMG_SendHit(void*, void*, void*, void*);   // 0x0000000140C27FB0
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140C94950(void*, void*, int, int);   // 0x0000000140C94950
void SUNIT_AttachSound(UNIT*, unsigned short, UNIT*);   // 0x0000000140C9A500
int sub_0000000140C9D890(D2GameStrc*, UNIT*, UNIT*);   // 0x0000000140C9D890
void MONSTERUNIQUE_ExecuteUModDamagedCallbacks(void*, void*);   // 0x0000000140CA9E80
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140E03BC0(void*, int);   // 0x0000000140E03BC0
bool MONSTERMODE_GetHpPercent128(void*);   // 0x0000000140E76D40
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140E76F10(D2GameStrc*, void*, UNIT*, D2DamageStrc*);   // 0x0000000140E76F10
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140C1F9A0
void SUNITDMG_ExecuteMissileDamage(D2GameStrc* pArg1, void* pArg2, void* pArg3, Object_140C1F9A0* pArg4)
{
    if (!sub_0000000140C9D890((D2GameStrc*)pArg1, (UNIT*)pArg2, (UNIT*)pArg3) && !(pArg4->n00 & 0x1000))
    {
        return;
    }
    if (UnitIsDead((UNIT*)pArg3))
    {
        return;
    }
    if (pArg4->n04 & 1)
    {
        SUNITDMG_SetHitClassIfUnset(pArg1, pArg2, pArg3, (Object_140C27F40*)pArg4);
        UnitSetNodeIndex((UNIT*)pArg3, pArg4->n144);
    }
    SUNITDMG_SendHit(pArg1, pArg2, pArg3, pArg4);
    if (StatsGetState_1409D1C80((UNIT*)pArg3, 54))
    {
        if (pArg4->n04 & 2)
        {
            SKILLS_GetPassiveState(pArg3, 92, 1);
        }
        return;
    }
    switch (UnitGetType((UNIT*)pArg3))
    {
    case 1:
    {
        int nLocal1 = UnitGetMode((UNIT const*)pArg3);
        if (!nLocal1 || nLocal1 == 12)
        {
            break;
        }
        if (pArg4->n04 & 8 || pArg4->n04 & 64)
        {
            int nLocal2 = UnitGetClassEx((UNIT*)pArg3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitDmg.cpp", 0xA73);
            unsigned char nLocal3 = pArg1->gameVersion;
            if (!sub_000000014049F0B0(nLocal3, nLocal2, 13))
            {
                pArg4->n04 = (unsigned short)(pArg4->n04 & 0xFFFFFFF7);
                pArg4->n04 = (unsigned short)(pArg4->n04 & 0xFFFFFFBF);
                pArg4->n04 = (unsigned short)(pArg4->n04 | 4);
            }
        }
        sub_0000000140E76F10((D2GameStrc*)pArg1, pArg2, (UNIT*)pArg3, (D2DamageStrc*)pArg4);
        if (pArg4->n04 & 2)
        {
            sub_0000000140C1F650((D2GameStrc*)pArg1, (UNIT*)pArg3, (UNIT*)pArg2, 1);
        }
        else
        {
                Object_140C1F9A0_2 tLocal4;
            if (pArg4->n04 & 8)
            {
                MONSTERMODE_GetModeChangeInfo(pArg3, 13, (Object_140C16DB0*)(&tLocal4.n30));
                tLocal4.p40 = pArg2;
                D2GAME_ModeChange((Object_140C18400_1*)pArg1, (Object_140C16F40*)(&tLocal4.n30), 1);
            }
            else
            {
                if (pArg4->n04 & 64)
                {
                    MONSTERMODE_GetModeChangeInfo(pArg3, 13, (Object_140C16DB0*)(&tLocal4));
                    if (pArg4->n13C > 0 && pArg4->n140 > 0)
                    {
                        tLocal4.n18 = pArg4->n13C;
                        tLocal4.n1C = pArg4->n140;
                    }
                    else
                    {
                        if (pArg2)
                        {
                            tLocal4.n18 = UnitGetGameX((UNIT*)pArg2);
                            tLocal4.n1C = UnitGetGameY((UNIT*)pArg2);
                        }
                    }
                    D2GAME_ModeChange((Object_140C18400_1*)pArg1, (Object_140C16F40*)(&tLocal4), 1);
                }
                else
                {
                    if (pArg4->n04 & 16)
                    {
                        if (pArg4->n04 & 0x4000)
                        {
                            sub_0000000140E03BC0(pArg3, 19);
                        }
                        else
                        {
                            int nLocal5 = 1;
                            if (UnitGetClassEx((UNIT*)pArg3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitDmg.cpp", 0xAA2) == 243 || UnitGetClassEx((UNIT*)pArg3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitDmg.cpp", 0xAA2) == 333 || UnitGetClassEx((UNIT*)pArg3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitDmg.cpp", 0xAA2) == 705)
                            {
                                nLocal5 = 0;
                            }
                            else
                            {
                                int nLocal6 = UnitGetClassEx((UNIT*)pArg3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitDmg.cpp", 0xAA6);
                                unsigned char nLocal7 = pArg1->gameVersion;
                                if (!sub_000000014049F0B0(nLocal7, nLocal6, 6))
                                {
                                    nLocal5 = 0;
                                }
                            }
                            if (!nLocal5)
                            {
                                sub_0000000140E03BC0(pArg3, 19);
                            }
                            else
                            {
                                    Object_140C1F9A0_3 tLocal8;
                                MONSTERMODE_GetModeChangeInfo(pArg3, 6, (Object_140C16DB0*)(&tLocal8));
                                D2GAME_ModeChange((Object_140C18400_1*)pArg1, (Object_140C16F40*)(&tLocal8), 1);
                            }
                        }
                    }
                    else
                    {
                        if (pArg4->n04 & 4)
                        {
                            void* pLocal9 = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)pArg3, 21);
                            if (!pLocal9 && sub_0000000140C27950((UNIT*)pArg3, (D2DamageStrc*)pArg4, pArg4->n144))
                            {
                                sub_00000001409F5860(pArg3, 1);
                                sub_0000000140E03BC0(pArg3, 19);
                                MONSTERUNIQUE_ExecuteUModDamagedCallbacks(pArg1, pArg3);
                            }
                            else
                            {
                                    Object_140C1F9A0_4 tLocal10;
                                MONSTERMODE_GetModeChangeInfo(pArg3, 3, (Object_140C16DB0*)(&tLocal10));
                                D2GAME_ModeChange((Object_140C18400_1*)pArg1, (Object_140C16F40*)(&tLocal10), 1);
                                MONSTERUNIQUE_ExecuteUModDamagedCallbacks(pArg1, pArg3);
                            }
                        }
                        else
                        {
                            if (pArg4->n04 & 0x4000)
                            {
                                sub_00000001409F5860(pArg3, 1);
                                sub_0000000140E03BC0(pArg3, 19);
                                MONSTERUNIQUE_ExecuteUModDamagedCallbacks(pArg1, pArg3);
                            }
                            else
                            {
                                if (pArg4->n04 & 1 && pArg4->n134 > 0)
                                {
                                    unsigned char nLocal11 = (unsigned char)StatsGetCurrentStat((UNIT*)pArg3, 352, 0);
                                    unsigned char nLocal12 = (unsigned char)MONSTERMODE_GetHpPercent128(pArg3);
                                    if (sub_000000014041DF40(nLocal11 - nLocal12) > 4)
                                    {
                                        sub_00000001409F5860(pArg3, 1);
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        break;
    }
    case 0:
    {
        int nLocal13 = StatsGetCurrentStat((UNIT*)pArg3, 183, 0);
        int nLocal14 = 10;
        Object_140C1F9A0_5* pLocal15 = (Object_140C1F9A0_5*)DATATBLS_GetDifficultyLevelsTxtRecord(pArg1->gameVersion, pArg1->bDifficultyLevel);
        if (pLocal15)
        {
            nLocal14 = !UnitGetType((UNIT*)pArg2) ? pLocal15->n38 : pLocal15->n3C;
        }
        unsigned char nLocal16 = !sub_00000001409FF140((UNIT*)pArg3) && pArg1->nFrame >= nLocal13 + nLocal14 ? true : false;
        if (pArg4->n04 & 128 || pArg4->n04 & 256 || pArg4->n04 & 512)
        {
            int nLocal17 = 0;
            bool nLocal18 = sub_0000000140C94950(pArg1, pArg3, 0, 0) > 0;
            bool nLocal19 = nLocal16 && !nLocal18;
            if (pArg4->n04 & 128)
            {
                nLocal17 = 65;
            }
            else
            {
                if (pArg4->n04 & 256)
                {
                    nLocal17 = 66;
                }
                else
                {
                    nLocal17 = 68;
                    nLocal19 = 0;
                }
            }
            void* hList = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)pArg3, nLocal17);
#line 2818 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitDmg.cpp"
            D2_ASSERT_TEXT(hList, "hList");
            if (hList)
            {
                int nLocal21 = STATLIST_GetStatValue(pArg1->gameVersion, (D2StatListStrc*)hList, 350, 0);
                void* pLocal22 = sub_00000001409D4A80(pArg3, nLocal21, 0);
                if (pLocal22)
                {
                    bool nLocal23 = 0;
                    nLocal19 = nLocal19 && sub_00000001403A9410(pArg1->gameVersion, nLocal21) != 1;
                    if (nLocal19)
                    {
                        int nLocal24 = SKILLS_GetFlags((D2SkillStrc*)pLocal22);
                        sub_00000001409D5F20((D2SkillStrc*)pLocal22, nLocal24 | 4);
                        int nLocal25 = UnitGetIdEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitDmg.cpp", 0xB12);
                        int nLocal26 = UnitGetType((UNIT*)pArg2);
                        nLocal23 = !sub_0000000140BE5800(pArg1, pArg3, pLocal22, 13, nLocal26, nLocal25, 0, 0);
                        if (!nLocal23)
                        {
                            sub_00000001409D5F20((D2SkillStrc*)pLocal22, nLocal24);
                        }
                    }
                    if (!nLocal23)
                    {
                        Object_140C1F9A0_6* pLocal27 = (Object_140C1F9A0_6*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nLocal21);
                        if (pLocal27 && pLocal27->n152 > 0)
                        {
                            SUNIT_AttachSound((UNIT*)pArg3, 12, (UNIT*)pArg3);
                        }
                    }
                }
            }
            break;
        }
        if (pArg4->n04 & 0x8010)
        {
            bool nLocal28 = sub_0000000140C94950(pArg1, pArg3, 0, 0) > 0;
            bool nLocal29 = nLocal16 && !nLocal28 && !(pArg4->n04 & 0x4000);
            if (nLocal29)
            {
                int nLocal30 = StatsGetCurrentStat((UNIT*)pArg3, 95, 0);
                int nLocal31 = StatsGetCurrentStat((UNIT*)pArg3, 102, 0);
                int nLocal32 = pArg1->nFrame - nLocal30;
                int nLocal33 = nLocal31 / 8 + 15;
                if (nLocal32 > nLocal33)
                {
                    PLRMODE_ChangeModeToCoords(pArg1, pArg3, 0, 9, 0, 0, 0, 0);
                    STATLIST_SetUnitStat((UNIT*)pArg3, 95, pArg1->nFrame, 0);
                }
            }
            break;
        }
        if (pArg4->n04 & 2)
        {
            if (g_0000000149E9F2F4)
            {
                break;
            }
            int nLocal34 = UnitGetMode((UNIT const*)pArg3);
            if (!nLocal34 || nLocal34 == 17)
            {
                break;
            }
            int nLocal35 = UnitGetIdEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitDmg.cpp", 0xB45);
            int nLocal36 = UnitGetType((UNIT*)pArg2);
            sub_0000000140BE5800(pArg1, pArg3, 0, 0, nLocal36, nLocal35, 0, 0);
            return;
        }
        if (nLocal16 && pArg4->n04 & 8)
        {
            int nLocal37 = UnitGetIdEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitDmg.cpp", 0xB49);
            int nLocal38 = UnitGetType((UNIT*)pArg2);
            sub_0000000140BE5800(pArg1, pArg3, 0, 19, nLocal38, nLocal37, 0, 0);
            return;
        }
        if (nLocal16 && pArg4->n04 & 64)
        {
            if (pArg4->n13C > 0 && pArg4->n140 > 0)
            {
                PLRMODE_ChangeModeToCoords(pArg1, pArg3, 0, 19, pArg4->n13C, pArg4->n140, 0, 0);
            }
            else
            {
                if (pArg2)
                {
                    int nLocal39 = UnitGetGameY((UNIT*)pArg2);
                    int nLocal40 = UnitGetGameX((UNIT*)pArg2);
                    PLRMODE_ChangeModeToCoords(pArg1, pArg3, 0, 19, nLocal40, nLocal39, 0, 0);
                }
            }
            break;
        }
        if (pArg4->n04 & 4)
        {
            if (g_0000000149EA96AF && !UnitGetType((UNIT*)pArg3))
            {
                sub_00000001409F5860(pArg3, 1);
            }
            else
            {
                void* pLocal41 = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)pArg3, 21);
                bool nLocal42 = nLocal16 && (pLocal41 || !sub_0000000140C27950((UNIT*)pArg3, (D2DamageStrc*)pArg4, pArg4->n144));
                if (nLocal42)
                {
                    PLRMODE_ChangeModeToCoords(pArg1, pArg3, 0, 4, pArg4->n134, 0, 0, 0);
                }
                else
                {
                    sub_00000001409F5860(pArg3, 1);
                }
            }
            break;
        }
        if (pArg4->n04 & 0x4000)
        {
            sub_00000001409F5860(pArg3, 1);
        }
    }
    }
}
