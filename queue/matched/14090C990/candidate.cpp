// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14090C990;
struct ROOM;
struct ROOM
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
};
struct Object_14090C990
{
    char _unk0x00[0x70];
    void* p70;                              // 0x70
};

void sub_00000001409ACE90(unsigned char, void*, int, int, int, void*);   // 0x00000001409ACE90
// iblis: differs the types here are placeholders, and the code is the same
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014090C990
void sub_000000014090C990(unsigned char nArg1, Object_14090C990* pArg2, int nArg3, int nArg4, int nArg5, ROOM* pArg6)
{
    Object_14090C990* pLocal1 = pArg2;
    (void)(pLocal1 || (_wassert((wchar_t const*)L"ptAct", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Dungeon\\Dungeon.cpp", 769), 0));
    ROOM* pLocal2 = pArg6;
    sub_00000001409ACE90(nArg1, pLocal1->p70, nArg3, nArg4, nArg5, pLocal2 ? pLocal2->p18 : nullptr);
}
