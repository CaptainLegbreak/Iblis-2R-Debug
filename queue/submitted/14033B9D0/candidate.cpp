// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_14033B9D0)(void*);

// 0x000000014033B9D0
void VectorDestructorIterator(long long nArg1, long long nArg2, long long nArg3, Fn_14033B9D0 pArg4)
{
    nArg1 += nArg2 * nArg3;
    while ((unsigned long long)nArg3-- > 0)
    {
        nArg1 -= nArg2;
        pArg4((void*)nArg1);
    }
}
