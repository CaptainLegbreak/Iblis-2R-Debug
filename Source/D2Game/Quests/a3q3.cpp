// Source/D2Game/Quests/a3q3.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 18 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "D2R/Quest.h"
#include "D2R/Game.h"
#include "D2Game/QuestsPrivate.h"


struct D2Act3Quest3StateStrc;
struct D2EventClockStrc;
struct D2EventQueueStrc;
struct D2EventTimeStrc;
struct D2ItemMatchStrc;
struct D2ItemsTxt;
struct D2NoValueStrc;
struct D2ObjectsTxt;
struct D2PlayerDataStrc;
struct D2QuestDataStrc_in38710;
struct D2QuestRewardCallStrc;
struct D2QuestRewardStrc;
struct Object_140ADBD30;
struct Object_140C9B880;
struct Object_140F324C0;
struct Object_140F324C0_2;
struct Object_140F33B10;
struct Object_140F33B10_1;
struct Object_140F37C80;
struct Object_140F37C80_1;
struct Object_140F37D60;
struct Object_140F37D60_1;
struct Object_140F37F70;
struct Object_140F37F70_1;
struct Object_140F380B0;
struct Object_140F380B0_1;
struct Object_140F38DF0;
struct Object_140F39030;
struct Object_140F39030_1;
struct Object_140F39030_2;
struct Object_140F391C0;
struct Object_140F391C0_1;
struct Object_140F391C0_2;
struct Object_140F39260;
struct Object_140F39260_1;
struct Object_140F39260_2;
struct Object_140F395A0_1;
struct Object_140F395A0_1_in397B0;
struct Object_140F39660;
struct Object_140F39660_1;
struct Object_140F39660_2;
struct Object_140F397B0;

enum class Byte : unsigned char {};
enum class D2Difficulty : unsigned char
{
    Normal,
    Nightmare,
    Hell
};

typedef void (*D2QuestCallback_in38710)(D2QuestDataStrc_in38710* pQuest, D2QuestArgStrc* pArgs);
typedef void (*D2QuestStatusFunction_in38710)(D2QuestDataStrc_in38710* pQuest);
struct D2Act3Quest3StateStrc
{
    char _unk0x000[0x6];
    unsigned char bTimer;                   // 0x006
    char _unk0x007[0x21];
    int nObjectGUID;                        // 0x028
    int nObjectMode;                        // 0x02C
};
struct D2EventClockStrc
{
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual long long GetTime();
};
struct D2EventQueueStrc
{
    char n00;                               // 0x00

    void Post(const char* szName, const D2EventTimeStrc& tTime, const D2QuestRewardCallStrc& tCall);   // 0x0000000140F431E0
};
struct D2EventTimeStrc
{
    const void* pTime;                      // 0x00

    D2EventTimeStrc(const D2EventTimeStrc& tOther);
};
struct D2ItemMatchStrc
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01

    D2ItemMatchStrc(D2NoValueStrc tNone);   // 0x0000000140DA52F0
    D2ItemMatchStrc(const D2ItemMatchStrc& tOther);
};
struct D2ItemsTxt
{
    char _unk0x00[0x80];
    int n80;                                // 0x80
    char _unk0x84[0x60];
    int nE4;                                // 0xE4
    char _unk0xE8[0x4C];
    short n134;                             // 0x134
    char _unk0x136[0x4];
    unsigned char n13A;                     // 0x13A
    unsigned char bQuestDifficulty;         // 0x13B
};
struct D2NoValueStrc
{
    char n00;                               // 0x00
};
struct D2ObjectsTxt
{
    char _unk0x00[0x98];
    unsigned int dwFrameCnt[8];             // 0x98
    char _unk0xB8[0x46];
    unsigned char abOperable[2];            // 0xFE
};
struct D2PlayerDataStrc
{
    char _unk0x00[0x40];
    void* ahQuestRecords[3];                // 0x40
};
struct D2QuestDataStrc_in38710
{
    char _unk0x000[0x8];
    D2GameStrc* pGame;                      // 0x008
    char _unk0x010[0x1];
    unsigned char bNotIntro;                // 0x011
    char _unk0x012[0x1];
    unsigned char nState;                   // 0x013
    unsigned char fState;               // 0x014
    char _unk0x015[0x7];
    unsigned char nStatusFlags;             // 0x01C
    char _unk0x01D[0x4];
    unsigned char b01;                      // 0x021
    char _unk0x022[0x5];
    unsigned char bReturned;                // 0x027
    char _unk0x028[0x14];
    int nGidbinns;                          // 0x03C
    char _unk0x040[0x1A8];
    char tPlayerGUIDs[1];                   // 0x1E8
    char _unk0x1E9[0x11F];
    D2QuestStatusFunction_in38710 pfnStatus;    // 0x308
};
struct D2QuestRewardCallStrc
{
    void* pCall;                            // 0x00

    D2QuestRewardCallStrc(const D2QuestRewardCallStrc& tOther);
};
struct D2QuestRewardStrc
{
    void* ap00[0x18 / 8];

    D2QuestRewardStrc(int nPlayerGUID, D2GameStrc* ptGame, int& nReward);   // 0x0000000140F433B0
};
struct Object_140F324C0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    char _unk0x10[0x18];
    int n28;                            // 0x28
    int n2C;                            // 0x2C
};
struct Object_140F324C0_2
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
    int n14;                            // 0x14
    char _unk0x18[0x10];
    int n28;                            // 0x28
    int n2C;                            // 0x2C
};
struct Object_140F33B10
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Object_140F33B10_1
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
    char _unk0x03[0x21];
    int n24;                            // 0x24
};
struct Object_140F37C80
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};
struct Object_140F37C80_1
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
    char _unk0x02[0x4];
    unsigned char n06;                      // 0x06
    unsigned char n07;                      // 0x07
};
struct Object_140F37D60
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1F];
    unsigned char n20;                      // 0x20
};
struct Object_140F37D60_1
{
    char _unk0x00[0x8];
    D2GameStrc* p08;                    // 0x08
    char _unk0x10[0x1];
    unsigned char n11;                      // 0x11
    char _unk0x12[0xE];
    unsigned char n20;                      // 0x20
};
struct Object_140F37F70
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    char _unk0x10[0x4];
    unsigned char n14;                      // 0x14
};
struct Object_140F37F70_1
{
    void* p00;                              // 0x00
    void* _unk0x08[1];
};
struct Object_140F380B0
{
    char _unk0x00[0x14];
    unsigned char n14;                      // 0x14
};
struct Object_140F380B0_1
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    UNIT* p10;                              // 0x10
    UNIT* p18;                              // 0x18
    char _unk0x20[0x8];
    void* p28;                              // 0x28
};
struct Object_140F38DF0
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    UNIT* p10;                              // 0x10
    UNIT* p18;                              // 0x18
};
struct Object_140F39030
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};
struct Object_140F39030_1
{
    char _unk0x00[0x1C];
    int n1C;                                // 0x1C
    unsigned char n20;                      // 0x20
};
struct Object_140F39030_2
{
    void* p00;                              // 0x00
    char _unk0x08[0x10];
    UNIT* p18;                              // 0x18
};
struct Object_140F391C0
{
    char _unk0x00[0x11];
    unsigned char n11;                  // 0x11
    char _unk0x12[0x2];
    unsigned char n14;                  // 0x14
    char _unk0x15[0xB];
    unsigned char n20;                  // 0x20
};
struct Object_140F391C0_1
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_140F391C0_2
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1B];
    int n1C;                            // 0x1C
    unsigned char n20;                  // 0x20
};
struct Object_140F39260
{
    void* p00;                              // 0x00
    char _unk0x08[0x10];
    UNIT* p18;                              // 0x18
};
struct Object_140F39260_1
{
    char _unk0x00[0x8];
    D2GameStrc* p08;                        // 0x08
    char _unk0x10[0x1];
    unsigned char n11;                      // 0x11
    char _unk0x12[0x1];
    unsigned char n13;                      // 0x13
    unsigned char n14;                      // 0x14
    char _unk0x15[0xB];
    unsigned char n20;                      // 0x20
};
struct Object_140F39260_2
{
    char _unk0x00[0x1C];
    int n1C;                                // 0x1C
    char _unk0x20[0xC];
    int n2C;                                // 0x2C
};
struct Object_140F395A0_1
{
    char _unk0x00[0x2];
    unsigned char n02;                      // 0x02
    unsigned char n03;                      // 0x03
    unsigned char n04;                      // 0x04
    char _unk0x05[0x1F];
    int n24;                                // 0x24
};
struct Object_140F395A0_1_in397B0
{
    char _unk0x00[0x2];
    unsigned char n02;                      // 0x02
    unsigned char n03;                      // 0x03
    char _unk0x04[0x1];
    unsigned char n05;                      // 0x05
    char _unk0x06[0x2];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    char _unk0x10[0x8];
    unsigned char n18;                      // 0x18
};
struct Object_140F39660
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    char _unk0x10[0x1];
    unsigned char n11;                  // 0x11
    char _unk0x12[0xE];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x24F];
    long long a270[1];
};
struct Object_140F39660_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1];
    unsigned char n02;                  // 0x02
};
struct Object_140F39660_2
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_140F397B0
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x24F];
    void* ap270[1];                         // 0x270
};

extern int g_00000001499EE5E0[];   // 0x00000001499EE5E0
extern const char g_0000000145BDCC78[];   // 0x0000000145BDCC78
extern const D2NoValueStrc g_0000000145D80283;   // 0x0000000145D80283


void QUESTS_UnitIterate(D2QuestDataStrc* pArg1, int nArg2, UNIT* pArg3, int (*pfnIterate)(D2GameStrc*, UNIT*, void*), bool bArg5);   // 0x0000000140DA0340

void ACT3Q3_Callback02_NpcDeactivate(D2QuestDataStrc* pArg1, Object_140F37C80* pArg2);
void ACT3Q3_Callback00_NpcActivate(Object_140F380B0* pArg1, Object_140F380B0_1* pArg2);
void ACT3Q3_Callback03_ChangedLevel(void* pArg1, D2QuestArgStrc* pArg2);
static int ACT3Q3_UnitIterate_SetCompletionFlag(void* pArg1, void* pArg2, void* pArg3);
void ACT3Q3_Callback11_ScrollMessage(D2QuestDataStrc* pQuestData, D2QuestArgStrc* pArgs);
void* ACT3Q3_Callback04_ItemPickedUp(D2QuestDataStrc* pArg1, Object_140F38DF0* pArg2);
void sub_0000000140F39030(Object_140F39030* pArg1, Object_140F39030_2* pArg2);
void ACT3Q3_Callback09_PlayerDroppedWithQuestItem(void* pArg1, Object_140F391C0_1* pArg2);
void ACT3Q3_Callback13_PlayerStartedGame(Object_140F39260_1* pArg1, Object_140F39260* pArg2);
static void ACT3Q3_SpawnFetishBoss(void* pArg1, void* pArg2, Object_140F395A0_1* pArg3);
static void ACT3Q3_Callback08_MonsterKilled(void* pArg1, Object_140F39660_2* pArg2);
bool sub_0000000140F397B0(D2GameStrc* pArg1, Object_140F397B0* pArg2);


// 0x0000000140F301E0
void ACT3Q3_Timer_OpenObject(D2GameStrc* ptGame)
{
    D2QuestDataStrc* pQuest = QUESTS_GetQuestData(ptGame, 17);
    if (pQuest)
    {
        D2Act3Quest3StateStrc* pState = (D2Act3Quest3StateStrc*)(char*)&pQuest->tState;
        pState->bTimer = 0;
        UNIT* hObject = SUNIT_GetServerUnit(ptGame, 2, pState->nObjectGUID);
        if (hObject)
        {
            UNITS_ChangeAnimMode(hObject, 1);
#line 1130 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q3.cpp"
            D2ObjectsTxt* ptObjectsTxt = (D2ObjectsTxt*)sub_0000000140A82780(ptGame->gameVersion, UnitGetClassEx(hObject, __FILE__, __LINE__));
            EVENT_SetEvent(ptGame, hObject, 1, 1 + ptGame->nFrame + (ptObjectsTxt->dwFrameCnt[1] >> 8), 0, 0, 0);
            pState->nObjectMode = 2;
        }
    }
}

// 0x0000000140F324C0
void sub_0000000140F324C0(Object_140F324C0* pArg1)
{
    D2QuestDataStrc* pLocal1 = (D2QuestDataStrc*)QUESTS_GetQuestData((D2GameStrc*)pArg1->p00, 17);
    if (pLocal1)
    {
        Object_140F324C0_2* pLocal2 = (Object_140F324C0_2*)(&pLocal1->tState);
        pLocal2->n28 = UnitGetIdEx((UNIT*)pArg1->p08, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q3.cpp", 0x47B);
        pLocal2->n10 = pArg1->n28;
        pLocal2->n14 = pArg1->n2C;
        UNITS_ChangeAnimMode((UNIT*)pArg1->p08, pLocal2->n2C);
    }
}

// 0x0000000140F33B10
void sub_0000000140F33B10(Object_140F33B10* pArg1, void* pArg2)
{
    Object_140F33B10_1* pLocal1 = (Object_140F33B10_1*)(&pArg1->n20);
    if (pLocal1->n02 == 1 && pLocal1->n24 == UnitGetIdEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q3.cpp", 0x443))
    {
        pLocal1->n02 = 0;
    }
}

// 0x0000000140F37C80
void ACT3Q3_Callback02_NpcDeactivate(D2QuestDataStrc* pArg1, Object_140F37C80* pArg2)
{
    D2QuestDataStrc* pLocal1 = pArg1;
    unsigned short nLocal2 = UnitGetClassEx((UNIT*)(pArg2->p10), (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q3.cpp"), 184);
    Object_140F37C80_1* pLocal3 = (Object_140F37C80_1*)(&pLocal1->tState);
    if (nLocal2 == 253 && pLocal3->n01 == 1)
    {
        pLocal1->nStatusFlags = 0;
        QUESTS_UnitIterate(pLocal1, 2, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT3Q3_UnitIterate_StatusCyclerEx, true);
        pLocal3->n01 = 0;
        ((UNIT*(*)(D2GameStrc*, int, void*, int (*)(D2GameStrc*, UNIT*, void*)))SUNIT_IterateUnitsOfType)(pLocal1->pGame, 0, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT3Q3_UnitIterate_UpdateQuestStateFlags);
    }
    if (nLocal2 == 255 && pLocal3->n07)
    {
        pLocal3->n07 = 0;
        pLocal3->n06 = 1;
    }
}

// 0x0000000140F37D60
bool ACT3Q3_StatusFilterCallback(Object_140F37D60_1* pArg1, void* pArg2, void* pArg3, void* pArg4, unsigned char* pArg5)
{
    if (!sub_00000001409A5180(pArg4, 15, 0))
    {
        *pArg5 = 0;
        return true;
    }
    if (sub_00000001409A5180(pArg4, 19, 0))
    {
        if (sub_00000001409A5180(pArg4, 19, 13))
            *pArg5 = 13;
        else
            *pArg5 = 11;
        return true;
    }
    Object_140F37D60* pLocal1 = (Object_140F37D60*)(&pArg1->n20);
    *pArg5 = 0;
    void* pLocal2 = sub_0000000140C08760((D2GameStrc*)(pArg1->p08), pArg2, 0x20333367);
    if (pLocal2)
    {
        *pArg5 = 4;
        return true;
    }
    if (pLocal1->n20)
    {
        if (Byte((*(unsigned char*)&pArg1->p08->nGameType)) == Byte(3))
            *pArg5 = 8;
        else
            *pArg5 = 7;
        return true;
    }
    if (sub_00000001409A5180(pArg4, 19, 6))
    {
        if (!sub_00000001409A5180(pArg4, 19, 8))
            *pArg5 = 6;
        if (!sub_00000001409A5180(pArg4, 19, 7))
            *pArg5 = 5;
        return true;
    }
    if (sub_00000001409A5180(pArg4, 19, 4))
    {
        if (pLocal1->n00 == 1)
            *pArg5 = 3;
        else
            *pArg5 = 2;
        return true;
    }
    if (sub_00000001409A5180(pArg4, 19, 3))
    {
        *pArg5 = 2;
        return true;
    }
    if (sub_00000001409A5180(pArg4, 19, 2))
    {
        *pArg5 = 1;
        return true;
    }
    if (!pArg1->n11)
        return true;
    return true;
}

// 0x0000000140F37F70
bool ACT3Q3_ActiveFilterCallback(Object_140F37F70* pArg1, short nArg2, void* pArg3, void* pArg4)
{
    if (!sub_00000001409A5180(pArg4, 19, 0))
    {
        if (nArg2 == 253)
        {
            if (!sub_0000000140C08760((D2GameStrc*)(pArg1->p08), pArg3, 0x20333367) && pArg1->n14 == 1)
                return true;
        }
        else if (nArg2 == 255)
        {
            Object_140F37F70_1 tLocal1;
            if (tLocal1.p00 = sub_0000000140C08760((D2GameStrc*)(pArg1->p08), pArg3, 0x20333367))
                return true;
            if (sub_00000001409A5180(pArg4, 19, 6) && !sub_00000001409A5180(pArg4, 19, 8))
                return true;
        }
        else if (nArg2 == 252 && sub_00000001409A5180(pArg4, 19, 6) && !sub_00000001409A5180(pArg4, 19, 7))
            return true;
    }
    return false;
}

// 0x0000000140F380B0
void ACT3Q3_Callback00_NpcActivate(Object_140F380B0* pArg1, Object_140F380B0_1* pArg2)
{
    Object_140F380B0* pLocal1 = pArg1;
    void* pLocal2 = ((void*(*)(void*, void*))sub_0000000140BC9360)(pArg2->p00, pArg2->p18);
    int nLocal3 = sub_00000001409A5180(pLocal2, 19, 0);
    short nLocal4 = UnitGetClassEx(pArg2->p10, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q3.cpp", 348);
    if (nLocal3 == 1)
    {
        if (((int(*)(void*, int))QUESTS_CheckPlayerGUID)(pLocal1, ((int(*)(UNIT*, const char*, int))UnitGetIdEx)(pArg2->p18, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q3.cpp", 352)))
            ((void(*)(void*, void*, short, int))QUESTS_InitScrollTextChain)(pLocal1, pArg2->p28, nLocal4, 4);
        return;
    }
    void* pLocal5 = ((void*(*)(void*, void*, int))sub_0000000140C08760)(pArg2->p00, pArg2->p18, 0x20333367);
    if (pLocal5 && sub_00000001409A5180(pLocal2, 19, 5) && !sub_00000001409A5180(pLocal2, 19, 8))
    {
        ((void(*)(void*, void*, short, int))QUESTS_InitScrollTextChain)(pLocal1, pArg2->p28, nLocal4, 3);
        return;
    }
    if (sub_00000001409A5180(pLocal2, 19, 6))
    {
        int nLocal6 = !sub_00000001409A5180(pLocal2, 19, 8) ? 1 : 0;
        int nLocal7 = !sub_00000001409A5180(pLocal2, 19, 7) ? 1 : 0;
        if (nLocal4 == 252 && nLocal7 != 0)
            ((void(*)(void*, void*, short, int))QUESTS_InitScrollTextChain)(pLocal1, pArg2->p28, nLocal4, 5);
        else if (nLocal4 == 255 && nLocal6 != 0)
            ((void(*)(void*, void*, short, int))QUESTS_InitScrollTextChain)(pLocal1, pArg2->p28, nLocal4, 6);
        else if (nLocal7 != 0)
            ((void(*)(void*, void*, short, int))QUESTS_InitScrollTextChain)(pLocal1, pArg2->p28, nLocal4, 5);
        else if (nLocal6 != 0)
            ((void(*)(void*, void*, short, int))QUESTS_InitScrollTextChain)(pLocal1, pArg2->p28, nLocal4, 6);
        return;
    }
    if (sub_00000001409A5180(pLocal2, 19, 5))
    {
        ((void(*)(void*, void*, short, int))QUESTS_InitScrollTextChain)(pLocal1, pArg2->p28, nLocal4, 4);
        return;
    }
    if (pLocal1->n14 >= 4)
        return;
    if (pLocal5)
        return;
    int nLocal8 = g_00000001499EE5E0[(unsigned long long)(unsigned int)pLocal1->n14];
    if (nLocal8 != -1 && (unsigned long long)(long long)nLocal8 < 8)
        ((void(*)(void*, void*, short, int))QUESTS_InitScrollTextChain)(pLocal1, pArg2->p28, nLocal4, nLocal8);
}

// 0x0000000140F383E0
void ACT3Q3_Callback03_ChangedLevel(void* pArg1, D2QuestArgStrc* pArg2)
{
    D2QuestDataStrc* pLocal1 = (D2QuestDataStrc*)pArg1;
    int nLocal2 = pArg2->nOldLevelId;
    int nLocal3 = pArg2->nNewLevelId;
    if (nLocal3 == 78 && pLocal1->bNotIntro && !pLocal1->fState)
    {
        pLocal1->fState = 1;
    }
    if (nLocal2 == 75)
    {
        QUESTS_QuickRemovePlayerGUID(pLocal1, pArg2);
        if (pLocal1->fState == 2)
        {
            void* pLocal4 = sub_0000000140BC9360((D2GameStrc*)((*(void**)&pArg2->ptGame)), (*(void**)&pArg2->hPlayer));
            if (sub_00000001409A5180((void**)pLocal4, pLocal1->nQuestFlag, 0) == 1 || sub_00000001409A5180((void**)pLocal4, pLocal1->nQuestFlag, 15) == 1)
            {
                return;
            }
            QUESTS_StateDebug(pLocal1, 3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q3.cpp", 445);
            SUNIT_IterateUnitsOfType((D2GameStrc*)((Object_140C9B880*)(*(void**)&pLocal1->pGame)), 0, 0, (void*)ACT3Q3_UnitIterate_UpdateQuestStateFlags);
            return;
        }
        if (pLocal1->fState == 5)
        {
            pLocal1->bActive = 0;
        }
    }
}

// 0x0000000140F38520
static int ACT3Q3_UnitIterate_SetCompletionFlag(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000140BC9360((D2GameStrc*)pArg1, pArg2);
    if (sub_00000001409A5180(pLocal1, 19, 0) || sub_00000001409A5180(pLocal1, 19, 6) || sub_00000001409A5180(pLocal1, 19, 8) || sub_00000001409A5180(pLocal1, 19, 7))
        return 0;
    if (sub_0000000140C08760((D2GameStrc*)pArg1, pArg2, 0x20333367))
        return 0;
    sub_00000001409A5220(pLocal1, 19, 14);
    return 0;
}

// 0x0000000140F385F0
void ACT3Q3_UnitIterate_SetGidbinnBroughtBackQuestState(D2GameStrc* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = QUESTS_GetQuestData(pArg1, 17);
    if (!pLocal1)
    {
        return;
    }
    void* pLocal2 = sub_0000000140BC9360(pArg1, pArg2);
    if (sub_00000001409A5180(pLocal2, 19, 0) || sub_00000001409A5180(pLocal2, 19, 6) || sub_00000001409A5180(pLocal2, 19, 8) || sub_00000001409A5180(pLocal2, 19, 7))
    {
        return;
    }
    void* pLocal3 = UnitGetRoom((UNIT*)pArg2);
    if (!pLocal3)
    {
        return;
    }
    int nLocal4 = RoomGetLevelID((ROOM*)pLocal3);
    unsigned char nLocal5 = pArg1->gameVersion;
    if (((bool(*)(unsigned char, int))DrlgGetActNum)(nLocal5, nLocal4) != 2)
    {
        return;
    }
    sub_00000001409A5220(pLocal2, 19, 6);
}

// 0x0000000140F38710
void ACT3Q3_Callback11_ScrollMessage(D2QuestDataStrc* pQuestData, D2QuestArgStrc* pArgs)
{
    D2QuestDataStrc_in38710* pQuest = ((D2QuestDataStrc_in38710*)pQuestData);
    short nNpcId = pArgs->nNpcId;
    unsigned short nMessage = pArgs->nMessage;
    void* hQuestRecord = ((void*(*)(void*, void*))sub_0000000140BC9360)(pArgs->ptGame, pArgs->hPlayer);
    if (sub_00000001409A5180(hQuestRecord, 19, 0) == 1)
        return;
    if (nNpcId == 255)
    {
        if (nMessage == 587)
        {
            void* hGidbinn = ((UNIT*(*)(void*, void*, int))sub_0000000140C08760)(pArgs->ptGame, pArgs->hPlayer, ' 33g');
            if (hGidbinn && sub_00000001409A5180(hQuestRecord, 19, 5) && !sub_00000001409A5180(hQuestRecord, 19, 8))
            {
                pQuest->bReturned = 1;
                ((void(*)(void*, void*, int, D2ItemMatchStrc))QUESTS_DeleteItem)(pArgs->ptGame, pArgs->hPlayer, ' 33g', g_0000000145D80283);
                --pQuest->nGidbinns;
                sub_00000001409A5220(hQuestRecord, 19, 6);
                unsigned short nPartyId = sub_0000000140C9E490(pArgs->hPlayer);
                if (nPartyId != 0xFFFF)
                    PARTY_IteratePartyMembers(pQuest->pGame, nPartyId, (void*)((int(*)(void*, void*, void*))ACT3Q3_UnitIterate_SetGidbinnBroughtBackQuestState), nullptr);
                ((UNIT*(*)(D2GameStrc*, int, void*, int (*)(D2GameStrc*, UNIT*, void*)))SUNIT_IterateUnitsOfType)(pQuest->pGame, 0, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT3Q3_UnitIterate_SetCompletionFlag);
            }
            if (pQuest->bNotIntro)
                sub_0000000140DA0740(pArgs->ptGame, 19, 13);
            pQuest->nStatusFlags = 0;
            ((void(*)(D2QuestDataStrc_in38710*, int, UNIT*, int (*)(D2GameStrc*, UNIT*, void*), bool))QUESTS_UnitIterate)(pQuest, 13, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT3Q3_UnitIterate_StatusCyclerEx, false);
            if (pQuest->bNotIntro && pQuest->fState != 5)
            {
#line 569 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q3.cpp"
                ((void(*)(D2QuestDataStrc_in38710*, int, const char*, int))QUESTS_StateDebug)(pQuest, 5, __FILE__, __LINE__);
                pQuest->pfnStatus(pQuest);
            }
        }
        else if (nMessage == 593)
        {
            if (sub_00000001409A5180(hQuestRecord, 19, 6) && !sub_00000001409A5180(hQuestRecord, 19, 8))
            {
                ((void(*)(void*, void*, int, D2ItemMatchStrc))QUESTS_DeleteItem)(pArgs->ptGame, pArgs->hPlayer, ' 33g', g_0000000145D80283);
                sub_00000001409A5220(hQuestRecord, 19, 8);
                int nItemLevel = 21;
                switch ((*(D2Difficulty*)&pArgs->ptGame->bDifficultyLevel))
                {
                case D2Difficulty::Nightmare:
                    nItemLevel = 35;
                    break;
                case D2Difficulty::Hell:
                    nItemLevel = 75;
                    break;
                }
                if (sub_00000001409A5180(hQuestRecord, 19, 7))
                {
                    sub_00000001409A5220(hQuestRecord, 19, 13);
                    sub_00000001409A5220(hQuestRecord, 19, 0);
#line 596 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q3.cpp"
    ((void(*)(void*, int))QUESTS_AddPlayerGUID)(&pQuest->tPlayerGUIDs, ((int(*)(UNIT*, const char*, int))UnitGetIdEx)(pArgs->hPlayer, __FILE__, __LINE__));
                }
                D2EventClockStrc* pClock = sub_0000000140BA3EF0((char*)&pArgs->ptGame->eventTable);
                long long nTime = pClock->GetTime();
                sub_0000000140B99950(pArgs->ptGame);
#line 604 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q3.cpp"
    (*(D2EventQueueStrc*)&pArgs->ptGame->tEvents).Post(g_0000000145BDCC78, EVENTS_MakeTime(nTime), sub_0000000140F432E0(D2QuestRewardStrc{ ((int(*)(UNIT*, const char*, int))UnitGetIdEx)(pArgs->hPlayer, __FILE__, __LINE__), pArgs->ptGame, nItemLevel }));
            }
        }
        return;
    }
    if (nNpcId == 253)
    {
        if (nMessage == 571)
        {
#line 617 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q3.cpp"
            ((void(*)(D2QuestDataStrc_in38710*, int, const char*, int))QUESTS_StateDebug)(pQuest, 2, __FILE__, __LINE__);
            pQuest->b01 = 1;
        }
        return;
    }
    if (nNpcId == 252 && nMessage == 589 && !sub_00000001409A5180(hQuestRecord, 19, 7))
    {
        ((void(*)(void*, void*, int, D2ItemMatchStrc))QUESTS_DeleteItem)(pArgs->ptGame, pArgs->hPlayer, ' 33g', g_0000000145D80283);
        sub_00000001409A5220(hQuestRecord, 19, 7);
        ((void(*)(void*, void*, unsigned short))D2GAME_NPC_AssignMercenary)(pQuest->pGame, pArgs->hPlayer, nNpcId);
        if (sub_00000001409A5180(hQuestRecord, 19, 8))
        {
            sub_00000001409A5220(hQuestRecord, 19, 13);
            sub_00000001409A5220(hQuestRecord, 19, 0);
#line 632 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q3.cpp"
    ((void(*)(void*, int))QUESTS_AddPlayerGUID)(&pQuest->tPlayerGUIDs, ((int(*)(UNIT*, const char*, int))UnitGetIdEx)(pArgs->hPlayer, __FILE__, __LINE__));
        }
    }
}

// 0x0000000140F38DF0
void* ACT3Q3_Callback04_ItemPickedUp(D2QuestDataStrc* pArg1, Object_140F38DF0* pArg2)
{
    D2QuestDataStrc* pLocal1 = pArg1;
    QUESTS_DebugOutput(pLocal1->pGame, (void*)"ginbinn acquired", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q3.cpp", 646);
    int nLocal2 = UnitGetClassEx(pArg2->p10, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q3.cpp", 648);
    unsigned char nLocal3 = pLocal1->pGame->gameVersion;
    D2ItemsTxt* pLocal4 = DataTables_GetItemsTxt(nLocal3, nLocal2);
    if (pLocal1->bNotIntro && pLocal4->n80 == 0x20333367 && pLocal1->bNotIntro)
    {
        pLocal1->nStatusFlags = 0;
        QUESTS_UnitIterate(pLocal1, 4, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT3Q3_UnitIterate_StatusCyclerEx, true);
        void* pLocal5 = ((void*(*)(void*, void*))sub_0000000140BC9360)(pArg2->p00, pArg2->p18);
        if (!sub_00000001409A5180(pLocal5, 19, 9))
        {
            sub_00000001409A5220(pLocal5, 19, 9);
            SUNIT_AttachSound(pArg2->p18, 72, pArg2->p18);
        }
        ((void(*)(D2QuestDataStrc*, int, const char*, int))QUESTS_StateDebug)(pLocal1, 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q3.cpp", 663);
        pLocal1->nStatusFlags = 0;
        QUESTS_UnitIterate(pLocal1, 3, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT3Q3_UnitIterate_StatusCyclerEx, true);
    }
    return ((UNIT*(*)(D2GameStrc*, int, void*, int (*)(D2GameStrc*, UNIT*, void*)))SUNIT_IterateUnitsOfType)(pLocal1->pGame, 0, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT3Q3_UnitIterate_UpdateQuestStateFlags);
}

// 0x0000000140F39030
void sub_0000000140F39030(Object_140F39030* pArg1, Object_140F39030_2* pArg2)
{
    Object_140F39030* pLocal1 = pArg1;
    Object_140F39030_1* pLocal2 = (Object_140F39030_1*)(&pLocal1->n20);
    for (int nLocal3 = 0; nLocal3 < 3; ++nLocal3)
    {
        if (sub_00000001409A5180(((void**)&UnitGetPlayerInfo(pArg2->p18)->ahQuestRecords)[nLocal3], 19, 0) || sub_00000001409A5180(((void**)&UnitGetPlayerInfo(pArg2->p18)->ahQuestRecords)[nLocal3], 19, 7) || sub_00000001409A5180(((void**)&UnitGetPlayerInfo(pArg2->p18)->ahQuestRecords)[nLocal3], 19, 8))
        {
            short nLocal4;
            void* pLocal5 = &nLocal4;
            unsigned char nLocal6 = (unsigned char)nLocal3;
            void* pLocal7 = sub_0000000140E1D750((Object_140E1D750*)pLocal5, (unsigned char*)(&nLocal6));
            UNIT* pLocal8 = pArg2->p18;
            void* pLocal9 = pArg2->p00;
            ((void(*)(void*, void*, int, void*))QUESTS_DeleteItem)(pLocal9, pLocal8, 0x20333367, pLocal7);
        }
    }
    if (sub_0000000140C08760((D2GameStrc*)(pArg2->p00), pArg2->p18, 0x20333367))
        ++pLocal2->n1C;
    if (pLocal2->n20 && pLocal2->n1C == 1)
        pLocal2->n20 = 0;
}

// 0x0000000140F391C0
void ACT3Q3_Callback09_PlayerDroppedWithQuestItem(void* pArg1, Object_140F391C0_1* pArg2)
{
    Object_140F391C0* pLocal1 = (Object_140F391C0*)pArg1;
    Object_140F391C0_2* pLocal2 = (Object_140F391C0_2*)(&pLocal1->n20);
    if (UnitGetItemCode((UNIT*)pArg2->p10) == 0x20333367)
    {
        --pLocal2->n1C;
        if (!pLocal2->n1C && pLocal2->n00 && pLocal1->n11 && pLocal1->n14 < 5)
        {
            pLocal2->n20 = 1;
        }
    }
}

// 0x0000000140F39260
void ACT3Q3_Callback13_PlayerStartedGame(Object_140F39260_1* pArg1, Object_140F39260* pArg2)
{
    for (int nLocal1 = 0; nLocal1 < 3; ++nLocal1)
    {
        if (sub_00000001409A5180(((void**)&UnitGetPlayerInfo(pArg2->p18)->ahQuestRecords)[nLocal1], 19, 0) || sub_00000001409A5180(((void**)&UnitGetPlayerInfo(pArg2->p18)->ahQuestRecords)[nLocal1], 19, 7) || sub_00000001409A5180(((void**)&UnitGetPlayerInfo(pArg2->p18)->ahQuestRecords)[nLocal1], 19, 8))
        {
            short nLocal2;
            void* pLocal3 = &nLocal2;
            unsigned char nLocal4 = (unsigned char)nLocal1;
            void* pLocal5 = sub_0000000140E1D750((Object_140E1D750*)pLocal3, (unsigned char*)(&nLocal4));
            UNIT* pLocal6 = pArg2->p18;
            void* pLocal7 = pArg2->p00;
            ((void(*)(void*, void*, int, void*))QUESTS_DeleteItem)(pLocal7, pLocal6, 0x20333367, pLocal5);
        }
    }
    void* pLocal8 = sub_0000000140BC9360((D2GameStrc*)(pArg2->p00), pArg2->p18);
    Object_140F39260_1* pLocal9 = pArg1;
    void* pLocal10 = sub_0000000140C08760((D2GameStrc*)(pArg2->p00), pArg2->p18, 0x20333367);
    Object_140F39260_2* pLocal11 = (Object_140F39260_2*)(&pLocal9->n20);
    if (pLocal10)
        ++pLocal11->n1C;
    if (!sub_00000001409A5180(pLocal8, 19, 0))
    {
        if (pLocal10)
        {
            pLocal9->n13 = 4;
            pLocal9->n14 = 4;
            ((UNIT*(*)(D2GameStrc*, int, void*, int (*)(D2GameStrc*, UNIT*, void*)))SUNIT_IterateUnitsOfType)(pLocal9->p08, 0, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT3Q3_UnitIterate_UpdateQuestStateFlags);
            return;
        }
        if (sub_00000001409A5180(pLocal8, 19, 6) == 1)
        {
            pLocal11->n2C = 2;
            pLocal9->n14 = 5;
            if (!sub_00000001409A5180(pLocal8, 19, 7))
                pLocal9->n13 = 5;
            else if (!sub_00000001409A5180(pLocal8, 19, 8))
                pLocal9->n13 = 6;
            else
            {
                sub_00000001409A5220(pLocal8, 19, 0);
                pLocal9->n11 = 0;
            }
            return;
        }
        if (sub_00000001409A5180(pLocal8, 19, 5) == 1)
        {
            pLocal9->n14 = 3;
            pLocal9->n13 = 2;
        }
        if (sub_00000001409A5180(pLocal8, 19, 4) == 1 || sub_00000001409A5180(pLocal8, 19, 3) == 1)
        {
            pLocal9->n14 = 2;
            pLocal9->n13 = 2;
            return;
        }
        if (sub_00000001409A5180(pLocal8, 19, 2) == 1)
        {
            pLocal9->n14 = 3;
            pLocal9->n13 = 1;
            return;
        }
        return;
    }
    pLocal11->n2C = 2;
}

// 0x0000000140F395A0
static void ACT3Q3_SpawnFetishBoss(void* pArg1, void* pArg2, Object_140F395A0_1* pArg3)
{
    pArg3->n04 = 1;
    UNIT* pLocal1 = (UNIT*)sub_0000000140CA8C80(pArg1, pArg2, nullptr, 407, 1, 0, 0, 1, 0);
    if (pLocal1)
    {
        pArg3->n03 = 0;
        pArg3->n02 = 1;
        pArg3->n24 = ((int(*)(UNIT*, const char*, int))UnitGetIdEx)(pLocal1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q3.cpp", 906);
    }
    pArg3->n04 = 0;
}

// 0x0000000140F39660
static void ACT3Q3_Callback08_MonsterKilled(void* pArg1, Object_140F39660_2* pArg2)
{
    Object_140F39660* pLocal1 = (Object_140F39660*)pArg1;
    QUESTS_DebugOutput(pLocal1->p08, (void*)"killed boss for quest", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q3.cpp", 932);
    Object_140F39660_1* pLocal2 = (Object_140F39660_1*)(&pLocal1->n20);
    if (!pLocal2->n02 || !pLocal1->n11)
    {
        return;
    }
    if (MonsterUniqueTestFlag((UNIT*)pArg2->p10, 14) || MONSTERS_IsBoss(0, (UNIT*)pArg2->p10))
    {
        UnitSetTickCount((UNIT*)pArg2->p10, 0x20333367);
        int nLocal4;
        void* pLocal3 = D2GAME_DropItemAtUnit((D2GameStrc*)pLocal1->p08, (UNIT*)pArg2->p10, 2, &nLocal4, 0, -1, 0);
        if (pLocal3)
        {
            pLocal2->n00 = 1;
            ((UNIT*(*)(D2GameStrc*, int, void*, int (*)(D2GameStrc*, UNIT*, void*)))SUNIT_IterateUnitsOfType)((D2GameStrc*)pLocal1->p08, 0, 0, (int(*)(D2GameStrc*,UNIT*,void*))ACT3Q3_UnitIterate_UpdateQuestStateFlags);
            pLocal1->a270[8] = 0;
            return;
        }
        pLocal2->n02 = 0;
    }
}

// 0x0000000140F397B0
bool sub_0000000140F397B0(D2GameStrc* pArg1, Object_140F397B0* pArg2)
{
    Object_140F395A0_1_in397B0* pLocal1 = (Object_140F395A0_1_in397B0*)(&pArg2->n20);
    pLocal1->n05 = 0;
    void* pLocal2;
    if (pLocal1->n18 == 1 && pLocal1->n03 && !pLocal1->n02 && *(void**)(pLocal2 = &pArg1->tActs, sub_0000000140BA3D00(pLocal2, (void*)2)))
    {
        int nLocal3 = pLocal1->n0C;
        int nLocal4 = pLocal1->n08;
        void* pLocal5 = &pArg1->tActs;
        void* pLocal6 = *(void**)sub_0000000140BA3D00(pLocal5, (void*)2);
        ROOM* pLocal7 = (ROOM*)sub_000000014090BC00(pLocal6, nLocal4, nLocal3);
        if (pLocal7)
        {
            void** pLocal8;
            unsigned int nLocal9;
            RoomGetClientRooms(pLocal7, (ROOM***)(&pLocal8), (int*)(&nLocal9));
            for (unsigned int nLocal10 = 0; nLocal10 < nLocal9; ++nLocal10)
            {
                UNIT* pLocal11 = (UNIT*)sub_000000014090E170(pLocal8[(unsigned long long)nLocal10]);
                while (pLocal11)
                {
                    if (!UnitGetType(pLocal11))
                    {
                        ACT3Q3_SpawnFetishBoss(pArg1, pLocal7, (Object_140F395A0_1*)pLocal1);
                        pArg2->ap270[8] = (void*)((void(*)(void*, void*))ACT3Q3_Callback08_MonsterKilled);
                        return true;
                    }
                    pLocal11 = sub_00000001409F4150(pLocal11);
                }
            }
        }
    }
    return true;
}

