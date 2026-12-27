// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct UNIT;
struct Object_1409F7650_1;
struct Object_140EA8C60;
struct Object_140EA8C60_1;
struct ROOM;
struct Object_140EA8C60_1
{
    char _unk0x00[0x4];
    unsigned char n04;                      // 0x04
    char _unk0x05[0x3];
    ROOM* p08;                              // 0x08
    char _unk0x10[0xA];
    unsigned char n1A;                      // 0x1A
};
struct Object_140EA8C60
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    void* p10;                              // 0x10
    UNIT* p18;                              // 0x18
    char _unk0x20[0x8];
    short n28;                              // 0x28
    char _unk0x2A[0x6];
    unsigned short n30;                     // 0x30
};
struct Object_1409F7650_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct D2QuestDataStrc
{
    char _unk0x00[0x8];
    D2GameStrc* pGame;                      // 0x08
    char _unk0x10[0x1];
    unsigned char bNotIntro;                // 0x11
    char _unk0x12[0x1];
    unsigned char n13;                      // 0x13
    char _unk0x14[0x8];
    unsigned char nStatusFlags;             // 0x1C
    char _unk0x1D[0x3];
    unsigned char tState;               // 0x20
    char _unk0x21[0x1C7];
    unsigned char tPlayerGUIDs;         // 0x1E8
    char _unk0x1E9[0x107];
    int nQuestFlag;                     // 0x2F0
};

int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409A5220(void*, int, int);   // 0x00000001409A5220
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409A52B0(void*, int, int);   // 0x00000001409A52B0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
void UNITS_GetCoords(UNIT*, Object_1409F7650_1*);   // 0x00000001409F7650
// iblis: differs the types here are placeholders, and the code is the same
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
// iblis: differs the types here are placeholders, and the code is the same
int D2GAME_CreatePortalObject(D2GameStrc*, UNIT*, ROOM*, int, int, int, UNIT**, int, int, int);   // 0x0000000140BF0390
UNIT* SUNIT_IterateUnitsOfType(D2GameStrc*, int, void*, int(*)(D2GameStrc*,UNIT*,void*));   // 0x0000000140C9B880
// iblis: differs the types here are placeholders, and the code is the same
void QUESTS_UnitIterate(D2QuestDataStrc*, int, UNIT*, int(*)(D2GameStrc*,UNIT*,void*), bool);   // 0x0000000140DA0340
void QUESTS_StateDebug(D2QuestDataStrc*, int, char const*, int);   // 0x0000000140DA06A0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140DA0740(void*, int, int);   // 0x0000000140DA0740
void QUESTS_AddPlayerGUID(void*, int);   // 0x0000000140DA07C0
// iblis: differs the types here are placeholders, and the code is the same
void QUESTS_GetFreePosition(void*, void*, void*, int, int, void*, int, int);   // 0x0000000140DA0C40
// iblis: differs the types here are placeholders, and the code is the same
void QUESTS_NPCActivateSpeeches(void*, void*, void*);   // 0x0000000140DA11D0
int sub_0000000140EA9390(void*, void*, void*);   // 0x0000000140EA9390
int sub_0000000140EA9440(void*, void*, void*);   // 0x0000000140EA9440
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140EA9660(void*, void*);   // 0x0000000140EA9660
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140EA8C60
void sub_0000000140EA8C60(D2QuestDataStrc* pArg1, Object_140EA8C60* pArg2)
{
    short nLocal1 = pArg2->n28;
    unsigned short nLocal2 = pArg2->n30;
    D2QuestDataStrc* pLocal3 = pArg1;
    if (!pLocal3)
        return;
    Object_140EA8C60_1* pLocal4 = (Object_140EA8C60_1*)(&pLocal3->tState);
    void* pLocal5 = sub_0000000140BC9360(pArg2->p00, pArg2->p18);
    if (nLocal1 == 331)
    {
        switch (nLocal2)
        {
        case 186:
            sub_00000001409A5220(pLocal5, 12, 7);
            break;
        case 187:
        case 188:
        case 189:
            sub_00000001409A5220(pLocal5, 12, 8);
        }
        return;
    }
    if (nLocal2 == 406 || nLocal2 == 403 || nLocal2 == 397 || nLocal2 == 400 || nLocal2 == 398 || nLocal2 == 399 || nLocal2 == 405 || nLocal2 == 407 || nLocal2 == 402 || nLocal2 == 401 || nLocal2 == 404)
    {
        QUESTS_NPCActivateSpeeches(pArg2->p00, pArg2->p18, pArg2->p10);
        if (sub_00000001409A5180(pLocal5, 12, 1))
        {
            sub_00000001409A52B0(pLocal5, 12, 1);
            QUESTS_AddPlayerGUID(&pLocal3->tPlayerGUIDs, UnitGetIdEx(pArg2->p18, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a2q4.cpp", 354));
        }
    }
    if (nLocal2 == 396)
    {
        if (pLocal3->bNotIntro && pLocal3->n13 < 5)
        {
            pLocal3->nStatusFlags = 0;
            QUESTS_UnitIterate(pLocal3, 5, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140EA9390, false);
        }
        if (!pLocal4->n1A && UnitGetRoom(pArg2->p18) == pLocal4->p08)
        {
            ROOM* pLocal6 = nullptr;
            Object_1409F7650_1 tLocal7;
            UNITS_GetCoords((UNIT*)pArg2->p18, &tLocal7);
            QUESTS_GetFreePosition(pLocal3->pGame, pLocal4->p08, &tLocal7, 2, 0xBE11, &pLocal6, 8, 100);
            if (pLocal6 && D2GAME_CreatePortalObject(pLocal3->pGame, pArg2->p18, pLocal6, tLocal7.n00, tLocal7.n04, 46, nullptr, 60, 0, 0))
            {
                pLocal4->n1A = 1;
                sub_0000000140DA0740(pArg2->p00, pLocal3->nQuestFlag, 13);
            }
        }
    }
    if (nLocal1 == 177 && nLocal2 == 373)
    {
        QUESTS_StateDebug(pLocal3, 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a2q4.cpp", 397);
        pLocal4->n04 = 1;
        sub_0000000140EA9660(pLocal3, pLocal4);
        QUESTS_NPCActivateSpeeches(pArg2->p00, pArg2->p18, pArg2->p10);
        return;
    }
    if (nLocal1 == 201 && nLocal2 == 377)
    {
        QUESTS_StateDebug(pLocal3, 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a2q4.cpp", 405);
        QUESTS_NPCActivateSpeeches(pArg2->p00, pArg2->p18, pArg2->p10);
        pLocal3->nStatusFlags = 0;
        QUESTS_UnitIterate(pLocal3, 3, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140EA9390, true);
        SUNIT_IterateUnitsOfType(pLocal3->pGame, 0, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140EA9440);
    }
}
