// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000140343210(void*, void*, void*);   // 0x0000000140343210
void* sub_0000000140344E70(void*, void*);   // 0x0000000140344E70
void* sub_0000000140347B20(void*);   // 0x0000000140347B20
void* sub_0000000143C740E0(void*, void*, void*);   // 0x0000000143C740E0

// 0x0000000143CCF670
void* sub_0000000143CCF670(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1;
    long long nLocal2 = (long long)sub_0000000140347B20(sub_0000000140344E70(&pLocal1, pArg2));
    void* pLocal3;
    long long nLocal4 = nLocal2 + (long long)sub_0000000140347B20(sub_0000000143C740E0(&pLocal3, pArg3, nullptr));
    sub_0000000140343210(pArg1, &nLocal4, nullptr);
    return pArg1;
}
