// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14090D140;
struct Object_14090D140_1;
struct Object_14090D140_1
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
};
struct Object_14090D140
{
    char _unk0x00[0x70];
    void* p70;                              // 0x70
};

void* sub_00000001409AD230(void*, void*);   // 0x00000001409AD230
// iblis: differs this caller does not show the class behind the pointer
void _wassert(const wchar_t*, const wchar_t*, unsigned int);   // 0x0000000143A72220

// 0x000000014090D140
void* sub_000000014090D140(Object_14090D140* pArg1, Object_14090D140_1* pArg2)
{
    Object_14090D140* pLocal1 = pArg1;
    (void)(pLocal1 || (_wassert((const wchar_t*)L"ptAct", (const wchar_t*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Dungeon\\Dungeon.cpp", 0x408), 0));
    Object_14090D140_1* pLocal2 = pArg2;
    (void)(pLocal2 || (_wassert((const wchar_t*)L"ptRoom", (const wchar_t*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Dungeon\\Dungeon.cpp", 0x40B), 0));
    return sub_00000001409AD230(pLocal1->p70, pLocal2->p18);
}
