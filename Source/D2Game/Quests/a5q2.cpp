// Source/D2Game/Quests/a5q2.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 20 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "D2R/Quest.h"
#include "D2R/Game.h"
#include "intrin.h"
#include "D2Common/CmnAccess.h"
#include "D2Game/QuestsPrivate.h"


struct D2QuestDataStrc_in10AE0;
struct Game;
struct Object_14090BA80;
struct Object_1409F7650_1;
struct Object_140C9B880;
struct Object_140DA07C0;
struct Object_140E09E80;
struct Object_140E09E80_1;
struct Object_140E0AA20_1;
struct Object_140E0AA20_2;
struct Object_140E0AA20_3;
struct Object_140E0AA20_4;
struct Object_140E0DB30;
struct Object_140E0FC80;
struct Object_140E0FC80_1;
struct Object_140E0FE20;
struct Object_140E0FE20_1;
struct Object_140E0FE20_2;
struct Object_140E0FE20_3;
struct Object_140E101D0;
struct Object_140E101D0_1;
struct Object_140E103D0_2;
struct Object_140E10540;
struct Object_140E10540_1;
struct Object_140E10540_2;
struct Object_140E10680;
struct Object_140E10680_3;
struct Object_140E10730_1;
struct Object_140E107C0;
struct Object_140E107C0_1;
struct Object_140E10D40;
struct Object_140E10E30;
struct Object_140E10EC0;
struct Object_140E10F10;
struct Object_140E10F10_1;
struct Object_140E11040_1;
struct Object_140E11040_1_in09E80;
struct Object_140E11040_2;
struct Object_140E11040_3;
struct QuestHead;
struct Unit;

enum class Byte : unsigned char {};

typedef bool (*Fn_140E10E30)(void*);
struct D2QuestDataStrc_in10AE0
{
    char _unk0x00[0x8];
    D2GameStrc* pGame;                      // 0x08
    char _unk0x10[0x1];
    unsigned char bNotIntro;                // 0x11
    char _unk0x12[0x1];
    unsigned char n13;                      // 0x13
    unsigned char fState;                   // 0x14
    char _unk0x15[0x7];
    unsigned char nStatusFlags;             // 0x1C
    char _unk0x1D[0xAB];
    int nC8;                                // 0xC8
    char _unk0xCC[0x1A4];
    void* ap270[1];                         // 0x270
    char _unk0x278[0x78];
    int nQuestFlag;                     // 0x2F0
};
struct Game
{
    char _unk0x00[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int n170;                               // 0x170
    char _unk0x174[0x206C];
    QuestHead* ptQuestHead;                 // 0x21E0
};
struct Object_140E09E80_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
#pragma pack(push, 1)
struct Object_140E09E80
{
    char _unk0x00[0x86];
    unsigned char an86[1];                  // 0x86
    char _unk0x87[0x5];
    Object_140E09E80_1 at8C[1];             // 0x8C
    char _unk0x94[0x10];
    int nA4;                                // 0xA4
    int nA8;                                // 0xA8
    char _unk0xAC[0x62];
    unsigned char an10E[1];                 // 0x10E
};
#pragma pack(pop)
struct Object_140E0AA20_3
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
};
struct Object_140E0AA20_4
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
};
struct Object_140E0AA20_1
{
    char _unk0x00[0x84];
    unsigned char n84;                  // 0x84
    char _unk0x85[0x1];
    unsigned char a86[2];
    Object_140E0AA20_3 a88[1];
    Object_140E0AA20_4 a90[2];
    char _unk0xA0[0x4];
    int nA4;                            // 0xA4
    int nA8;                            // 0xA8
    int nAC;                            // 0xAC
    char _unk0xB0[0x3C];
    int aEC[3];
    unsigned char aF8[22];
    unsigned char a10E[1];
};
struct Object_140E0AA20_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_140E0DB30
{
    char _unk0x00[0xEC];
    int anEC[1];                            // 0xEC
    char _unk0xF0[0xC];
    int anFC[1];                            // 0xFC
    char _unk0x100[0x8];
    unsigned char an108[1];                 // 0x108
    char _unk0x109[0x2];
    unsigned char an10B[1];                 // 0x10B
};
struct Object_140E0FC80
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};
struct Object_140E0FC80_1
{
    char _unk0x00[0x84];
    unsigned char n84;                      // 0x84
    char _unk0x85[0x23];
    int nA8;                                // 0xA8
};
struct Object_140E0FE20
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    char _unk0x10[0x4];
    unsigned char n14;                  // 0x14
    char _unk0x15[0x7];
    unsigned char n1C;                  // 0x1C
    char _unk0x1D[0x3];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x1C7];
    unsigned char n1E8;                 // 0x1E8
    char _unk0x1E9[0x87];
    long long a270[16];
    int n2F0;                           // 0x2F0
    char _unk0x2F4[0x14];
    void* p308;                         // 0x308
};
struct Object_140E0FE20_1
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    char _unk0x20[0x8];
    unsigned short n28;                 // 0x28
    char _unk0x2A[0x6];
    unsigned short n30;                 // 0x30
};
struct Object_140E0FE20_2
{
    char _unk0x00[0x84];
    unsigned char n84;                  // 0x84
};
struct Object_140E0FE20_3
{
    Object_140E0FE20_3() = default; Object_140E0FE20_3(int);
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
    char _unk0x03;
    int _unk0x04;
    unsigned short n08;                 // 0x08
    short _unk0x0A;
    int _unk0x0C;
};
struct Object_140E101D0
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    char _unk0x10[0x1];
    unsigned char n11;                      // 0x11
    char _unk0x12[0x2];
    unsigned char n14;                      // 0x14
    char _unk0x15[0x2DB];
    int n2F0;                               // 0x2F0
};
struct Object_140E101D0_1
{
    char _unk0x00[0x10];
    UNIT* p10;                              // 0x10
    UNIT* p18;                              // 0x18
    char _unk0x20[0x8];
    void* p28;                              // 0x28
};
struct Object_140E103D0_2
{
    char _unk0x00[0xAC];
    int nAC;                            // 0xAC
};
struct Object_140E10540
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x1C7];
    unsigned char n1E8;                     // 0x1E8
};
struct Object_140E10540_1
{
    char _unk0x00[0x18];
    UNIT* p18;                              // 0x18
};
struct Object_140E10540_2
{
    unsigned char n00;                      // 0x00
};
struct Object_140E10680_3
{
    int an00[1];                            // 0x00
    char _unk0x04[0x10];
};
struct Object_140E10680
{
    char _unk0x00[0xB0];
    Object_140E10680_3 atB0[1];             // 0xB0
};
struct Object_140E10730_1
{
    char _unk0x00[0x108];
    unsigned char a108[12];
    int a114[1];
};
struct Object_140E107C0
{
    char _unk0x00[0x84];
    unsigned char n84;                      // 0x84
    char _unk0x85[0x23];
    int nA8;                                // 0xA8
    int nAC;                                // 0xAC
    char _unk0xB0[0x70];
    int an120[1];                           // 0x120
    char _unk0x124[0x38];
    int n15C;                               // 0x15C
};
struct Object_140E107C0_1
{
    char _unk0x00[0x10];
    UNIT* p10;                              // 0x10
    void* p18;                              // 0x18
};
struct Object_140E10D40
{
    char _unk0x00[0x14];
    unsigned char n14;                      // 0x14
    char _unk0x15[0x2DB];
    int n2F0;                               // 0x2F0
};
struct Object_140E10E30
{
    char _unk0x00[0x8];
    D2GameStrc* p08;                        // 0x08
    char _unk0x10[0x1];
    unsigned char n11;                      // 0x11
    char _unk0x12[0x2];
    unsigned char n14;                      // 0x14
    char _unk0x15[0x3];
    int n18;                                // 0x18
};
struct Object_140E10EC0
{
    void* p00;                          // 0x00
    char _unk0x08[0x10];
    void* p18;                          // 0x18
};
struct Object_140E10F10
{
    char _unk0x00[0x13];
    unsigned char n13;                      // 0x13
    unsigned char n14;                      // 0x14
    char _unk0x15[0x2DB];
    int n2F0;                               // 0x2F0
};
struct Object_140E10F10_1
{
    void* p00;                              // 0x00
    char _unk0x08[0x10];
    void* p18;                              // 0x18
};
struct Object_140E11040_1
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    char _unk0x18[0x10];
    int n28;                                // 0x28
    int n2C;                                // 0x2C
};
struct Object_140E11040_1_in09E80
{
    D2GameStrc* p00;                        // 0x00
    char _unk0x08[0x20];
    int n28;                                // 0x28
    int n2C;                                // 0x2C
};
struct Object_140E11040_3
{
    int an00[1];                            // 0x00
    char _unk0x04[0x10];
};
struct Object_140E11040_2
{
    char _unk0x00[0xB0];
    Object_140E11040_3 atB0[1];             // 0xB0
};

extern char g_00000001499DDBA0[];   // 0x00000001499DDBA0
extern int g_00000001499DD558[];   // 0x00000001499DD558


void QUESTS_UnitIterate(D2QuestDataStrc* pArg1, int nArg2, UNIT* pArg3, int (*pfnIterate)(D2GameStrc*, UNIT*, void*), bool bArg5);   // 0x0000000140DA0340

void sub_0000000140E0FC80(D2QuestDataStrc* pArg1, Object_140E0FC80* pArg2);
static int sub_0000000140E0FD50(D2GameStrc* pArg1, void* pArg2, void* pArg3);
void ACT5Q2_Callback11_ScrollMessage(void* pArg1, Object_140E0FE20_1* pArg2);
void ACT5Q2_Callback00_NpcActivate(Object_140E101D0* pArg1, Object_140E101D0_1* pArg2);
int sub_0000000140E10540(Object_140E10540* pArg1, Object_140E10540_1* pArg2);
static int ACT5Q2_UnitIterate_SetCompletionFlag(void* pArg1, void* pArg2, void* pArg3);
static void ACT5Q2_GetWussieGroupIndex(D2QuestDataStrc* pArg1, void* pArg2);
void ACT5Q2_Callback08_MonsterKilled(D2QuestDataStrc* pArg1, Object_140E107C0_1* pArg2);
void ACT5Q2_Callback03_ChangedLevel(D2QuestDataStrc* pArg1, D2QuestArgStrc* pArg2);
unsigned char sub_0000000140E10E30(Object_140E10E30* pArg1);
void ACT5Q2_Callback14_PlayerJoinedGame(void* pArg1, Object_140E10EC0* pArg2);
void ACT5Q2_Callback13_PlayerStartedGame(Object_140E10F10* pArg1, Object_140E10F10_1* pArg2);


// 0x0000000140E09E80
void sub_0000000140E09E80(Object_140E11040_1* pArg1)
{
    D2QuestDataStrc* pLocal1 = QUESTS_GetQuestData(((Object_140E11040_1_in09E80*)pArg1)->p00, 32);
    Object_140E09E80* pLocal2 = (Object_140E09E80*)(&pLocal1->tState);
    if (pLocal1->bNotIntro)
    {
        if (pLocal1->fState < 2)
            ((void(*)(D2QuestDataStrc*, int, const char*, int))QUESTS_StateDebug)(pLocal1, 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a5q2.cpp", 772);
        if (!pLocal1->fLastState && pLocal2->nA8 < 5)
        {
            pLocal1->nStatusFlags = 0;
            QUESTS_UnitIterate(pLocal1, 1, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT5Q2_UnitIterate_StatusCyclerEx, true);
        }
        for (int nLocal3 = 0; nLocal3 < 3; ++nLocal3)
        {
            if (!pLocal2->an86[nLocal3])
            {
                for (int nLocal4 = 0; nLocal4 < nLocal3; ++nLocal4)
                {
                    if (pLocal2->at8C[nLocal4].n00 == ((Object_140E11040_1_in09E80*)pArg1)->n28 && pLocal2->at8C[nLocal4].n04 == ((Object_140E11040_1_in09E80*)pArg1)->n2C)
                        return;
                }
                pLocal2->at8C[nLocal3].n00 = ((Object_140E11040_1_in09E80*)pArg1)->n28;
                pLocal2->at8C[nLocal3].n04 = ((Object_140E11040_1_in09E80*)pArg1)->n2C;
                int nLocal5 = ((int(*)(D2QuestDataStrc*, Object_140E11040_1_in09E80*, int))ACT5Q2_SpawnCagedWussies)(pLocal1, ((Object_140E11040_1_in09E80*)pArg1), nLocal3);
                int nLocal6 = pLocal2->nA4;
                pLocal2->nA4 = nLocal6 + nLocal5;
                pLocal2->an86[nLocal3] = 1;
                pLocal2->an10E[nLocal3] = 0;
                break;
            }
        }
    }
}

// 0x0000000140E0A070
int sub_0000000140E0A070(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3)
{
    if (!pArg2 && Byte((*(unsigned char*)&pArg1->nGameType)) == Byte(3))
    {
        D2ClientStrc* pLocal1 = (D2ClientStrc*)sub_0000000140C83BB0(pArg1);
        if (pLocal1)
            pArg2 = ClientGetControlUnit(pLocal1, 0);
    }
    if (!pArg2)
        pArg2 = pArg3;
    ROOM* pLocal2 = UnitGetRoom(pArg2);
    if (pLocal2)
    {
        void** pLocal3;
        unsigned int nLocal4;
        RoomGetClientRooms(pLocal2, (ROOM***)(&pLocal3), (int*)(&nLocal4));
        for (unsigned int nLocal5 = 0; nLocal5 < nLocal4; ++nLocal5)
        {
            UNIT* pLocal6 = (UNIT*)sub_000000014090E170(pLocal3[(unsigned long long)nLocal5]);
            while (pLocal6)
            {
                if (UnitGetType(pLocal6) == 1 && UnitGetClassEx(pLocal6, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a5q2.cpp", 0x48B) == 434 && UnitGetMode((UNIT const*)pLocal6) == 12)
                    return 1;
                pLocal6 = sub_00000001409F4150(pLocal6);
            }
        }
    }
    return 0;
}

// 0x0000000140E0AA20
void sub_0000000140E0AA20(void* pArg1, void* pArg2, void* pArg3)
{
    D2QuestDataStrc* pLocal1 = (D2QuestDataStrc*)QUESTS_GetQuestData((D2GameStrc*)pArg1, 32);
    if (pLocal1)
    {
        Object_140E0AA20_1* pLocal2 = (Object_140E0AA20_1*)(&pLocal1->tState);
        int nLocal3 = sub_0000000140E10680(pLocal1, (UNIT*)pArg3);
        if (nLocal3 >= 0)
        {
            if (pLocal2->a10E[nLocal3] == 1)
            {
                return;
            }
            Object_140E0AA20_2 tLocal4;
            tLocal4.n00 = pLocal2->a88[nLocal3].n04 + 12;
            tLocal4.n04 = pLocal2->a90[nLocal3].n00;
            void* pLocal5 = UnitGetRoom((UNIT*)pArg3);
            void* pLocal6 = UnitGetRoom((UNIT*)pArg2);
            unsigned char nLocal7 = 0;
            if (pLocal6)
            {
                void* pLocal8;
                int nLocal9;
                RoomGetClientRooms((ROOM*)((Object_14090BA80*)pLocal6), (ROOM***)(&pLocal8), &nLocal9);
                unsigned int nLocal10 = 0;
                for (; nLocal10 < (unsigned int)nLocal9; ++nLocal10)
                {
                    void* pLocal11 = sub_000000014090E170((void*)((long long*)pLocal8)[nLocal10]);
                    while (pLocal11)
                    {
                        if (UnitGetType((UNIT*)pLocal11) == 1 && UnitGetClassEx((UNIT*)pLocal11, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a5q2.cpp", 915) == 434 && UnitGetMode((UNIT const*)pLocal11) == 12)
                        {
                            if (sub_00000001409A26A0((UNIT*)pLocal11, (UNIT*)pArg3) >= 15)
                            {
                                pLocal11 = sub_00000001409F4150((UNIT*)pLocal11);
                                continue;
                            }
                            pLocal5 = UnitGetRoom((UNIT*)pLocal11);
                            UNITS_GetCoords((UNIT*)pLocal11, (D2CoordStrc*)((Object_1409F7650_1*)(&tLocal4)));
                            tLocal4.n00 += 2;
                            nLocal7 = 1;
                            break;
                        }
                        pLocal11 = sub_00000001409F4150((UNIT*)pLocal11);
                    }
                }
            }
            if (!nLocal7)
            {
                return;
            }
            pLocal2->a10E[nLocal3] = 1;
            void* pLocal12 = COLLISION_GetRoomBySubTileCoordinates((ROOM*)pLocal5, tLocal4.n00, tLocal4.n04);
            void* pLocal13 = sub_0000000140C98E50(2, 189, tLocal4.n00, tLocal4.n04, (D2GameStrc*)pLocal1->pGame, (UNIT*)pLocal12, 1, 1, 0, 0);
            if (!pLocal13)
            {
                pLocal13 = sub_0000000140C98E50(2, 189, tLocal4.n00 - 2, tLocal4.n04, (D2GameStrc*)pLocal1->pGame, (UNIT*)pLocal12, 1, 1, 0, 0);
                if (!pLocal13 && pLocal12)
                {
                    void* pLocal14 = pLocal12;
                    ((void(*)(void*, void*, void*, int, int, void*, int, int))QUESTS_GetFreePosition)(pArg1, pLocal12, &tLocal4, 2, 0x8000, &pLocal14, 17, 100);
                    if (pLocal14)
                    {
                        pLocal13 = sub_0000000140C98E50(2, 189, tLocal4.n00, tLocal4.n04, (D2GameStrc*)pLocal1->pGame, (UNIT*)pLocal14, 1, 1, 0, 0);
                    }
                    else
                    {
                        pLocal13 = sub_0000000140C98E50(2, 189, tLocal4.n00, tLocal4.n04, (D2GameStrc*)pLocal1->pGame, (UNIT*)pLocal12, 1, 1, 0, 0);
                    }
                }
            }
            if (pLocal13)
            {
                pLocal2->aF8[nLocal3] = 1;
                pLocal2->aEC[nLocal3] = UnitGetIdEx((UNIT*)pLocal13, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a5q2.cpp", 961);
                EVENT_SetEvent((D2GameStrc*)((Game*)pLocal1->pGame), (UNIT*)((Unit*)pLocal13), 7, pLocal1->pGame->nFrame + 25, 0, 0, 0);
                DUNGEON_ToggleHasPortalFlag(UnitGetRoom((UNIT*)pLocal13), 0);
            }
            void* pLocal15 = sub_0000000140BC9360((D2GameStrc*)pArg1, pArg2);
            if (pLocal2->nA4 == pLocal2->nA8 + pLocal2->nAC && pLocal2->a86[0] && pLocal2->a86[1] && pLocal2->a86[2])
            {
                if (pLocal2->nAC > 11)
                {
                    pLocal1->nStatusFlags = 0;
                    QUESTS_UnitIterate(pLocal1, 3, 0, (int(*)(D2GameStrc*,UNIT*,void*))ACT5Q2_UnitIterate_StatusCyclerEx, 1);
                    if (!sub_00000001409A5180((void**)pLocal15, 36, 0) && !sub_00000001409A5180((void**)pLocal15, 36, 1))
                    {
                        sub_00000001409A5220((void**)pLocal15, 36, 13);
                        sub_00000001409A5220((void**)pLocal15, 36, 1);
                        if (pLocal2->nAC == 15)
                        {
                            sub_00000001409A5220((void**)pLocal15, 36, 5);
                        }
                        else
                        {
                            if (pLocal2->nAC == 14)
                            {
                                sub_00000001409A5220((void**)pLocal15, 36, 6);
                            }
                            else
                            {
                                sub_00000001409A5220((void**)pLocal15, 36, 7);
                            }
                        }
                    }
                    SUNIT_IterateUnitsOfType((D2GameStrc*)((Object_140C9B880*)pArg1), 0, pArg2, (void*)ACT5Q2_UnitIterate_SetPrimaryGoalDoneForPartyMembers);
                    SUNIT_IterateUnitsOfType((D2GameStrc*)((Object_140C9B880*)pArg1), 0, pArg2, (void*)ACT5Q2_UnitIterate_SetCompletionFlag);
                    SUNIT_IterateUnitsOfType((D2GameStrc*)((Object_140C9B880*)pArg1), 0, pArg2, (void*)ACT5Q2_UnitIterate_AttachCompletionSound);
                }
                else
                {
                    SUNIT_IterateUnitsOfType((D2GameStrc*)((Object_140C9B880*)pArg1), 0, pArg2, (void*)ACT5Q2_UnitIterate_SetCompletionFlag);
                }
                return;
            }
            else
            {
                sub_00000001409A5220((void**)pLocal15, 36, 4);
            }
            if (pLocal2->nA8 < 5)
            {
                pLocal1->nStatusFlags = 32;
                QUESTS_UnitIterate(pLocal1, 2, 0, (int(*)(D2GameStrc*,UNIT*,void*))ACT5Q2_UnitIterate_StatusCyclerEx, 1);
            }
            pLocal2->n84 = 0;
        }
    }
}

// 0x0000000140E0DB30
void sub_0000000140E0DB30(D2QuestDataStrc* pArg1, UNIT* pArg2)
{
    int nLocal1 = ((int(*)(UNIT*, const char*, int))UnitGetIdEx)(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a5q2.cpp", 0x416);
    Object_140E0DB30* pLocal2 = (Object_140E0DB30*)(&pArg1->tState);
    unsigned char nLocal3 = 0;
    int nLocal4 = 0;
    for (; nLocal4 < 3; ++nLocal4)
    {
        if (nLocal1 == pLocal2->anEC[nLocal4])
        {
            nLocal3 = 1;
            break;
        }
    }
    if (!nLocal3)
        return;
    switch ((int)UnitGetMode((UNIT const*)pArg2))
    {
    case 1:
        ((void(*)(UNIT*, int))UNITS_ChangeAnimMode)(pArg2, 2);
        break;
    case 2:
        if (pLocal2->an108[nLocal4] == 1)
            ++pLocal2->anFC[nLocal4];
        if (pLocal2->anFC[nLocal4] > 5)
            pLocal2->an10B[nLocal4] = 1;
        if (pLocal2->an10B[nLocal4])
            ((void(*)(UNIT*, int))UNITS_ChangeAnimMode)(pArg2, 3);
        break;
    case 3:
        ((void(*)(UNIT*, int))UNITS_ChangeAnimMode)(pArg2, 4);
    }
    ((void(*)(Game*, Unit*, int, unsigned int, int, int, int))EVENT_SetEvent)((*(Game**)&pArg1->pGame), (Unit*)pArg2, 7, (*(Game**)&pArg1->pGame)->n170 + 25, 0, 0, 0);
}

// 0x0000000140E0FC80
void sub_0000000140E0FC80(D2QuestDataStrc* pArg1, Object_140E0FC80* pArg2)
{
    if (((unsigned short(*)(void*, void*, int))UnitGetClassEx)(pArg2->p10, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a5q2.cpp", 113) == 515)
    {
        D2QuestDataStrc* pLocal1 = pArg1;
        Object_140E0FC80_1* pLocal2 = (Object_140E0FC80_1*)(&pLocal1->tState);
        if (pLocal2->n84 == 1 && pLocal2->nA8 < 5)
        {
            pLocal1->nStatusFlags = 0;
            QUESTS_UnitIterate(pLocal1, 1, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT5Q2_UnitIterate_StatusCyclerEx, true);
            pLocal2->n84 = 0;
            ((void**)&pLocal1->apfnCallbacks)[2] = nullptr;
        }
    }
}

// 0x0000000140E0FD50
static int sub_0000000140E0FD50(D2GameStrc* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000140BC9360(pArg1, pArg2);
    if (sub_00000001409A5180(pLocal1, 36, 0) == 1 || sub_00000001409A5180(pLocal1, 36, 1) == 1)
        return 0;
    D2QuestDataStrc* pLocal2 = QUESTS_GetQuestData(pArg1, 32);
    if (pLocal2)
    {
        if (pLocal2->fState == 2)
            sub_00000001409A5220(pLocal1, 36, 2);
        else if (pLocal2->fState == 3)
            sub_00000001409A5220(pLocal1, 36, 3);
    }
    return 0;
}

// 0x0000000140E0FE20
void ACT5Q2_Callback11_ScrollMessage(void* pArg1, Object_140E0FE20_1* pArg2)
{
    Object_140E0FE20* pLocal1 = (Object_140E0FE20*)pArg1;
    Object_140E0FE20_2* pLocal2 = (Object_140E0FE20_2*)(&pLocal1->n20);
    short nLocal3 = (short)pArg2->n28;
    unsigned short nLocal4 = pArg2->n30;
    if (nLocal3 == 515)
    {
        void* pLocal5 = sub_0000000140BC9360((D2GameStrc*)(pLocal1->p08), pArg2->p18);
        if (nLocal4 == 0x4E80)
        {
            pLocal2->n84 = 1;
            QUESTS_StateDebug((D2QuestDataStrc*)pLocal1, 2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a5q2.cpp", 220);
            SUNIT_IterateUnitsOfType((D2GameStrc*)((Object_140C9B880*)pLocal1->p08), 0, 0, (void*)sub_0000000140E0FD50);
            QUESTS_NPCActivateSpeeches(pArg2->p00, pArg2->p18, pArg2->p10);
            return;
        }
        if (nLocal4 == 0x4E8E && sub_00000001409A5180((void**)pLocal5, pLocal1->n2F0, 1) == 1)
        {
            void* pLocal6 = g_00000001499DDBA0;
            Object_140E0FE20_3 tLocal7;
            tLocal7.n08 = 3;
            unsigned char nLocal8 = 0;
            if (sub_00000001409A5180((void**)pLocal5, pLocal1->n2F0, 13))
            {
                if (pLocal1->n14 != 5)
                {
                    QUESTS_StateDebug((D2QuestDataStrc*)pLocal1, 5, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a5q2.cpp", 259);
                    ((void (*)(void*))pLocal1->p308)(pLocal1);
                    pLocal1->n1C = 0;
                    QUESTS_UnitIterate((D2QuestDataStrc*)pLocal1, 13, 0, (int(*)(D2GameStrc*,UNIT*,void*))ACT5Q2_UnitIterate_StatusCyclerEx, 0);
                }
                pLocal1->a270[2] = 0;
            }
            int nLocal9 = 3;
            if (sub_00000001409A5180((void**)pLocal5, 36, 6))
            {
                nLocal9 = 2;
            }
            else
            {
                if (sub_00000001409A5180((void**)pLocal5, 36, 7))
                {
                    nLocal9 = 1;
                }
            }
            int nLocal10 = 0;
            for (; nLocal10 < nLocal9; ++nLocal10)
            {
                void* pLocal11 = QUESTS_CreateItem((D2GameStrc*)(pArg2->p00), (UNIT*)(pArg2->p18), ((int*)pLocal6)[nLocal10], 0, 2, 1);
                if (pLocal11)
                {
                    nLocal8 = 1;
                }
            }
            if (nLocal8)
            {
                sub_00000001409A5220(pLocal5, pLocal1->n2F0, 0);
                sub_00000001409A52B0(pLocal5, pLocal1->n2F0, 1);
                sub_00000001409A5340(pLocal5, pLocal1->n2F0);
                QUESTS_AddPlayerGUID((Object_140DA07C0*)(&pLocal1->n1E8), UnitGetIdEx((UNIT*)pArg2->p18, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a5q2.cpp", 289));
                __stosb((unsigned char*)(&tLocal7), 0, 6);
                tLocal7.n00 = 93;
                tLocal7.n01 = 32;
                tLocal7.n02 = 2;
                SCMD_SendPacket0x5D(UnitGetClient((UNIT*)pArg2->p18), &tLocal7);
            }
            QUESTS_NPCActivateSpeeches(pArg2->p00, pArg2->p18, pArg2->p10);
        }
    }
}

// 0x0000000140E101D0
void ACT5Q2_Callback00_NpcActivate(Object_140E101D0* pArg1, Object_140E101D0_1* pArg2)
{
    Object_140E101D0* pLocal1 = pArg1;
    void* pLocal2 = ((void*(*)(void*, void*))sub_0000000140BC9360)(pLocal1->p08, pArg2->p18);
    int nLocal3 = sub_00000001409A5180(pLocal2, pLocal1->n2F0, 0);
    int nLocal4 = sub_00000001409A5180(pLocal2, pLocal1->n2F0, 13);
    short nLocal5 = UnitGetClassEx(pArg2->p10, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a5q2.cpp", 312);
    if (sub_00000001409A5180(pLocal2, pLocal1->n2F0, 1))
    {
        ((void(*)(void*, void*, short, int))QUESTS_InitScrollTextChain)(pLocal1, pArg2->p28, nLocal5, 3);
        return;
    }
    if (((int(*)(void*, int))QUESTS_CheckPlayerGUID)(pLocal1, ((int(*)(UNIT*, const char*, int))UnitGetIdEx)(pArg2->p18, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a5q2.cpp", 320)) == 1)
    {
        ((void(*)(void*, void*, short, int))QUESTS_InitScrollTextChain)(pLocal1, pArg2->p28, nLocal5, 4);
        return;
    }
    if (nLocal3 == 1)
        return;
    if (pLocal1->n14 >= 4 && nLocal4 == 0)
        return;
    if (!pLocal1->n11)
        return;
    int nLocal6 = g_00000001499DD558[(unsigned long long)(unsigned int)pLocal1->n14];
    if (nLocal6 == 2 && nLocal5 == 515 && sub_00000001409A5180(pLocal2, 36, 4))
    {
        ((void(*)(void*, void*, short, int))QUESTS_InitScrollTextChain)(pLocal1, pArg2->p28, nLocal5, 5);
        return;
    }
    if (nLocal6 != -1 && (unsigned long long)(long long)nLocal6 < 12)
        ((void(*)(void*, void*, short, int))QUESTS_InitScrollTextChain)(pLocal1, pArg2->p28, nLocal5, nLocal6);
}

// 0x0000000140E103D0
void ACT5Q2_UnitIterate_SetPrimaryGoalDone(D2GameStrc* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000140BC9360(pArg1, pArg2);
    if (sub_00000001409A5180((void**)pLocal1, 36, 0) == 1 || sub_00000001409A5180((void**)pLocal1, 36, 1) == 1)
    {
        return;
    }
    void* pLocal2 = UnitGetRoom((UNIT*)pArg2);
    if (!pLocal2)
    {
        return;
    }
    int nLocal3 = RoomGetLevelID((ROOM*)((ROOM*)pLocal2));
    if (!nLocal3 || DrlgGetActNum(pArg1->gameVersion, nLocal3) != 4)
    {
        return;
    }
    sub_00000001409A5220((void**)pLocal1, 36, 13);
    sub_00000001409A5220((void**)pLocal1, 36, 1);
    D2QuestDataStrc* pLocal4 = (D2QuestDataStrc*)QUESTS_GetQuestData(pArg1, 32);
    Object_140E103D0_2* pLocal5 = (Object_140E103D0_2*)(&pLocal4->tState);
    if (pLocal5->nAC == 15)
    {
        sub_00000001409A5220((void**)pLocal1, 36, 5);
        return;
    }
    if (pLocal5->nAC == 14)
    {
        sub_00000001409A5220((void**)pLocal1, 36, 6);
        return;
    }
    sub_00000001409A5220((void**)pLocal1, 36, 7);
}

// 0x0000000140E10540
int sub_0000000140E10540(Object_140E10540* pArg1, Object_140E10540_1* pArg2)
{
    Object_140E10540* pLocal1 = pArg1;
    ((int(*)(void*, int))QUESTS_FastRemovePlayerGUID)(&pLocal1->n1E8, ((int(*)(UNIT*, const char*, int))UnitGetIdEx)(pArg2->p18, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a5q2.cpp", 402));
    Object_140E10540_2* pLocal2 = (Object_140E10540_2*)(&pLocal1->n20);
    return ((int(*)(void*, int))QUESTS_FastRemovePlayerGUID)(&pLocal2->n00, ((int(*)(UNIT*, const char*, int))UnitGetIdEx)(pArg2->p18, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a5q2.cpp", 404));
}

// 0x0000000140E105D0
static int ACT5Q2_UnitIterate_SetCompletionFlag(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000140BC9360((D2GameStrc*)pArg1, pArg2);
    if (sub_00000001409A5180(pLocal1, 36, 0) == 1 || sub_00000001409A5180(pLocal1, 36, 1) == 1 || sub_00000001409A5180(pLocal1, 36, 13) == 1)
        return 0;
    sub_00000001409A5220(pLocal1, 36, 14);
    sub_0000000140DA0410((UNIT*)pArg2, 32, 0);
    return 0;
}

// 0x0000000140E10680
int sub_0000000140E10680(D2QuestDataStrc* pArg1, UNIT* pArg2)
{
    Object_140E10680* pLocal1 = (Object_140E10680*)(&pArg1->tState);
    int nLocal2 = ((int(*)(UNIT*, const char*, int))UnitGetIdEx)(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a5q2.cpp", 427);
    for (int nLocal3 = 0; nLocal3 < 3; ++nLocal3)
    {
        for (int nLocal4 = 0; nLocal4 < 5; ++nLocal4)
        {
            if (nLocal2 == (&pLocal1->atB0[nLocal3])->an00[nLocal4])
                return nLocal3;
        }
    }
    return -1;
}

// 0x0000000140E10730
static void ACT5Q2_GetWussieGroupIndex(D2QuestDataStrc* pArg1, void* pArg2)
{
    int nLocal1 = sub_0000000140E10680(pArg1, (UNIT*)pArg2);
    if (nLocal1 >= 0)
    {
        Object_140E10730_1* pLocal2 = (Object_140E10730_1*)(&pArg1->tState);
        ++pLocal2->a114[nLocal1];
        if (pLocal2->a114[nLocal1] >= 5)
        {
            pLocal2->a108[nLocal1] = 1;
        }
    }
}

// 0x0000000140E107C0
void ACT5Q2_Callback08_MonsterKilled(D2QuestDataStrc* pArg1, Object_140E107C0_1* pArg2)
{
    D2QuestDataStrc* pLocal1 = pArg1;
    Object_140E107C0* pLocal2 = (Object_140E107C0*)(&pLocal1->tState);
    if (pLocal1->bNotIntro)
    {
        if (UnitGetClassEx(pArg2->p10, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a5q2.cpp", 467) == 434)
        {
            DUNGEON_ToggleHasPortalFlag(UnitGetRoom(pArg2->p10), 0);
            ROOM* pLocal3 = UnitGetRoom(pArg2->p10);
            if (pLocal3)
            {
                void** pLocal4;
                unsigned int nLocal5;
                RoomGetClientRooms(pLocal3, (ROOM***)(&pLocal4), (int*)(&nLocal5));
                for (unsigned int nLocal6 = 0; nLocal6 < nLocal5; ++nLocal6)
                {
                    UNIT* pLocal7 = (UNIT*)sub_000000014090E170(pLocal4[(unsigned long long)nLocal6]);
                    while (pLocal7)
                    {
                        if (UnitGetType(pLocal7) == 1 && UnitGetClassEx(pLocal7, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a5q2.cpp", 485) == 534 && UnitGetMode((UNIT const*)pLocal7) != 12 && UnitGetMode((UNIT const*)pLocal7) && sub_00000001409A26A0(pLocal7, pArg2->p10) < 15)
                        {
                            int nLocal8 = ((int(*)(UNIT*, const char*, int))UnitGetIdEx)(pLocal7, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a5q2.cpp", 489);
                            pLocal2->an120[pLocal2->n15C] = nLocal8;
                            ++pLocal2->n15C;
                            ++pLocal2->nAC;
                        }
                        pLocal7 = sub_00000001409F4150(pLocal7);
                    }
                }
            }
        }
        else
        {
            for (int nLocal9 = 0; nLocal9 < pLocal2->n15C; ++nLocal9)
            {
                if (((int(*)(UNIT*, const char*, int))UnitGetIdEx)(pArg2->p10, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a5q2.cpp", 506) == pLocal2->an120[nLocal9])
                {
                    ((void(*)(void*, void*))ACT5Q2_GetWussieGroupIndex)(pLocal1, pArg2->p10);
                    return;
                }
            }
            ++pLocal2->nA8;
        }
        if (pLocal2->nA8 >= 5 && pLocal1->fLastState != 12)
        {
            pLocal1->nStatusFlags = 0;
            QUESTS_UnitIterate(pLocal1, 12, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT5Q2_UnitIterate_StatusCyclerEx, true);
            pLocal2->n84 = 0;
            ((UNIT*(*)(D2GameStrc*, int, void*, int (*)(D2GameStrc*, UNIT*, void*)))SUNIT_IterateUnitsOfType)(pLocal1->pGame, 0, pArg2->p18, (int(*)(D2GameStrc*,UNIT*,void*))ACT5Q2_UnitIterate_SetCompletionFlag);
        }
        ((void(*)(void*, void*))ACT5Q2_GetWussieGroupIndex)(pLocal1, pArg2->p10);
    }
}

// 0x0000000140E10AE0
void ACT5Q2_Callback03_ChangedLevel(D2QuestDataStrc* pArg1, D2QuestArgStrc* pArg2)
{
    D2QuestDataStrc_in10AE0* pLocal1 = ((D2QuestDataStrc_in10AE0*)pArg1);
    int nLocal2 = pArg2->nOldLevelId;
    int nLocal3 = pArg2->nNewLevelId;
    if (nLocal3 >= 111 && nLocal3 <= 112 && pLocal1->bNotIntro && pLocal1->nC8 < 5)
    {
        unsigned char nLocal4 = 0;
        if (pLocal1->fState == 1 || pLocal1->fState == 2)
        {
            ((void(*)(D2QuestDataStrc_in10AE0*, int, const char*, int))QUESTS_StateDebug)(pLocal1, 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a5q2.cpp", 567);
            nLocal4 = 1;
        }
        if (!pLocal1->n13)
        {
            pLocal1->nStatusFlags = 0;
            ((void(*)(D2QuestDataStrc_in10AE0*, int, UNIT*, int (*)(D2GameStrc*, UNIT*, void*), bool))QUESTS_UnitIterate)(pLocal1, 1, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT5Q2_UnitIterate_StatusCyclerEx, true);
            pLocal1->ap270[2] = nullptr;
            nLocal4 = 1;
        }
        if (nLocal4)
            ((UNIT*(*)(D2GameStrc*, int, void*, int (*)(D2GameStrc*, UNIT*, void*)))SUNIT_IterateUnitsOfType)(pLocal1->pGame, 0, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140E0FD50);
        return;
    }
    if (nLocal2 == 109)
    {
        ((int(*)(void*, void*))QUESTS_QuickRemovePlayerGUID)(pLocal1, pArg2);
        if (pLocal1->fState == 2)
        {
            void* pLocal5 = ((void*(*)(void*, void*))sub_0000000140BC9360)((*(void**)&pArg2->ptGame), (*(void**)&pArg2->hPlayer));
            if (sub_00000001409A5180(pLocal5, pLocal1->nQuestFlag, 0) == 1 || sub_00000001409A5180(pLocal5, pLocal1->nQuestFlag, 1) == 1)
                return;
            ((void(*)(D2QuestDataStrc_in10AE0*, int, const char*, int))QUESTS_StateDebug)(pLocal1, 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a5q2.cpp", 594);
            ((UNIT*(*)(D2GameStrc*, int, void*, int (*)(D2GameStrc*, UNIT*, void*)))SUNIT_IterateUnitsOfType)(pLocal1->pGame, 0, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140E0FD50);
            if (!pLocal1->n13 && pLocal1->bNotIntro && pLocal1->nC8 < 5)
            {
                pLocal1->nStatusFlags = 0;
                ((void(*)(D2QuestDataStrc_in10AE0*, int, UNIT*, int (*)(D2GameStrc*, UNIT*, void*), bool))QUESTS_UnitIterate)(pLocal1, 1, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT5Q2_UnitIterate_StatusCyclerEx, true);
                pLocal1->ap270[2] = nullptr;
            }
        }
    }
}

// 0x0000000140E10D40
unsigned char ACT5Q2_ActiveFilterCallback(Object_140E10D40* pArg1, short nArg2, void* pArg3, void* pArg4)
{
    if (nArg2 == 515)
    {
        if (pArg1->n14 == 1)
        {
            if (sub_00000001409A5180(pArg4, pArg1->n2F0, 0) || sub_00000001409A5180(pArg4, pArg1->n2F0, 1))
                return 0;
            return 1;
        }
        if (sub_00000001409A5180(pArg4, pArg1->n2F0, 1))
            return 1;
    }
    if (nArg2 == 534 && !sub_00000001409A5180(pArg4, 36, 0) && !sub_00000001409A5180(pArg4, 36, 1))
        return 1;
    return 0;
}

// 0x0000000140E10E30
unsigned char sub_0000000140E10E30(Object_140E10E30* pArg1)
{
    if (pArg1->n14 == 5 || !pArg1->n11)
    {
        D2QuestDataStrc* pLocal1 = QUESTS_GetQuestData(pArg1->p08, pArg1->n18);
        if (pLocal1)
            return (*(Fn_140E10E30*)&pLocal1->pfnStatus)(pLocal1);
        return 0;
    }
    else
    {
        if (!pArg1->n14)
            pArg1->n14 = 1;
        return 1;
    }
}

// 0x0000000140E10EC0
void ACT5Q2_Callback14_PlayerJoinedGame(void* pArg1, Object_140E10EC0* pArg2)
{
    sub_00000001409A52B0(sub_0000000140BC9360((D2GameStrc*)(pArg2->p00), pArg2->p18), 36, 4);
}

// 0x0000000140E10F10
void ACT5Q2_Callback13_PlayerStartedGame(Object_140E10F10* pArg1, Object_140E10F10_1* pArg2)
{
    Object_140E10F10* pLocal1 = pArg1;
    void* pLocal2 = sub_0000000140BC9360((D2GameStrc*)(pArg2->p00), pArg2->p18);
    sub_00000001409A52B0(pLocal2, pLocal1->n2F0, 4);
    if (sub_00000001409A5180(pLocal2, pLocal1->n2F0, 0) || sub_00000001409A5180(pLocal2, pLocal1->n2F0, 15))
        return;
    else if (sub_00000001409A5180(pLocal2, pLocal1->n2F0, 1) == 1)
        return;
    else
    {
        if (sub_00000001409A5180(pLocal2, pLocal1->n2F0, 3) == 1)
        {
            pLocal1->n13 = 1;
            pLocal1->n14 = 3;
            return;
        }
        if (sub_00000001409A5180(pLocal2, pLocal1->n2F0, 2) == 1)
        {
            pLocal1->n13 = 1;
            pLocal1->n14 = 2;
        }
    }
}

// 0x0000000140E11040
int ACT5Q2_SpawnCagedWussies(D2QuestDataStrc* pArg1, Object_140E11040_1* pArg2, int nArg3)
{
    int nLocal1 = 0;
    if (pArg1 && pArg1->bNotIntro)
    {
        for (int nLocal2 = 0; nLocal2 < 25; ++nLocal2)
        {
            UNIT* pLocal3 = (UNIT*)((void*(*)(void*, void*, int, int, int, int, int, unsigned short))D2GAME_SpawnMonster)((*(void**)&pArg1->pGame), pArg2->p10, pArg2->n28, pArg2->n2C, 534, 1, 5, 0);
            if (pLocal3)
            {
                pLocal3->dwFlags |= 0x3000000;
                Object_140E11040_2* pLocal4 = (Object_140E11040_2*)(&pArg1->tState);
                (&pLocal4->atB0[nArg3])->an00[nLocal1] = ((int(*)(UNIT*, const char*, int))UnitGetIdEx)(pLocal3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a5q2.cpp", 748);
                ++nLocal1;
                ((int(*)(void*, void*, int))QUESTS_CreateChainRecord)((*(void**)&pArg1->pGame), pLocal3, 32);
                if (nLocal1 >= 5)
                    return nLocal1;
            }
        }
    }
    return nLocal1;
}

