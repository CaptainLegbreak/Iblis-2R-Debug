// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x00000001434CD900
void* sub_00000001434CD900(long long nArg1, int nArg2)
{
    if (nArg2 >= 162)
    {
        if (nArg2 < 216)
            ++nArg1;
        else if (nArg2 < 252)
            nArg1 += 2;
        else
            nArg1 += (long long)((nArg2 >> 1 & 1) + 3);
    }
    return (void*)nArg1;
}
