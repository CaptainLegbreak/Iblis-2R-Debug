// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14090D950;
struct Object_14090D950
{
    char _unk0x00[0x38];
    void* p38;                              // 0x38
};

void _wassert(const wchar_t*, const wchar_t*, unsigned int);   // 0x0000000143A72220

// 0x000000014090D950
void sub_000000014090D950(Object_14090D950* pArg1, void* pArg2)
{
    Object_14090D950* pLocal1 = pArg1;
    (void)(pLocal1 || (_wassert((const wchar_t*)L"ptRoom", (const wchar_t*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Dungeon\\Dungeon.cpp", 738), 0));
    pLocal1->p38 = pArg2;
}
