// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14053C9A0;
struct Object_14053C9A0_1;
struct Object_14053C9A0_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0xA4];
    Object_14053C9A0_1* pB0;                // 0xB0
};
struct Object_14053C9A0
{
    char _unk0x00[0x440];
    Object_14053C9A0_1* p440;               // 0x440
};

void* sub_000000014039D1F0(void*);   // 0x000000014039D1F0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014053C9A0
void sub_000000014053C9A0(void* pArg1, int nArg2, int nArg3)
{
    Object_14053C9A0* pLocal1 = (Object_14053C9A0*)sub_000000014039D1F0(pArg1);
    (void)(pLocal1 || (_wassert((wchar_t const*)L"ptGfxInfo", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 811), 0));
    Object_14053C9A0_1* pLocal2 = pLocal1->p440;
    while (pLocal2)
    {
        if (pLocal2->n04 == nArg2)
        {
            (void)(pLocal2->n00 == 1 || (_wassert((wchar_t const*)L"ptOverlayCurr->eType == OVERLAY_TIMED", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 818), 0));
            pLocal2->n08 = nArg3;
        }
        pLocal2 = pLocal2->pB0;
    }
}
