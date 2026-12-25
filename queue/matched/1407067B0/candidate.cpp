// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_000000014063C2A0(void*, int, int);   // 0x000000014063C2A0
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001407066A0(void*, int, int, int, int, int, int, int, void*);   // 0x00000001407066A0

// 0x00000001407067B0
void sub_00000001407067B0(void* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, int nArg6, void* pArg7, short* pArg8, short* pArg9, int nArg10)
{
    if (nArg10 <= 0)
        return;
    if (pArg8[0] >= 0 && pArg9[0] > 0)
    {
        sub_000000014063C2A0(pArg1, nArg5, nArg6);
        for (int nLocal1 = 0; nLocal1 < nArg10; ++nLocal1)
        {
            if (pArg8[nLocal1] < 0 || pArg9[nLocal1] <= 0)
                break;
            sub_00000001407066A0(pArg1, pArg8[nLocal1], nArg2, nArg3, nArg4, pArg9[nLocal1], nArg5, nArg6, pArg7);
        }
    }
}
