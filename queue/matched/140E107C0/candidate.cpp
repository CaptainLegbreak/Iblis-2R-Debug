// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_140E107C0;
struct Object_140E107C0_1;
struct ROOM;
struct UNIT;
struct Object_140E107C0_1
{
    char _unk0x00[0x10];
    UNIT* p10;                              // 0x10
    void* p18;                              // 0x18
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
    unsigned char n20;                      // 0x20
};

void DUNGEON_GetAdjacentRoomsListFromRoom(ROOM*, ROOM***, int*);   // 0x000000014090BA80
void DUNGEON_ToggleHasPortalFlag(ROOM*, int);   // 0x000000014090DBA0
void* sub_000000014090E170(void*);   // 0x000000014090E170
int sub_00000001409A26A0(UNIT*, UNIT*);   // 0x00000001409A26A0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
UNIT* sub_00000001409F4150(UNIT*);   // 0x00000001409F4150
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
UNIT* SUNIT_IterateUnitsOfType(D2GameStrc*, int, void*, int(*)(D2GameStrc*,UNIT*,void*));   // 0x0000000140C9B880
void QUESTS_UnitIterate(D2QuestDataStrc*, int, UNIT*, int(*)(D2GameStrc*,UNIT*,void*), bool);   // 0x0000000140DA0340
int sub_0000000140E0FBD0(void*, void*, void*);   // 0x0000000140E0FBD0
int sub_0000000140E105D0(void*, void*, void*);   // 0x0000000140E105D0
void sub_0000000140E10730(void*, void*);   // 0x0000000140E10730

// 0x0000000140E107C0
void sub_0000000140E107C0(D2QuestDataStrc* pArg1, Object_140E107C0_1* pArg2)
{
    D2QuestDataStrc* pLocal1 = pArg1;
    Object_140E107C0* pLocal2 = (Object_140E107C0*)(&pLocal1->n20);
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
                DUNGEON_GetAdjacentRoomsListFromRoom(pLocal3, (ROOM***)(&pLocal4), (int*)(&nLocal5));
                for (unsigned int nLocal6 = 0; nLocal6 < nLocal5; ++nLocal6)
                {
                    UNIT* pLocal7 = (UNIT*)sub_000000014090E170(pLocal4[(unsigned long long)nLocal6]);
                    while (pLocal7)
                    {
                        if (UnitGetType(pLocal7) == 1 && UnitGetClassEx(pLocal7, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a5q2.cpp", 485) == 534 && UnitGetMode((UNIT const*)pLocal7) != 12 && UnitGetMode((UNIT const*)pLocal7) && sub_00000001409A26A0(pLocal7, pArg2->p10) < 15)
                        {
                            int nLocal8 = UnitGetIdEx(pLocal7, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a5q2.cpp", 489);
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
                if (UnitGetIdEx(pArg2->p10, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a5q2.cpp", 506) == pLocal2->an120[nLocal9])
                {
                    sub_0000000140E10730(pLocal1, pArg2->p10);
                    return;
                }
            }
            ++pLocal2->nA8;
        }
        if (pLocal2->nA8 >= 5 && pLocal1->n13 != 12)
        {
            pLocal1->nStatusFlags = 0;
            QUESTS_UnitIterate(pLocal1, 12, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140E0FBD0, true);
            pLocal2->n84 = 0;
            SUNIT_IterateUnitsOfType(pLocal1->pGame, 0, pArg2->p18, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140E105D0);
        }
        sub_0000000140E10730(pLocal1, pArg2->p10);
    }
}
