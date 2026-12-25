// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14090E1C0;
struct Object_14090E1C0
{
    char _unk0x00[0x58];
    unsigned char n58;                      // 0x58
};

void _wassert(const wchar_t*, const wchar_t*, unsigned int);   // 0x0000000143A72220

// 0x000000014090E1C0
void* sub_000000014090E1C0(Object_14090E1C0* pArg1)
{
    (void)(pArg1 || (_wassert((const wchar_t*)L"hRoom", (const wchar_t*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Dungeon\\Dungeon.cpp", 0x6AD), 0));
    Object_14090E1C0* pLocal1 = pArg1;
    return &pLocal1->n58;
}
