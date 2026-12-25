// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

float sub_0000000142EFDAE0(void*, float, int);   // 0x0000000142EFDAE0

// 0x0000000142EFBC40
float sub_0000000142EFBC40(int* pArg1, int* pArg2, float fArg3, void* pArg4)
{
    float fLocal1 = fArg3;
    for (; pArg1 != pArg2; ++pArg1)
    {
        fLocal1 = sub_0000000142EFDAE0(&pArg4, fLocal1, *pArg1);
    }
    return fLocal1;
}
