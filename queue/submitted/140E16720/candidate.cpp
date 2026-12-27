// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"

typedef void (*Fn_140E16720)(void*);
struct D2GameStrc;
struct D2QuestDataStrc;
struct Game;
struct Object_140E150D0_1;
struct Object_140E16610;
struct Object_140E16610_1;
struct Object_140E16720;
struct Quest;
struct ROOM;
struct UNIT;
struct Object_140E16720
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3];
    unsigned char n04;                      // 0x04
    char _unk0x05[0x7];
    int n0C;                                // 0x0C
    unsigned char n10;                      // 0x10
    unsigned char n11;                      // 0x11
    char _unk0x12[0x2];
    int an14[1];                            // 0x14
    char _unk0x18[0x24];
    unsigned char an3C[1];                  // 0x3C
    char _unk0x3D[0x7];
    int n44;                                // 0x44
};
struct Quest
{
    char _unk0x00[0x8];
    D2GameStrc* p08;                        // 0x08
    char _unk0x10[0x1];
    unsigned char active;                   // 0x11
    char _unk0x12[0x1];
    unsigned char n13;                      // 0x13
    char _unk0x14[0x4];
    int n18;                                // 0x18
    unsigned char n1C;                      // 0x1C
    char _unk0x1D[0x3];
    unsigned char n20;                      // 0x20
};
struct Object_140E16610_1
{
    D2GameStrc* p00;                        // 0x00
    char _unk0x08[0x8];
    UNIT* p10;                              // 0x10
    UNIT* p18;                              // 0x18
};
struct D2GameStrc
{
    char _unk0x00[0x104];
    unsigned char bDifficultyLevel;              // 0x104
};
struct D2QuestDataStrc
{
    char _unk0x00[0x308];
    Fn_140E16720 p308;                      // 0x308
};

int STATLIST_GetUnitBaseStat(UNIT*, int, unsigned short);   // 0x0000000140912920
int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409A5220(void*, int, int);   // 0x00000001409A5220
// iblis: differs the types here are placeholders, and the code is the same
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140C98E50(int, int, int, int, D2GameStrc*, UNIT*, unsigned short, int, int, void*);   // 0x0000000140C98E50
// iblis: differs the types here are placeholders, and the code is the same
UNIT* SUNIT_IterateUnitsOfType(D2GameStrc*, int, void*, int(*)(D2GameStrc*,UNIT*,void*));   // 0x0000000140C9B880
// iblis: differs the types here are placeholders, and the code is the same
D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660
void QUESTS_CreateTimer(Quest*, void*, int);   // 0x0000000140D9F7B0
void QUESTS_UnitIterate(D2QuestDataStrc*, int, UNIT*, int(*)(D2GameStrc*,UNIT*,void*), bool);   // 0x0000000140DA0340
void QUESTS_StateDebug(D2QuestDataStrc*, int, char const*, int);   // 0x0000000140DA06A0
// iblis: differs the types here are placeholders, and the code is the same
void* QUESTS_TriggerFX(void*, unsigned char);   // 0x0000000140DA1180
// iblis: differs the types here are placeholders, and the code is the same
bool sub_0000000140E150D0(Game*, Object_140E150D0_1*);   // 0x0000000140E150D0
int sub_0000000140E15290(void*, void*, void*);   // 0x0000000140E15290
void sub_0000000140E16080(void*, void*);   // 0x0000000140E16080
// iblis: differs this caller does not show the class behind the pointer
int sub_0000000140E16400(void*, void*, void*);   // 0x0000000140E16400
int sub_0000000140E16490(D2GameStrc*, UNIT*, void*);   // 0x0000000140E16490
void sub_0000000140E16610(Object_140E16610*, Object_140E16610_1*, int);   // 0x0000000140E16610

// 0x0000000140E16720
void sub_0000000140E16720(Quest* pArg1, Object_140E16610_1* pArg2)
{
    Quest* pLocal1 = pArg1;
    Object_140E16720* pLocal2 = (Object_140E16720*)(&pLocal1->n20);
    if (pLocal2->n11 && pLocal2->n10 && pLocal2->n0C == 0)
    {
        if (!pLocal2->n04)
        {
            pLocal2->n04 = 1;
            QUESTS_CreateTimer(pLocal1, (void*)sub_0000000140E150D0, 2);
        }
        int nLocal3 = 0;
        switch (UnitGetClassEx(pArg2->p10, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a5q5.cpp", 736))
        {
        case 542:
            pLocal2->an3C[1] = 1;
            nLocal3 = pLocal2->an14[1];
            break;
        case 541:
            pLocal2->an3C[0] = 1;
            nLocal3 = pLocal2->an14[0];
            break;
        case 540:
            pLocal2->an3C[2] = 1;
            nLocal3 = pLocal2->an14[2];
            break;
        default:
            return;
        }
        sub_0000000140E16610((Object_140E16610*)pLocal1, pArg2, nLocal3);
        QUESTS_TriggerFX(pLocal1->p08, 18);
        --pLocal2->n44;
        if (pLocal2->n44 == 0)
        {
            pLocal2->n00 = 1;
            if (pLocal1->active)
            {
                if (pArg2->p18)
                {
                    void* pLocal4 = sub_0000000140BC9360(pLocal1->p08, pArg2->p18);
                    if (!sub_00000001409A5180(pLocal4, 39, 0) && STATLIST_GetUnitBaseStat(pArg2->p18, 12, 0) >= (pLocal1->p08->bDifficultyLevel + 1) * 20)
                    {
                        sub_00000001409A5220(pLocal4, 39, 0);
                        sub_00000001409A5220(pLocal4, 39, 13);
                        sub_0000000140E16080(pArg2->p00, pArg2->p18);
                    }
                }
                SUNIT_IterateUnitsOfType(pArg2->p00, 0, pArg2->p10, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140E16490);
                SUNIT_IterateUnitsOfType(pArg2->p00, 0, pArg2->p10, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140E16400);
                QUESTS_StateDebug((D2QuestDataStrc*)pLocal1, 5, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a5q5.cpp", 774);
                ROOM* pLocal5 = UnitGetRoom(pArg2->p10);
                D2GameStrc* pLocal6 = pArg2->p00;
                int nLocal7 = UnitGetGameY(pArg2->p10);
                int nLocal8 = UnitGetGameX(pArg2->p10);
                sub_0000000140C98E50(2, 561, nLocal8, nLocal7, pLocal6, (UNIT*)pLocal5, 1, 0, 0, nullptr);
                D2QuestDataStrc* pLocal9 = QUESTS_GetQuestData(pLocal1->p08, pLocal1->n18);
                if (pLocal9)
                    pLocal9->p308(pLocal9);
                if (pLocal1->n13 != 13)
                {
                    pLocal1->n1C = 0;
                    QUESTS_UnitIterate((D2QuestDataStrc*)pLocal1, 13, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140E15290, true);
                }
            }
        }
    }
}
