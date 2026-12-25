// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14090B3C0;
struct Object_14090B3C0
{
    void** p00;                             // 0x00
    char _unk0x08[0x38];
    unsigned int n40;                       // 0x40
};

int sub_000000014090BD20(void*, int, int);   // 0x000000014090BD20
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014090B3C0
void* sub_000000014090B3C0(Object_14090B3C0* pArg1, int nArg2, int nArg3)
{
    Object_14090B3C0* pLocal1 = pArg1;
    (void)(pLocal1 || (_wassert((wchar_t const*)L"ptRoom", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Dungeon\\Dungeon.cpp", 444), 0));
    for (unsigned int nLocal2 = 0; nLocal2 < pLocal1->n40; ++nLocal2)
    {
        void* pLocal3 = pLocal1->p00[(unsigned long long)nLocal2];
        (void)(pLocal3 || (_wassert((wchar_t const*)L"pTemp", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Dungeon\\Dungeon.cpp", 449), 0));
        if (sub_000000014090BD20(pLocal3, nArg2, nArg3))
            return pLocal3;
    }
    return nullptr;
}
