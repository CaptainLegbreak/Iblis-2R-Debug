// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_0000000143032D60(void*, int);   // 0x0000000143032D60

// 0x00000001430329F0
void* sub_00000001430329F0(int* pArg1, int* pArg2, unsigned char nArg3)
{
    long long nLocal1 = 0;
    for (; pArg1 != pArg2; ++pArg1)
    {
        if (sub_0000000143032D60(&nArg3, *pArg1))
            ++nLocal1;
    }
    return (void*)nLocal1;
}
