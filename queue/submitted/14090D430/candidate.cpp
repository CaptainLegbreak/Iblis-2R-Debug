// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14090D430;
struct Object_14090D430
{
    char _unk0x00[0x70];
    void* p70;                              // 0x70
};

void _wassert(const wchar_t*, const wchar_t*, unsigned int);   // 0x0000000143A72220

// 0x000000014090D430
void* sub_000000014090D430(Object_14090D430* pArg1)
{
    Object_14090D430* pLocal1 = pArg1;
    (void)(pLocal1 || (_wassert((const wchar_t*)L"ptAct", (const wchar_t*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Dungeon\\Dungeon.cpp", 0x577), 0));
    return pLocal1->p70;
}
