// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_0000000140F2EC20(void*, void*);   // 0x0000000140F2EC20
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140F2EF20
unsigned char sub_0000000140F2EF20(long long nArg1, long long nArg2, unsigned char nArg3)
{
    for (; nArg1 != nArg2; ++nArg1)
    {
        if (sub_0000000140F2EC20(&nArg3, (void*)nArg1))
            return 1;
    }
    return 0;
}
