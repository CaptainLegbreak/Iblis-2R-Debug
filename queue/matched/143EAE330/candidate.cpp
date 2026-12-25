// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_0000000143EAD100(void*, int);   // 0x0000000143EAD100

// 0x0000000143EAE330
int GetFirstBitFromRight(int nArg1)
{
    if (nArg1 == 0)
        return 0;
    int nLocal1 = 0;
    sub_0000000143EAD100(&nLocal1, nArg1);
    ++nLocal1;
    return nLocal1;
}
