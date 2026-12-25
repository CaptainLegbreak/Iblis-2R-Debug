// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_140E14670;
struct ROOM;
struct UNIT;
struct Object_140E14670
{
    char _unk0x00[0x90];
    ROOM* p90;                              // 0x90
};
struct D2QuestDataStrc
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};

void DUNGEON_GetAdjacentRoomsListFromRoom(ROOM*, ROOM***, int*);   // 0x000000014090BA80
int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
void sub_00000001409A5220(void*, int, int);   // 0x00000001409A5220
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660

// 0x0000000140E14670
int sub_0000000140E14670(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000140BC9360(pArg1, pArg2);
    ROOM* pLocal2 = UnitGetRoom(pArg2);
    if (pLocal2 && !sub_00000001409A5180(pLocal1, 38, 14) && !sub_00000001409A5180(pLocal1, 38, 0))
    {
        D2QuestDataStrc* pLocal3 = QUESTS_GetQuestData(pArg1, 34);
        Object_140E14670* pLocal4 = (Object_140E14670*)(&pLocal3->n20);
        unsigned char nLocal5 = 0;
        if (pLocal2 == pLocal4->p90)
            nLocal5 = 1;
        else
        {
            ROOM** pLocal6;
            unsigned int nLocal7;
            DUNGEON_GetAdjacentRoomsListFromRoom(pLocal2, &pLocal6, (int*)(&nLocal7));
            for (unsigned int nLocal8 = 0; nLocal8 < nLocal7; ++nLocal8)
            {
                if (pLocal6[(unsigned long long)nLocal8] == pLocal4->p90)
                {
                    nLocal5 = 1;
                    break;
                }
            }
        }
        if (nLocal5 && (sub_00000001409A5180(pLocal1, 37, 0) || sub_00000001409A5180(pLocal1, 37, 1)) && !sub_00000001409A5180(pLocal1, 38, 0) && !sub_00000001409A5180(pLocal1, 38, 1))
        {
            sub_00000001409A5220(pLocal1, 38, 1);
            sub_00000001409A5220(pLocal1, 38, 13);
        }
    }
    return 0;
}
