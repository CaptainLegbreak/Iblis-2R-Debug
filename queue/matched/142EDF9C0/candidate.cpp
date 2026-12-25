// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

float sub_0000000142EE75C0(void*, float, float);   // 0x0000000142EE75C0

// 0x0000000142EDF9C0
float sub_0000000142EDF9C0(float* pArg1, float* pArg2, float fArg3, unsigned char nArg4)
{
    float fLocal1 = fArg3;
    for (; pArg1 != pArg2; ++pArg1)
    {
        fLocal1 = sub_0000000142EE75C0(&nArg4, fLocal1, *pArg1);
    }
    return fLocal1;
}
