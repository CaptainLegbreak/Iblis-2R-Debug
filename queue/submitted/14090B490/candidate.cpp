// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef int (*Fn_14090B490)(void*, void*);
struct Object_14090B490;
struct Object_14090B490
{
    void** p00;                             // 0x00
    char _unk0x08[0x38];
    unsigned int n40;                       // 0x40
};

void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014090B490
void sub_000000014090B490(Object_14090B490* pArg1, Fn_14090B490 pArg2, void* pArg3)
{
    Object_14090B490* pLocal1 = pArg1;
    (void)(pLocal1 || (_wassert((wchar_t const*)L"ptRoom", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Dungeon\\Dungeon.cpp", 463), 0));
    for (unsigned int nLocal2 = 0; nLocal2 < pLocal1->n40; ++nLocal2)
    {
        if (!pArg2(pLocal1->p00[(unsigned long long)nLocal2], pArg3))
            break;
    }
}
