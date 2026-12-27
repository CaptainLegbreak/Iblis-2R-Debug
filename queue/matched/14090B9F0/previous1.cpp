// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_14090B9F0;
struct Object_14090B9F0
{
    char _unk0x00[0x80];
    unsigned char n80;                      // 0x80
};

void DebugTrace(char const*, ...);   // 0x0000000141962F20
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014090B9F0
void* sub_000000014090B9F0(Object_14090B9F0* pArg1, void* pArg2)
{
    (void)(pArg2 || (_wassert((wchar_t const*)L"ptCoords", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Dungeon\\Dungeon.cpp", 237), 0));
    Object_14090B9F0* pLocal1 = pArg1;
    if (!pLocal1)
    {
        DebugTrace((char const*)" ----- DungeonGetRoomCoords Would have crashed, see code");
        return memset(pArg2, 0, 32);
    }
    return memcpy(pArg2, (const void*)(&pLocal1->n80), 32);
}
