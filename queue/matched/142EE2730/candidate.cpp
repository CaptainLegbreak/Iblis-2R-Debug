// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_0000000142ED9800(void*, void*, void*);   // 0x0000000142ED9800

// 0x0000000142EE2730
unsigned char sub_0000000142EE2730(long long nArg1, long long nArg2, long long nArg3, unsigned char nArg4)
{
    for (; nArg1 != nArg2; ++nArg1, ++nArg3)
    {
        if (!sub_0000000142ED9800(&nArg4, (void*)nArg1, (void*)nArg3))
            return 0;
    }
    return 1;
}
