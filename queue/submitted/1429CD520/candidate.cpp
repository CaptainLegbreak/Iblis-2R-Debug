// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_000000014298CA80(void*, int);   // 0x000000014298CA80
void sub_00000001429CFEB0(void*, void*, float, float, float, int);   // 0x00000001429CFEB0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001429CD520
void sub_00000001429CD520(void* pArg1, void* pArg2, float fArg3, int nArg4, int nArg5)
{
    if (!(nArg4 & 0xFF000000) || nArg5 <= 2)
        return;
    float fLocal1 = 6.2831855f * ((float)nArg5 - 1.0f) / (float)nArg5;
    sub_00000001429CFEB0(pArg1, pArg2, fArg3, 0.0f, fLocal1, nArg5 - 1);
    sub_000000014298CA80(pArg1, nArg4);
}
