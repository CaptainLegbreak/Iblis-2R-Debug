// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0

// 0x000000014087B9F0
void* sub_000000014087B9F0(void* pArg1, void* pArg2, int nArg3)
{
    unsigned char nLocal1;
    unsigned char nLocal2;
    unsigned char nLocal3;
    unsigned char nLocal4;
    unsigned char nLocal5;
    unsigned char nLocal6;
    unsigned char nLocal7;
    switch (nArg3)
    {
    case 1:
        sub_00000001403353E0(pArg2, (void const*)"l", (unsigned long long)sub_0000000140335370(&nLocal7));
        return pArg2;
    case 2:
        sub_00000001403353E0(pArg2, (void const*)"n", (unsigned long long)sub_0000000140335370(&nLocal6));
        return pArg2;
    case 3:
        sub_00000001403353E0(pArg2, (void const*)"h", (unsigned long long)sub_0000000140335370(&nLocal5));
        return pArg2;
    case 4:
        sub_00000001403353E0(pArg2, (void const*)"m", (unsigned long long)sub_0000000140335370(&nLocal4));
        return pArg2;
    case 5:
        sub_00000001403353E0(pArg2, (void const*)"s", (unsigned long long)sub_0000000140335370(&nLocal3));
        return pArg2;
    case 6:
        sub_00000001403353E0(pArg2, (void const*)"r", (unsigned long long)sub_0000000140335370(&nLocal2));
        return pArg2;
    case 7:
        sub_00000001403353E0(pArg2, (void const*)"u", (unsigned long long)sub_0000000140335370(&nLocal1));
        return pArg2;
    }
    unsigned char nLocal8;
    sub_00000001403353E0(pArg2, (void const*)"n/a", (unsigned long long)sub_0000000140335370(&nLocal8));
    return pArg2;
}
