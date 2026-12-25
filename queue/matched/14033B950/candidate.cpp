// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_14033B950)(void*);

// 0x000000014033B950
void VectorConstructorIterator(long long nArg1, long long nArg2, long long nArg3, Fn_14033B950 pArg4)
{
    while ((unsigned long long)nArg3-- > 0)
    {
        pArg4((void*)nArg1);
        nArg1 += nArg2;
    }
}
