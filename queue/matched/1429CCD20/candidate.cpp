// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_000000014298CA80(void*, int);   // 0x000000014298CA80
void sub_00000001429D0360(void*, void*, void*, float, int);   // 0x00000001429D0360
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001429D09E0(void*, int, int);   // 0x00000001429D09E0
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001429D0BB0(void*, void*, void*, int);   // 0x00000001429D0BB0

// 0x00000001429CCD20
void sub_00000001429CCD20(void* pArg1, void* pArg2, void* pArg3, int nArg4, float fArg5, int nArg6)
{
    if (!(nArg4 & 0xFF000000))
        return;
    if (fArg5 > 0.0f)
    {
        sub_00000001429D0360(pArg1, pArg2, pArg3, fArg5, nArg6);
        sub_000000014298CA80(pArg1, nArg4);
        return;
    }
    sub_00000001429D09E0(pArg1, 6, 4);
    sub_00000001429D0BB0(pArg1, pArg2, pArg3, nArg4);
}
