// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_0000000140DD4CF0(void*, void*);   // 0x0000000140DD4CF0

// 0x0000000140DD56D0
void* sub_0000000140DD56D0(long long nArg1, long long nArg2, bool* pArg3, unsigned char nArg4)
{
    for (; nArg1 != nArg2; ++pArg3, ++nArg1)
    {
        *pArg3 = sub_0000000140DD4CF0(&nArg4, (void*)nArg1);
    }
    return pArg3;
}
