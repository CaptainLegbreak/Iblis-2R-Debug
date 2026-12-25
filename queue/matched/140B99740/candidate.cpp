// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


int sub_000000014090CDF0(void*);   // 0x000000014090CDF0
void DUNGEON_SetRoomUnitsActive(void*, int);   // 0x000000014090CE40
int sub_000000014090DD60(void*);   // 0x000000014090DD60
void sub_000000014090DDC0(void*, int);   // 0x000000014090DDC0
void GAME_PopulateRoom(void*, void*);   // 0x0000000140B9B750
void SUNITINACTIVE_RestoreInactiveUnits(void*, void*);   // 0x0000000140D80B00
void sub_0000000140D8CA10(void*, void*);   // 0x0000000140D8CA10

// 0x0000000140B99740
void GAME_ActivateRoom(void* pArg1, void* pArg2)
{
    sub_0000000140D8CA10(pArg1, pArg2);
    if (!sub_000000014090DD60(pArg2))
    {
        GAME_PopulateRoom(pArg1, pArg2);
        sub_000000014090DDC0(pArg2, 1);
        DUNGEON_SetRoomUnitsActive(pArg2, 1);
        return;
    }
    if (!sub_000000014090CDF0(pArg2))
    {
        SUNITINACTIVE_RestoreInactiveUnits(pArg1, pArg2);
        DUNGEON_SetRoomUnitsActive(pArg2, 1);
    }
}
