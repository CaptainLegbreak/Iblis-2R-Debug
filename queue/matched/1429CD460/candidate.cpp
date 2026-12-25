// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_000000014298CB20(void*, int, unsigned char, float);   // 0x000000014298CB20
void sub_00000001429CFEB0(void*, void*, float, float, float, int);   // 0x00000001429CFEB0

// 0x00000001429CD460
void sub_00000001429CD460(void* pArg1, void* pArg2, float fArg3, int nArg4, int nArg5, float fArg6)
{
    if (!(nArg4 & 0xFF000000) || nArg5 <= 2)
        return;
    float fLocal1 = 6.2831855f * ((float)nArg5 - 1.0f) / (float)nArg5;
    sub_00000001429CFEB0(pArg1, pArg2, fArg3 - 0.5f, 0.0f, fLocal1, nArg5 - 1);
    sub_000000014298CB20(pArg1, nArg4, 1, fArg6);
}
