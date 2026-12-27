// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_140DA52F0;
struct Object_140E09A10;
struct Object_140E09A10_1;
struct Quest;
struct ROOM;
struct UNIT;
struct Object_140E09A10_1
{
    char _unk0x00[0x84];
    int n84;                                // 0x84
    char _unk0x88[0x50];
    int nD8;                                // 0xD8
    char _unk0xDC[0x14];
    int nF0;                                // 0xF0
    int nF4;                                // 0xF4
    char _unk0xF8[0x8];
    unsigned char n100;                     // 0x100
};
struct Object_140E09A10
{
    D2GameStrc* p00;                        // 0x00
    UNIT* p08;                              // 0x08
    void* p10;                              // 0x10
};
struct D2QuestDataStrc
{
    char _unk0x00[0x8];
    void* pGame;                            // 0x08
    char _unk0x10[0x3];
    unsigned char n13;                      // 0x13
    char _unk0x14[0x8];
    unsigned char nStatusFlags;             // 0x1C
    char _unk0x1D[0x3];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x2CF];
    int n2F0;                               // 0x2F0
};

extern unsigned char g_0000000145D66A13;   // 0x0000000145D66A13
void DUNGEON_ToggleHasPortalFlag(ROOM*, int);   // 0x000000014090DBA0
int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409A5220(void*, int, int);   // 0x00000001409A5220
// iblis: differs the types here are placeholders, and the code is the same
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140C08760(void*, void*, int);   // 0x0000000140C08760
// iblis: differs the types here are placeholders, and the code is the same
UNIT* SUNIT_IterateUnitsOfType(D2GameStrc*, int, void*, int(*)(D2GameStrc*,UNIT*,void*));   // 0x0000000140C9B880
// iblis: differs the types here are placeholders, and the code is the same
D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660
void QUESTS_CreateTimer(Quest*, void*, int);   // 0x0000000140D9F7B0
void QUESTS_DeleteItem(void*, void*, int, void*);   // 0x0000000140D9FA30
// iblis: differs the types here are placeholders, and the code is the same
void QUESTS_UnitIterate(D2QuestDataStrc*, int, UNIT*, int(*)(D2GameStrc*,UNIT*,void*), bool);   // 0x0000000140DA0340
void QUESTS_StateDebug(D2QuestDataStrc*, int, char const*, int);   // 0x0000000140DA06A0
// iblis: differs the types here are placeholders, and the code is the same
void QUESTS_SendScrollMessage(void*, void*, void*, unsigned short);   // 0x0000000140DA10B0
void* QUESTS_TriggerFX(void*, unsigned char);   // 0x0000000140DA1180
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140DA52F0(Object_140DA52F0*, unsigned char);   // 0x0000000140DA52F0
int sub_0000000140E11290(void*, void*, void*);   // 0x0000000140E11290
int ACT5Q3_UnitIterate_SetPrimaryGoalDoneForPartyMembers(void*, void*, void*);   // 0x0000000140E126A0
int sub_0000000140E12730(void*, void*, void*);   // 0x0000000140E12730
bool sub_0000000140E139D0(void*, void*);   // 0x0000000140E139D0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140E09A10
int sub_0000000140E09A10(Object_140E09A10* pArg1)
{
    if (UnitGetMode((UNIT const*)pArg1->p08))
        return 0;
    D2QuestDataStrc* pLocal1 = QUESTS_GetQuestData(pArg1->p00, 33);
    Object_140E09A10_1* pLocal2 = (Object_140E09A10_1*)(&pLocal1->n20);
    if (pLocal2->n100)
        return 0;
    if (!sub_0000000140C08760(pArg1->p00, pArg1->p10, 0x20656369))
    {
        QUESTS_SendScrollMessage(pArg1->p00, pArg1->p10, pArg1->p08, 0x4EA3);
        if (pLocal1->n13 == 1)
        {
            pLocal1->nStatusFlags = 0;
            QUESTS_UnitIterate(pLocal1, 3, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140E11290, true);
        }
        return 1;
    }
    void* pLocal3 = sub_0000000140BC9360(pArg1->p00, pArg1->p10);
    if (sub_00000001409A5180(pLocal3, pLocal1->n2F0, 0) || sub_00000001409A5180(pLocal3, pLocal1->n2F0, 1))
        return 0;
    --pLocal2->nD8;
    short nLocal4;
    Object_140DA52F0* pLocal5 = (Object_140DA52F0*)(&nLocal4);
    void* pLocal6 = sub_0000000140DA52F0(pLocal5, g_0000000145D66A13);
    void* pLocal7 = pArg1->p10;
    D2GameStrc* pLocal8 = pArg1->p00;
    QUESTS_DeleteItem(pLocal8, pLocal7, 0x20656369, pLocal6);
    QUESTS_StateDebug(pLocal1, 5, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a5q3.cpp", 0x762);
    pLocal2->n84 = 1;
    sub_00000001409A5220(pLocal3, 37, 13);
    sub_00000001409A5220(pLocal3, 37, 1);
    pLocal1->nStatusFlags = 0;
    QUESTS_UnitIterate(pLocal1, 5, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140E11290, true);
    QUESTS_TriggerFX(pLocal1->pGame, 16);
    SUNIT_IterateUnitsOfType(pArg1->p00, 0, pArg1->p10, (int(*)(D2GameStrc*,UNIT*,void*))ACT5Q3_UnitIterate_SetPrimaryGoalDoneForPartyMembers);
    SUNIT_IterateUnitsOfType(pArg1->p00, 0, pArg1->p10, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140E12730);
    if (!pLocal2->n100)
    {
        pLocal2->n100 = 1;
        pLocal2->nF0 = UnitGetGameX(pArg1->p08);
        pLocal2->nF4 = UnitGetGameY(pArg1->p08);
        QUESTS_CreateTimer((Quest*)pLocal1, (void*)sub_0000000140E139D0, 1);
        DUNGEON_ToggleHasPortalFlag(UnitGetRoom(pArg1->p08), 0);
    }
    return 1;
}
