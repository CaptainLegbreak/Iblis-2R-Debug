// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_000000014450E610(void*, int, int);   // 0x000000014450E610

// 0x000000014450ED20
void sub_000000014450ED20(void* pArg1, int nArg2)
{
    int nLocal1 = 8;
    int nLocal2 = (1 << nLocal1) - 191;
    if (nArg2 < nLocal2)
    {
        sub_000000014450E610(pArg1, nArg2, nLocal1 - 1);
        return;
    }
    sub_000000014450E610(pArg1, nLocal2 + (nArg2 - nLocal2 >> 1), nLocal1 - 1);
    sub_000000014450E610(pArg1, nArg2 - nLocal2 & 1, 1);
}
