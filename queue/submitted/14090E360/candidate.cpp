// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14090E360;
struct Object_14090E360
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};

void _wassert(const wchar_t*, const wchar_t*, unsigned int);   // 0x0000000143A72220

// 0x000000014090E360
void sub_000000014090E360(Object_14090E360* pArg1)
{
    Object_14090E360* pLocal1 = pArg1;
    (void)(pLocal1 || (_wassert((const wchar_t*)L"ptRoom", (const wchar_t*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Dungeon\\Dungeon.cpp", 0x505), 0));
    pLocal1->p08 = nullptr;
}
