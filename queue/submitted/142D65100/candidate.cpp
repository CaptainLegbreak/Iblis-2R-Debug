// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x0000000142D65100
void sub_0000000142D65100(void** pArg1, void** pArg2, int nArg3)
{
    for (; pArg1 != pArg2; ++pArg1)
    {
        *pArg1 = (void*)(long long)nArg3;
        ++nArg3;
    }
}
