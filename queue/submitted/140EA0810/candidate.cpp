// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_140EA0810;
struct Object_140EA0810_1;
struct Quest;
struct ROOM;
struct UNIT;
struct Object_140EA0810_1
{
    char _unk0x00[0x4];
    unsigned char n04;                      // 0x04
    unsigned char n05;                      // 0x05
    char _unk0x06[0x2];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    ROOM* p10;                              // 0x10
    char _unk0x18[0x84];
    int n9C;                                // 0x9C
    int nA0;                                // 0xA0
};
struct Object_140EA0810
{
    D2GameStrc* p00;                        // 0x00
    UNIT* p08;                              // 0x08
    UNIT* p10;                              // 0x10
};
struct D2QuestDataStrc
{
    char _unk0x00[0x8];
    D2GameStrc* pGame;                      // 0x08
    char _unk0x10[0x1];
    unsigned char bNotIntro;                // 0x11
    char _unk0x12[0xE];
    unsigned char tState;               // 0x20
    char _unk0x21[0x2CF];
    int nQuestFlag;                     // 0x2F0
};

int RoomGetLevelID(ROOM*);   // 0x000000014090C630
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409A5220(void*, int, int);   // 0x00000001409A5220
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409A52B0(void*, int, int);   // 0x00000001409A52B0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
void UnitSetTickCount(UNIT*, unsigned int);   // 0x00000001409F5480
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void UNITS_ChangeAnimMode(UNIT*, int);   // 0x00000001409F82D0
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140A3ED60(void*, int);   // 0x0000000140A3ED60
void ItemSetFlags(UNIT*, int, int);   // 0x0000000140A40250
// iblis: differs the class name of a placeholder constructor is not the function's name
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140C07240(void*, void*, int, void*, void*, int, int);   // 0x0000000140C07240
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140C08760(void*, void*, int);   // 0x0000000140C08760
// iblis: differs the types here are placeholders, and the code is the same
void SUNIT_AttachSound(UNIT*, unsigned short, UNIT*);   // 0x0000000140C9A500
UNIT* SUNIT_IterateUnitsOfType(D2GameStrc*, int, void*, int(*)(D2GameStrc*,UNIT*,void*));   // 0x0000000140C9B880
// iblis: differs the types here are placeholders, and the code is the same
D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660
void QUESTS_CreateTimer(Quest*, void*, int);   // 0x0000000140D9F7B0
void QUESTS_DebugOutput(void*, void*, void*, int);   // 0x0000000140D9F9E0
void QUESTS_StateDebug(D2QuestDataStrc*, int, char const*, int);   // 0x0000000140DA06A0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140DA0740(void*, int, int);   // 0x0000000140DA0740
void* QUESTS_GetGlobalSeed(void*);   // 0x0000000140DA1040
// iblis: differs the types here are placeholders, and the code is the same
void* QUESTS_TriggerFX(void*, unsigned char);   // 0x0000000140DA1180
// iblis: differs the types here are placeholders, and the code is the same
void* OBJMODE_DropFromChestTCWithQuality(void*, int);   // 0x0000000140E81E00
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140E82250(void*, void*, int, int);   // 0x0000000140E82250
void sub_0000000140EA3A10(void*, int);   // 0x0000000140EA3A10
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140EA7CC0(void*, void*, void*);   // 0x0000000140EA7CC0
int ACT2Q3_UnitIterate_SetPrimaryGoalDoneForPartyMembers(void*, void*, void*);   // 0x0000000140EA7E30
void* sub_0000000140EA8530(D2GameStrc*, D2QuestDataStrc*);   // 0x0000000140EA8530
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140EA8830(D2GameStrc*, UNIT*, void*);   // 0x0000000140EA8830
bool sub_0000000140EA8930(void*, void*);   // 0x0000000140EA8930
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140EA89A0(void*, void*, void*);   // 0x0000000140EA89A0
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140EA8A00(D2GameStrc*, void*, void*);   // 0x0000000140EA8A00

// 0x0000000140EA0810
int sub_0000000140EA0810(Object_140EA0810* pArg1)
{
    if (UnitGetMode((UNIT const*)pArg1->p08))
        return 0;
    void* pLocal1 = sub_0000000140BC9360(pArg1->p00, pArg1->p10);
    if ((sub_00000001409A5180(pLocal1, 11, 1) || sub_00000001409A5180(pLocal1, 11, 0)) && (sub_00000001409A5180(pLocal1, 10, 0) || sub_0000000140C08760(pArg1->p00, pArg1->p10, 0x20706976) || sub_0000000140C08760(pArg1->p00, pArg1->p10, 0x20747368)))
    {
        SUNIT_AttachSound(pArg1->p10, 20, pArg1->p10);
        return 0;
    }
    D2QuestDataStrc* pLocal2 = QUESTS_GetQuestData(pArg1->p00, 10);
    Object_140EA0810_1* pLocal3 = (Object_140EA0810_1*)(&pLocal2->tState);
    UNITS_ChangeAnimMode(pArg1->p08, 1);
    pLocal3->n08 = 2;
    pLocal3->nA0 = 0;
    pLocal3->n04 = 1;
    SUNIT_IterateUnitsOfType(pArg1->p00, 0, pArg1->p10, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140EA8A00);
    int nLocal4 = RoomGetLevelID(UnitGetRoom(pArg1->p08));
    int nLocal5 = nLocal4;
    UnitSetTickCount(pArg1->p08, 0x20706976);
    for (int nLocal6 = 0; nLocal6 < pLocal3->nA0; ++nLocal6)
    {
        UNIT* pLocal7 = (UNIT*)sub_0000000140C07240(pArg1->p00, pArg1->p08, 7, &nLocal5, nullptr, -1, 0);
        if (pLocal7)
        {
            ItemSetFlags(pLocal7, 16, 1);
            sub_0000000140EA3A10(pLocal2, 1);
        }
    }
    OBJMODE_DropFromChestTCWithQuality(pArg1, 4);
    int nLocal8 = sub_0000000140A3ED60(QUESTS_GetGlobalSeed(pArg1->p00), 5) + 5;
    for (int nLocal9 = 0; nLocal9 < nLocal8; ++nLocal9)
    {
        sub_0000000140E82250(pArg1->p00, pArg1->p08, 0x20646C67, 2);
    }
    if (!pLocal2->bNotIntro)
        return 1;
    pLocal3->p10 = UnitGetRoom(pArg1->p08);
    pLocal3->n9C = RoomGetLevelID(pLocal3->p10);
    pLocal3->n05 = 1;
    pLocal3->n0C = UnitGetIdEx(pArg1->p08, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a2q3.cpp", 906);
    pLocal3->n04 = 1;
    sub_0000000140EA8530(pLocal2->pGame, (D2QuestDataStrc*)pLocal2);
    QUESTS_DebugOutput(pLocal2->pGame, (void*)"Finished quest", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a2q3.cpp", 910);
    QUESTS_StateDebug(pLocal2, 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a2q3.cpp", 911);
    QUESTS_TriggerFX(pLocal2->pGame, 6);
    if (!sub_00000001409A5180(pLocal1, 11, 0))
    {
        sub_00000001409A5220(pLocal1, 11, 1);
        sub_00000001409A5220(pLocal1, 11, 13);
        sub_00000001409A52B0(pLocal1, 11, 14);
    }
    SUNIT_IterateUnitsOfType(pArg1->p00, 0, pArg1->p08, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140EA8830);
    SUNIT_IterateUnitsOfType(pArg1->p00, 0, pArg1->p08, (int(*)(D2GameStrc*,UNIT*,void*))ACT2Q3_UnitIterate_SetPrimaryGoalDoneForPartyMembers);
    SUNIT_IterateUnitsOfType(pArg1->p00, 0, pArg1->p08, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140EA89A0);
    sub_0000000140DA0740(pArg1->p00, pLocal2->nQuestFlag, 13);
    SUNIT_IterateUnitsOfType(pLocal2->pGame, 0, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140EA7CC0);
    QUESTS_CreateTimer((Quest*)pLocal2, (void*)sub_0000000140EA8930, 10);
    return 1;
}
