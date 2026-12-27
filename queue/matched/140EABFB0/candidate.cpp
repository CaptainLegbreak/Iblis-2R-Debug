// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"

typedef void (*Fn_140EABFB0)(void*);
struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_140EAB890;
struct Object_140EABFB0;
struct Object_140EABFB0_1;
struct ROOM;
struct UNIT;
struct sub_0000000140DA52F0_Arg;
struct sub_0000000140DA52F0_Arg
{
    sub_0000000140DA52F0_Arg(unsigned char);   // 0x0000000140DA52F0
    sub_0000000140DA52F0_Arg(const sub_0000000140DA52F0_Arg&);
    char _unk0x00[0x2];
};
struct Object_140EABFB0_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    unsigned char n09;                      // 0x09
    unsigned char n0A;                      // 0x0A
    char _unk0x0B[0x4];
    unsigned char n0F;                      // 0x0F
    char _unk0x10[0x2C];
    unsigned char n3C;                      // 0x3C
};
struct Object_140EABFB0
{
    D2GameStrc* p00;                        // 0x00
    char _unk0x08[0x8];
    void* p10;                              // 0x10
    UNIT* p18;                              // 0x18
    char _unk0x20[0x8];
    short n28;                              // 0x28
    char _unk0x2A[0x6];
    unsigned short n30;                     // 0x30
};
struct D2QuestDataStrc
{
    char _unk0x00[0x8];
    D2GameStrc* pGame;                      // 0x08
    char _unk0x10[0x1];
    unsigned char bNotIntro;                // 0x11
    char _unk0x12[0xA];
    unsigned char nStatusFlags;             // 0x1C
    char _unk0x1D[0x3];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x1C7];
    unsigned char n1E8;                     // 0x1E8
    char _unk0x1E9[0x87];
    void* ap270[1];                         // 0x270
    char _unk0x278[0x90];
    Fn_140EABFB0 p308;                      // 0x308
};

extern unsigned char g_0000000145D74E33;   // 0x0000000145D74E33
int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409A5220(void*, int, int);   // 0x00000001409A5220
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409A52B0(void*, int, int);   // 0x00000001409A52B0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
// iblis: differs the types here are placeholders, and the code is the same
int D2GAME_CreatePortalObject(D2GameStrc*, UNIT*, ROOM*, int, int, int, UNIT**, int, int, int);   // 0x0000000140BF0390
UNIT* SUNIT_IterateUnitsOfType(D2GameStrc*, int, void*, int(*)(D2GameStrc*,UNIT*,void*));   // 0x0000000140C9B880
// iblis: differs the types here are placeholders, and the code is the same
D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660
void QUESTS_DeleteItem(void*, void*, int, sub_0000000140DA52F0_Arg);   // 0x0000000140D9FA30
// iblis: differs the caller makes a copy of the object: it is passed by value
void QUESTS_UnitIterate(D2QuestDataStrc*, int, UNIT*, int(*)(D2GameStrc*,UNIT*,void*), bool);   // 0x0000000140DA0340
void QUESTS_StateDebug(D2QuestDataStrc*, int, char const*, int);   // 0x0000000140DA06A0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140DA0740(void*, int, int);   // 0x0000000140DA0740
void QUESTS_AddPlayerGUID(void*, int);   // 0x0000000140DA07C0
// iblis: differs the types here are placeholders, and the code is the same
void QUESTS_UpdatePlayerFlags(void*, void*);   // 0x0000000140DA0FE0
// iblis: differs the types here are placeholders, and the code is the same
void QUESTS_NPCActivateSpeeches(void*, void*, void*);   // 0x0000000140DA11D0
int sub_0000000140EAB6B0(void*, void*, void*);   // 0x0000000140EAB6B0
void* sub_0000000140EAB890(D2QuestDataStrc*, Object_140EAB890*);   // 0x0000000140EAB890
int sub_0000000140EABAD0(D2GameStrc*, UNIT*, void*);   // 0x0000000140EABAD0
int ACT2Q6_UnitIterate_SetPrimaryGoalDoneForPartyMembers(void*, void*, void*);   // 0x0000000140EABD10
int sub_0000000140EABDA0(void*, void*, void*);   // 0x0000000140EABDA0

// 0x0000000140EABFB0
void sub_0000000140EABFB0(D2QuestDataStrc* pArg1, Object_140EABFB0* pArg2)
{
    D2QuestDataStrc* pLocal1 = pArg1;
    void* pLocal2 = sub_0000000140BC9360(pArg2->p00, pArg2->p18);
    short nLocal3 = pArg2->n28;
    unsigned short nLocal4 = pArg2->n30;
    Object_140EABFB0_1* pLocal5 = (Object_140EABFB0_1*)(&pLocal1->n20);
    if (nLocal3 == 251)
    {
        if (pLocal1->bNotIntro && nLocal4 == 302 && !pLocal5->n0F)
        {
            pLocal5->n3C = 1;
            int nLocal6 = UnitGetGameY(pArg2->p18);
            int nLocal7 = UnitGetGameX(pArg2->p18);
            ROOM* pLocal8 = UnitGetRoom(pArg2->p18);
            UNIT* pLocal9 = pArg2->p18;
            D2GameStrc* pLocal10 = pLocal1->pGame;
            if (D2GAME_CreatePortalObject(pLocal10, pLocal9, pLocal8, nLocal7, nLocal6, 40, nullptr, 59, 0, 0))
            {
                QUESTS_StateDebug(pLocal1, 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a2q6.cpp", 508);
                SUNIT_IterateUnitsOfType(pArg2->p00, 0, pArg2->p10, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140EABAD0);
                SUNIT_IterateUnitsOfType(pArg2->p00, 0, pArg2->p10, (int(*)(D2GameStrc*,UNIT*,void*))ACT2Q6_UnitIterate_SetPrimaryGoalDoneForPartyMembers);
                SUNIT_IterateUnitsOfType(pArg2->p00, 0, pArg2->p10, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140EABDA0);
                pLocal5->n0F = 1;
                pLocal5->n09 = 1;
                pLocal1->ap270[2] = (void*)sub_0000000140EAB890;
            }
            pLocal5->n3C = 0;
        }
        return;
    }
    if (nLocal3 == 201)
    {
        if (nLocal4 == 430)
        {
            QUESTS_NPCActivateSpeeches(pArg2->p00, pArg2->p18, pArg2->p10);
            QUESTS_StateDebug(pLocal1, 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a2q6.cpp", 527);
            D2QuestDataStrc* pLocal11 = QUESTS_GetQuestData(pLocal1->pGame, 10);
            pLocal5->n08 = 1;
            pLocal1->ap270[2] = (void*)sub_0000000140EAB890;
            if (pLocal11)
                pLocal11->p308(pLocal11);
        }
        if (nLocal4 == 442 && sub_00000001409A5180(pLocal2, 14, 3))
        {
            if (sub_00000001409A5180(pLocal2, 14, 13))
                QUESTS_StateDebug(pLocal1, 5, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a2q6.cpp", 550);
            pLocal5->n0A = 1;
            pLocal1->ap270[2] = (void*)sub_0000000140EAB890;
            sub_00000001409A5220(pLocal2, 14, 4);
            sub_00000001409A52B0(pLocal2, 14, 3);
            QUESTS_NPCActivateSpeeches(pArg2->p00, pArg2->p18, pArg2->p10);
        }
        return;
    }
    if (nLocal3 == 210)
    {
        if (nLocal4 == 450 && sub_00000001409A5180(pLocal2, 14, 4))
        {
            if (sub_00000001409A5180(pLocal2, 10, 0))
            {
                QUESTS_DeleteItem(pArg2->p00, pArg2->p18, 0x20747368, sub_0000000140DA52F0_Arg(g_0000000145D74E33));
                QUESTS_DeleteItem(pArg2->p00, pArg2->p18, 0x20706976, sub_0000000140DA52F0_Arg(g_0000000145D74E33));
                QUESTS_DeleteItem(pArg2->p00, pArg2->p18, 0x2066736D, sub_0000000140DA52F0_Arg(g_0000000145D74E33));
                QUESTS_DeleteItem(pArg2->p00, pArg2->p18, 0x20317274, sub_0000000140DA52F0_Arg(g_0000000145D74E33));
            }
            if (sub_00000001409A5180(pLocal2, 14, 13))
            {
                sub_0000000140DA0740(pLocal1->pGame, 14, 13);
                QUESTS_StateDebug(pLocal1, 5, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a2q6.cpp", 575);
                pLocal1->nStatusFlags = 0;
                QUESTS_UnitIterate(pLocal1, 13, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140EAB6B0, true);
            }
            sub_00000001409A5220(pLocal2, 14, 0);
            QUESTS_UpdatePlayerFlags(pLocal1->pGame, pArg2->p18);
            sub_00000001409A52B0(pLocal2, 14, 4);
            int nLocal12 = UnitGetIdEx(pArg2->p18, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a2q6.cpp", 582);
            void* pLocal13 = &pLocal1->n1E8;
            QUESTS_AddPlayerGUID(pLocal13, nLocal12);
        }
        return;
    }
    switch (nLocal4)
    {
    case 445:
        sub_00000001409A5220(pLocal2, 14, 6);
        break;
    case 446:
        sub_00000001409A5220(pLocal2, 14, 7);
        break;
    case 449:
        sub_00000001409A5220(pLocal2, 14, 8);
        break;
    case 444:
        sub_00000001409A5220(pLocal2, 14, 9);
        break;
    case 452:
        sub_00000001409A5220(pLocal2, 14, 10);
        break;
    case 447:
        sub_00000001409A5220(pLocal2, 14, 11);
    }
}
