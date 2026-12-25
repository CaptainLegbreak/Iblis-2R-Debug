// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x0000000142B0AD10
void sub_0000000142B0AD10(int nArg1, long long nArg2, long long* pArg3, bool* pArg4)
{
    long long nLocal1;
    if (nArg1 == 15)
        nLocal1 = 0 ? (int)nArg2 : nArg2;
    else if (nArg1 == 14)
        nLocal1 = nArg2;
    else
        nLocal1 = nArg2;
    *pArg4 = nLocal1 < 0;
    *pArg3 = *pArg4 ? -nLocal1 : nLocal1;
}
