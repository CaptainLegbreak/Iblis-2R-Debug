// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x0000000140A119F0
void* sub_0000000140A119F0(long long nArg1, long long nArg2)
{
    return nArg1 >= 0 ? (void*)(nArg1 / nArg2) : (void*)((nArg1 - nArg2 + 1) / nArg2);
}
