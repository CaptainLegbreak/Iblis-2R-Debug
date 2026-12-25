// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the result is used here

// 0x000000014087BBE0
void* sub_000000014087BBE0(void* pArg1, void* pArg2, int nArg3)
{
    unsigned char nLocal1;
    unsigned char nLocal2;
    unsigned char nLocal3;
    switch (nArg3)
    {
    case 1:
        sub_00000001403353E0(pArg2, (void const*)"Prefix", (unsigned long long)sub_0000000140335370(&nLocal3));
        return pArg2;
    case 2:
        sub_00000001403353E0(pArg2, (void const*)"Suffix", (unsigned long long)sub_0000000140335370(&nLocal2));
        return pArg2;
    case 3:
        sub_00000001403353E0(pArg2, (void const*)"Auto", (unsigned long long)sub_0000000140335370(&nLocal1));
        return pArg2;
    }
    unsigned char nLocal4;
    sub_00000001403353E0(pArg2, (void const*)"Unknown Affix Type", (unsigned long long)sub_0000000140335370(&nLocal4));
    return pArg2;
}
