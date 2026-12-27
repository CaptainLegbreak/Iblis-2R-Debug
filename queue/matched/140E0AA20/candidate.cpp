// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct Game;
struct Object_14090BA80;
struct UNIT;
struct Object_1409F7650_1;
struct Object_140C9B880;
struct ROOM;
struct Unit;
struct Object_140E0AA20_1;
struct Object_140E0AA20_2;
struct Object_140E0AA20_3;
struct Object_140E0AA20_4;
struct D2QuestDataStrc
{
    char _unk0x00[0x8];
    D2GameStrc* pGame;                  // 0x08
    char _unk0x10[0xC];
    unsigned char nStatusFlags;         // 0x1C
    char _unk0x1D[0x3];
    unsigned char tState;               // 0x20
};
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
struct D2GameStrc
{
    char _unk0x00[0x170];
    int nFrame;                         // 0x170
};

void DUNGEON_GetAdjacentRoomsListFromRoom(Object_14090BA80*, void**, int*);   // 0x000000014090BA80
void DUNGEON_ToggleHasPortalFlag(ROOM*, int);   // 0x000000014090DBA0
void* sub_000000014090E170(void*);   // 0x000000014090E170
int sub_00000001409A26A0(UNIT*, UNIT*);   // 0x00000001409A26A0
int sub_00000001409A5180(void**, int, int);   // 0x00000001409A5180
void sub_00000001409A5220(void**, int, int);   // 0x00000001409A5220
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
UNIT* sub_00000001409F4150(UNIT*);   // 0x00000001409F4150
// iblis: differs the object is seen here through a placeholder type of this unit
void UNITS_GetCoords(UNIT*, Object_1409F7650_1*);   // 0x00000001409F7650
// iblis: differs the types here are placeholders, and the code is the same
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
ROOM* COLLISION_GetRoomBySubTileCoordinates(ROOM*, int, int);   // 0x0000000140A80530
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
// iblis: differs the object is seen here through a placeholder type of this unit
void EVENT_SetEvent(Game*, Unit*, int, unsigned int, int, int, int);   // 0x0000000140C945D0
void* sub_0000000140C98E50(int, int, int, int, D2GameStrc*, void*, unsigned short, int, int, void*);   // 0x0000000140C98E50
// iblis: differs the types here are placeholders, and the code is the same
UNIT* SUNIT_IterateUnitsOfType(Object_140C9B880*, int, void*, void*);   // 0x0000000140C9B880
D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660
void QUESTS_UnitIterate(D2QuestDataStrc*, int, UNIT*, int(*)(D2GameStrc*,UNIT*,void*), bool);   // 0x0000000140DA0340
void QUESTS_GetFreePosition(void*, void*, void*, int, int, void*, int, int);   // 0x0000000140DA0C40
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140E0FBD0(void*, void*, void*);   // 0x0000000140E0FBD0
int sub_0000000140E105D0(void*, void*, void*);   // 0x0000000140E105D0
int sub_0000000140E10680(D2QuestDataStrc*, UNIT*);   // 0x0000000140E10680
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140E111A0(void*, void*, void*);   // 0x0000000140E111A0
int ACT5Q2_UnitIterate_AttachCompletionSound(D2GameStrc*, UNIT*, void*);   // 0x0000000140E11230

// 0x0000000140E0AA20
void sub_0000000140E0AA20(void* pArg1, void* pArg2, void* pArg3)
{
    D2QuestDataStrc* pLocal1 = (D2QuestDataStrc*)QUESTS_GetQuestData((D2GameStrc*)pArg1, 32);
    if (pLocal1)
    {
        Object_140E0AA20_1* pLocal2 = (Object_140E0AA20_1*)(&pLocal1->tState);
        int nLocal3 = sub_0000000140E10680((D2QuestDataStrc*)pLocal1, (UNIT*)pArg3);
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
                DUNGEON_GetAdjacentRoomsListFromRoom((Object_14090BA80*)pLocal6, &pLocal8, &nLocal9);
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
                            UNITS_GetCoords((UNIT*)pLocal11, (Object_1409F7650_1*)(&tLocal4));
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
            void* pLocal13 = sub_0000000140C98E50(2, 189, tLocal4.n00, tLocal4.n04, (D2GameStrc*)pLocal1->pGame, pLocal12, 1, 1, 0, 0);
            if (!pLocal13)
            {
                pLocal13 = sub_0000000140C98E50(2, 189, tLocal4.n00 - 2, tLocal4.n04, (D2GameStrc*)pLocal1->pGame, pLocal12, 1, 1, 0, 0);
                if (!pLocal13 && pLocal12)
                {
                    void* pLocal14 = pLocal12;
                    QUESTS_GetFreePosition(pArg1, pLocal12, &tLocal4, 2, 0x8000, &pLocal14, 17, 100);
                    if (pLocal14)
                    {
                        pLocal13 = sub_0000000140C98E50(2, 189, tLocal4.n00, tLocal4.n04, (D2GameStrc*)pLocal1->pGame, pLocal14, 1, 1, 0, 0);
                    }
                    else
                    {
                        pLocal13 = sub_0000000140C98E50(2, 189, tLocal4.n00, tLocal4.n04, (D2GameStrc*)pLocal1->pGame, pLocal12, 1, 1, 0, 0);
                    }
                }
            }
            if (pLocal13)
            {
                pLocal2->aF8[nLocal3] = 1;
                pLocal2->aEC[nLocal3] = UnitGetIdEx((UNIT*)pLocal13, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a5q2.cpp", 961);
                EVENT_SetEvent((Game*)pLocal1->pGame, (Unit*)pLocal13, 7, pLocal1->pGame->nFrame + 25, 0, 0, 0);
                DUNGEON_ToggleHasPortalFlag(UnitGetRoom((UNIT*)pLocal13), 0);
            }
            void* pLocal15 = sub_0000000140BC9360(pArg1, pArg2);
            if (pLocal2->nA4 == pLocal2->nA8 + pLocal2->nAC && pLocal2->a86[0] && pLocal2->a86[1] && pLocal2->a86[2])
            {
                if (pLocal2->nAC > 11)
                {
                    pLocal1->nStatusFlags = 0;
                    QUESTS_UnitIterate((D2QuestDataStrc*)pLocal1, 3, 0, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140E0FBD0, 1);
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
                    SUNIT_IterateUnitsOfType((Object_140C9B880*)pArg1, 0, pArg2, (void*)sub_0000000140E111A0);
                    SUNIT_IterateUnitsOfType((Object_140C9B880*)pArg1, 0, pArg2, (void*)sub_0000000140E105D0);
                    SUNIT_IterateUnitsOfType((Object_140C9B880*)pArg1, 0, pArg2, (void*)ACT5Q2_UnitIterate_AttachCompletionSound);
                }
                else
                {
                    SUNIT_IterateUnitsOfType((Object_140C9B880*)pArg1, 0, pArg2, (void*)sub_0000000140E105D0);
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
                QUESTS_UnitIterate((D2QuestDataStrc*)pLocal1, 2, 0, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140E0FBD0, 1);
            }
            pLocal2->n84 = 0;
        }
    }
}
