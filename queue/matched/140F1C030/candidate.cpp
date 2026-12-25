// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct ROOM;
struct UNIT;
struct D2QuestDataStrc
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};

int DUNGEON_GetLevelIdFromRoom(ROOM*);   // 0x000000014090C630
int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
void sub_00000001409A5220(void*, int, int);   // 0x00000001409A5220
void sub_00000001409A52B0(void*, int, int);   // 0x00000001409A52B0
int UNITS_GetUnitId(UNIT*, char const*, int);   // 0x00000001409F3D30
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
void SUNIT_AttachSound(UNIT*, unsigned short, UNIT*);   // 0x0000000140C9A500
D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660
void sub_0000000140F1B4D0(void*, int, int);   // 0x0000000140F1B4D0

// 0x0000000140F1C030
int sub_0000000140F1C030(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000140BC9360(pArg1, pArg2);
    if (sub_00000001409A5180(pLocal1, 5, 0) == 1)
        return 0;
    ROOM* pLocal2 = UnitGetRoom(pArg2);
    if (pLocal2)
    {
        int nLocal3;
        if ((nLocal3 = DUNGEON_GetLevelIdFromRoom(pLocal2)) == 25)
        {
            sub_00000001409A5220(pLocal1, 5, 13);
            sub_00000001409A5220(pLocal1, 5, 0);
            sub_00000001409A52B0(pLocal1, 5, 1);
            SUNIT_AttachSound(pArg2, 44, pArg2);
            D2QuestDataStrc* pLocal4 = QUESTS_GetQuestData(pArg1, 5);
            if (pLocal4)
            {
                void* pLocal5 = &pLocal4->n20;
                sub_0000000140F1B4D0(pLocal5, UNITS_GetUnitId(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q5.cpp", 488), 1);
            }
        }
        else
            sub_00000001409A5220(pLocal1, 5, 14);
    }
    return 0;
}
