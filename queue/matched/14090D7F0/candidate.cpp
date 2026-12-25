// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14090D7F0;
struct Object_14090D7F0
{
    char _unk0x00[0xB0];
    void* pB0;                              // 0xB0
};

void sub_0000000140A816F0(void*);   // 0x0000000140A816F0
void _wassert(const wchar_t*, const wchar_t*, unsigned int);   // 0x0000000143A72220

// 0x000000014090D7F0
void* sub_000000014090D7F0(Object_14090D7F0* pArg1)
{
    Object_14090D7F0* pLocal1 = pArg1;
    (void)(pLocal1 || (_wassert((const wchar_t*)L"ptRoom", (const wchar_t*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Dungeon\\Dungeon.cpp", 603), 0));
    sub_0000000140A816F0(pArg1);
    return pLocal1->pB0;
}
