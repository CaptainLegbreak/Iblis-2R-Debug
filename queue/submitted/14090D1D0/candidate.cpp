// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14090D1D0;
struct Object_14090D1D0
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    char _unk0x14[0x54];
    unsigned char n68;                      // 0x68
};

bool sub_0000000140910630(void*);   // 0x0000000140910630
void _wassert(const wchar_t*, const wchar_t*, unsigned int);   // 0x0000000143A72220

// 0x000000014090D1D0
int sub_000000014090D1D0(Object_14090D1D0* pArg1)
{
    Object_14090D1D0* pLocal1 = pArg1;
    (void)(pLocal1 || (_wassert((const wchar_t*)L"ptRoom", (const wchar_t*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Dungeon\\Dungeon.cpp", 0x4C7), 0));
    if (sub_0000000140910630(&pLocal1->n68))
        ++pLocal1->n10;
    else
        pLocal1->n10 = 0;
    return pLocal1->n10;
}
