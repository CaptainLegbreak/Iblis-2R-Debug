// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
bool sub_00000001450D7620(void*, void*);   // 0x00000001450D7620

// 0x0000000145057910
void* sub_0000000145057910(void* pArg1, void* pArg2)
{
    if (sub_00000001450D7620(pArg2, nullptr))
    {
        unsigned char nLocal1;
        sub_00000001403353E0(pArg1, (void const*)"Setting", (unsigned long long)sub_0000000140335370(&nLocal1));
        return pArg1;
    }
    else if (sub_00000001450D7620(pArg2, (void*)2))
    {
        unsigned char nLocal2;
        sub_00000001403353E0(pArg1, (void const*)"ReadOnly", (unsigned long long)sub_0000000140335370(&nLocal2));
        return pArg1;
    }
    else if (sub_00000001450D7620(pArg2, (void*)3))
    {
        unsigned char nLocal3;
        sub_00000001403353E0(pArg1, (void const*)"Statistic", (unsigned long long)sub_0000000140335370(&nLocal3));
        return pArg1;
    }
    unsigned char nLocal4;
    sub_00000001403353E0(pArg1, (void const*)"Unknown", (unsigned long long)sub_0000000140335370(&nLocal4));
    return pArg1;
}
