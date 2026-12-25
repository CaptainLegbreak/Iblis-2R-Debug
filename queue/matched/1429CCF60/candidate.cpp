// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_000000014298CAE0(void*, void*);   // 0x000000014298CAE0
// iblis: differs this caller does not show the class behind the pointer
void sub_000000014298CB20(void*, int, unsigned char, float);   // 0x000000014298CB20

// 0x00000001429CCF60
void sub_00000001429CCF60(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, int nArg6, float fArg7)
{
    if (!(nArg6 & 0xFF000000))
        return;
    sub_000000014298CAE0(pArg1, pArg2);
    sub_000000014298CAE0(pArg1, pArg3);
    sub_000000014298CAE0(pArg1, pArg4);
    sub_000000014298CAE0(pArg1, pArg5);
    sub_000000014298CB20(pArg1, nArg6, 1, fArg7);
}
