// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14142C0D0;
struct Object_14142C0D0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};

extern int g_00000001499557F0;   // 0x00000001499557F0
extern int g_000000014A8ECFF0;   // 0x000000014A8ECFF0
extern int g_000000014A8ECFF4;   // 0x000000014A8ECFF4
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014142C0D0
void sub_000000014142C0D0(int nArg1, int nArg2, Object_14142C0D0* pArg3, int* pArg4)
{
    (void)(pArg3 || (_wassert((wchar_t const*)L"prClip", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\D2PrismTile.cpp", 30), 0));
    pArg3->n00 = 0;
    pArg3->n08 = g_000000014A8ECFF0;
    pArg3->n04 = 0;
    pArg3->n0C = g_000000014A8ECFF4 - g_00000001499557F0;
    if (nArg2 == 0)
    {
        pArg3->n00 -= 32;
        pArg3->n0C += 32;
        switch (nArg1)
        {
        case 1:
            pArg3->n08 -= g_000000014A8ECFF0 / 2;
            break;
        case 2:
            pArg3->n00 = g_000000014A8ECFF0 / 2 + pArg3->n00;
        }
        return;
    }
    (void)(pArg4 || (_wassert((wchar_t const*)L"pnXScrollOffset", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\D2PrismTile.cpp", 55), 0));
    int nLocal1 = g_000000014A8ECFF0 / 4;
    switch (nArg1)
    {
    case 1:
        *pArg4 = -nLocal1;
        pArg3->n08 -= nLocal1;
        pArg3->n00 += nLocal1;
        break;
    case 2:
        *pArg4 = nLocal1;
        pArg3->n08 -= nLocal1;
        pArg3->n00 += nLocal1;
    }
}
