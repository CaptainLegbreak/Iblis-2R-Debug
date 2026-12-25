// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_000000014509F250(void*);   // 0x000000014509F250
void* sub_00000001451E00A0(void*, void*, void*);   // 0x00000001451E00A0

// 0x0000000145878BE0
void* sub_0000000145878BE0(long long nArg1, long long nArg2, unsigned char* pArg3)
{
    return sub_00000001451E00A0((void*)nArg1, (void*)nArg2, pArg3);
    for (; nArg1 != nArg2; ++pArg3, ++nArg1)
    {
        *pArg3 = *(unsigned char*)sub_000000014509F250((void*)nArg1);
    }
    return pArg3;
}
