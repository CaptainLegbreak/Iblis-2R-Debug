// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14048E240;
struct Object_14048E240
{
    int n00;                                // 0x00
    char _unk0x04[0x8];
    int n0C;                                // 0x0C
    int n10;                                // 0x10
};

extern unsigned char g_0000000149D59E00;   // 0x0000000149D59E00
void sub_000000014048E7B0(int, int, int, int);   // 0x000000014048E7B0
void sub_0000000140711B50(void*, int);   // 0x0000000140711B50
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014048E240
void sub_000000014048E240(Object_14048E240* pArg1, int nArg2)
{
    (void)(pArg1 || (_wassert((wchar_t const*)L"hView", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\View.cpp", 425), 0));
    Object_14048E240* pLocal1 = pArg1;
    if (pLocal1->n0C == 0 && pLocal1->n10 == 0)
        return;
    sub_0000000140711B50(pLocal1, nArg2);
    if (g_0000000149D59E00)
    {
        g_0000000149D59E00 = 0;
        int nLocal2 = 0x1770;
        sub_000000014048E7B0(6, 0, nLocal2, 0);
    }
    pLocal1->n00 &= -2;
}
