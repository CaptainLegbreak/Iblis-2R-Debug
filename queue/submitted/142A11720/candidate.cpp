// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000142A11450(void*, void*);   // 0x0000000142A11450
void* sub_0000000142A13800(void*);   // 0x0000000142A13800

// 0x0000000142A11720
void* sub_0000000142A11720(void* pArg1, void** pArg2, void** pArg3)
{
    void* pLocal1 = *pArg2;
    void* pLocal2 = *pArg3;
    long long nLocal3 = (long long)sub_0000000142A13800(&pLocal1);
    long long nLocal4 = nLocal3 - (long long)sub_0000000142A13800(&pLocal2);
    sub_0000000142A11450(pArg1, &nLocal4);
    return pArg1;
}
