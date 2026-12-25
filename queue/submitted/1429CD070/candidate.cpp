// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_000000014298CAE0(void*, void*);   // 0x000000014298CAE0
// iblis: differs this caller does not show the class behind the pointer
void sub_000000014298CB20(void*, int, unsigned char, float);   // 0x000000014298CB20

// 0x00000001429CD070
void sub_00000001429CD070(void* pArg1, void* pArg2, void* pArg3, void* pArg4, int nArg5, float fArg6)
{
    if (!(nArg5 & 0xFF000000))
        return;
    sub_000000014298CAE0(pArg1, pArg2);
    sub_000000014298CAE0(pArg1, pArg3);
    sub_000000014298CAE0(pArg1, pArg4);
    sub_000000014298CB20(pArg1, nArg5, 1, fArg6);
}
