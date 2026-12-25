// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_00000001439A25B0(int, int, int, int);   // 0x00000001439A25B0

// 0x00000001439A32F0
void sub_00000001439A32F0(int* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, int nArg6)
{
    for (int nLocal1 = 0; nLocal1 < nArg2; ++nLocal1)
    {
        pArg1[nLocal1] = ((int)sub_00000001439A25B0(nArg3, nArg4, nLocal1, nArg6) + nArg5 - 1) / nArg5;
    }
}
