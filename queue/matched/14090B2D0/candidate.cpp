// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14090B2D0;
struct Object_14090B2D0
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
};

void* sub_0000000140B39770(void*, void*);   // 0x0000000140B39770
// iblis: differs this caller does not show the class behind the pointer
void _wassert(const wchar_t*, const wchar_t*, unsigned int);   // 0x0000000143A72220

// 0x000000014090B2D0
void* sub_000000014090B2D0(Object_14090B2D0* pArg1, void* pArg2)
{
    Object_14090B2D0* pLocal1 = pArg1;
    (void)(pLocal1 || (_wassert((const wchar_t*)L"ptRoom", (const wchar_t*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Dungeon\\Dungeon.cpp", 171), 0));
    return sub_0000000140B39770(pLocal1->p18, pArg2);
}
