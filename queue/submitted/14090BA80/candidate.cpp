// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14090BA80;
struct Object_14090BA80
{
    void* p00;                              // 0x00
    char _unk0x08[0x38];
    int n40;                                // 0x40
};

void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014090BA80
void DUNGEON_GetAdjacentRoomsListFromRoom(Object_14090BA80* pArg1, void** pArg2, int* pArg3)
{
    Object_14090BA80* pLocal1 = pArg1;
    (void)(pLocal1 || (_wassert((wchar_t const*)L"ptRoom", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Dungeon\\Dungeon.cpp", 262), 0));
    *pArg3 = pLocal1->n40;
    *pArg2 = pLocal1->p00;
}
