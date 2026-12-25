// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140468DB0;
struct Object_140468DB0
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
    char _unk0x10[0x8];
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    char _unk0x20[0x10];
    int n30;                                // 0x30
    char _unk0x34[0x4];
    void* p38;                              // 0x38
};

extern char g_0000000149D46FE0[];   // 0x0000000149D46FE0
void sub_000000014046D120(void*, void*);   // 0x000000014046D120
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000140468DB0
void sub_0000000140468DB0(Object_140468DB0* pArg1, int nArg2)
{
    (void)(nArg2 > 0 || (_wassert((wchar_t const*)L"nRadius > 0", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Draw\\dLightMap.cpp", 339), 0));
    if (nArg2 <= 0)
        return;
    nArg2 = nArg2 < 18 ? nArg2 : 18;
    Object_140468DB0* pLocal1 = pArg1;
    (void)(pLocal1 || (_wassert((wchar_t const*)L"ptLight", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Draw\\dLightMap.cpp", 346), 0));
    nArg2 = nArg2 < 18 ? nArg2 : 18;
    pLocal1->n18 = nArg2 << 3;
    pLocal1->n1C = nArg2 << 3;
    if (pLocal1->n0C == 2)
    {
        pLocal1->n30 = 0;
        if (pLocal1->p38)
            sub_000000014046D120(g_0000000149D46FE0, pLocal1->p38);
        pLocal1->p38 = nullptr;
    }
}
