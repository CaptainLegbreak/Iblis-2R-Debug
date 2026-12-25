// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14090CB40;
struct Object_14090CB40
{
    char _unk0x00[0x70];
    void* p70;                              // 0x70
};

void* sub_00000001409ACC60(unsigned char, void*, int, int);   // 0x00000001409ACC60
// iblis: differs its result is read at the size this caller uses
void _wassert(const wchar_t*, const wchar_t*, unsigned int);   // 0x0000000143A72220

// 0x000000014090CB40
void* sub_000000014090CB40(unsigned char nArg1, Object_14090CB40* pArg2, int nArg3, int nArg4)
{
    Object_14090CB40* pLocal1 = pArg2;
    (void)(pLocal1 || (_wassert((const wchar_t*)L"ptAct", (const wchar_t*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Dungeon\\Dungeon.cpp", 815), 0));
    return sub_00000001409ACC60(nArg1, pLocal1->p70, nArg3, nArg4);
}
