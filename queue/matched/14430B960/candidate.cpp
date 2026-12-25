// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_000000014430CBD0(int);   // 0x000000014430CBD0

// 0x000000014430B960
void sub_000000014430B960(bool* pArg1, long long nArg2, int nArg3, unsigned char* pArg4, unsigned char* pArg5)
{
    int nLocal1 = pArg4[-1];
    for (int nLocal2 = 0; nLocal2 < nArg3; ++nLocal2)
    {
        for (int nLocal3 = 0; nLocal3 < nArg3; ++nLocal3)
        {
            pArg1[nLocal3] = sub_000000014430CBD0(pArg5[nLocal2] + pArg4[nLocal3] - nLocal1);
        }
        pArg1 = (bool*)((long long)pArg1 + nArg2);
    }
}
