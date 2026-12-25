// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140D9D600;
struct Object_140D9D600_1;
struct ROOM;
struct Object_140D9D600_1
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
};
struct Object_140D9D600
{
    char _unk0x00[0x38];
    unsigned char n38;                      // 0x38
};

int DUNGEON_GetLevelIdFromRoom(ROOM*);   // 0x000000014090C630
void* sub_00000001409AF180(unsigned char, int);   // 0x00000001409AF180
int sub_0000000140D9DB50(void*, void*, int);   // 0x0000000140D9DB50
void sub_0000000140D9F9E0(void*, void*, void*, int);   // 0x0000000140D9F9E0

// 0x0000000140D9D600
void sub_0000000140D9D600(Object_140D9D600_1* pArg1, void* pArg2, ROOM* pArg3, int nArg4)
{
    int nLocal1 = DUNGEON_GetLevelIdFromRoom(pArg3);
    if (nLocal1 == 0)
        return;
    Object_140D9D600* pLocal2 = (Object_140D9D600*)sub_00000001409AF180(pArg1->n106, nLocal1);
    if (pLocal2->n38)
    {
        if (nArg4 != 0)
        {
            if (!sub_0000000140D9DB50(pArg1, pArg2, pLocal2->n38))
            {
                sub_0000000140D9F9E0(pArg1, (void*)"Error attaching to unit", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\Quests.cpp", 232);
                return;
            }
            return;
        }
        if (sub_0000000140D9DB50(pArg1, pArg2, pLocal2->n38) == 1)
            sub_0000000140D9F9E0(pArg1, (void*)"Error attaching to unit", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\Quests.cpp", 240);
    }
}
