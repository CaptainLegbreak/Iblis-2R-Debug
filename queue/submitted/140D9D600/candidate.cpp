// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2LevelsTxt;
struct D2GameStrc;
struct ROOM;
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};
struct D2LevelsTxt
{
    char _unk0x00[0x38];
    unsigned char n38;                      // 0x38
};

int RoomGetLevelID(ROOM*);   // 0x000000014090C630
// iblis: differs the types here are placeholders, and the code is the same
void* DATATBLS_GetLevelsTxtRecord(unsigned char, int);   // 0x00000001409AF180
int sub_0000000140D9DB50(void*, void*, int);   // 0x0000000140D9DB50
// iblis: differs the types here are placeholders, and the code is the same
void QUESTS_DebugOutput(void*, void*, void*, int);   // 0x0000000140D9F9E0

// 0x0000000140D9D600
void sub_0000000140D9D600(D2GameStrc* pArg1, void* pArg2, ROOM* pArg3, int nArg4)
{
    int nLocal1 = RoomGetLevelID(pArg3);
    if (nLocal1 == 0)
        return;
    D2LevelsTxt* pLocal2 = (D2LevelsTxt*)DATATBLS_GetLevelsTxtRecord(pArg1->gameVersion, nLocal1);
    if (pLocal2->n38)
    {
        if (nArg4 != 0)
        {
            if (!sub_0000000140D9DB50(pArg1, pArg2, pLocal2->n38))
            {
                QUESTS_DebugOutput(pArg1, (void*)"Error attaching to unit", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\Quests.cpp", 232);
                return;
            }
            return;
        }
        if (sub_0000000140D9DB50(pArg1, pArg2, pLocal2->n38) == 1)
            QUESTS_DebugOutput(pArg1, (void*)"Error attaching to unit", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\Quests.cpp", 240);
    }
}
