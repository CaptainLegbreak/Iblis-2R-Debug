// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14090C6D0;
struct Object_14090C6D0
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
};

int sub_0000000140A2A090(unsigned char, void*, int);   // 0x0000000140A2A090
void _wassert(const wchar_t*, const wchar_t*, unsigned int);   // 0x0000000143A72220

// 0x000000014090C6D0
int sub_000000014090C6D0(unsigned char nArg1, Object_14090C6D0* pArg2, int nArg3)
{
    if (!pArg2)
        return 0;
    Object_14090C6D0* pLocal1 = pArg2;
    (void)(pLocal1 || (_wassert((const wchar_t*)L"ptRoom", (const wchar_t*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Dungeon\\Dungeon.cpp", 891), 0));
    return sub_0000000140A2A090(nArg1, pLocal1->p18, nArg3);
}
