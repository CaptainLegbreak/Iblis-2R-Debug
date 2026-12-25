// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14090DFD0;
struct Object_14090DFD0
{
    char _unk0x00[0x88];
    int n88;                                // 0x88
};

void _wassert(const wchar_t*, const wchar_t*, unsigned int);   // 0x0000000143A72220

// 0x000000014090DFD0
void sub_000000014090DFD0(Object_14090DFD0* pArg1, int nArg2)
{
    Object_14090DFD0* pLocal1 = pArg1;
    (void)(pLocal1 || (_wassert((const wchar_t*)L"ptAct", (const wchar_t*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Dungeon\\Dungeon.cpp", 1002), 0));
    pLocal1->n88 = nArg2;
}
