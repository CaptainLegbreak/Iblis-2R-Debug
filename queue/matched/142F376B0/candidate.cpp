// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x0000000142F376B0
float sub_0000000142F376B0(float* pArg1, float* pArg2, float fArg3)
{
    float fLocal1 = fArg3;
    for (; pArg1 != pArg2; ++pArg1)
    {
        fLocal1 += *pArg1;
    }
    return fLocal1;
}
