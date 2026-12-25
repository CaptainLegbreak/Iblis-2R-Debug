// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000142A11450(void*, void*);   // 0x0000000142A11450
void* sub_0000000142A11550(void*, void*);   // 0x0000000142A11550
void* sub_0000000142A13800(void*);   // 0x0000000142A13800

// 0x0000000142A117B0
void* sub_0000000142A117B0(void* pArg1, void** pArg2, void* pArg3)
{
    void* pLocal1 = *pArg2;
    long long nLocal2 = (long long)sub_0000000142A13800(&pLocal1);
    void* pLocal3;
    long long nLocal4 = nLocal2 - (long long)sub_0000000142A13800(sub_0000000142A11550(&pLocal3, pArg3));
    sub_0000000142A11450(pArg1, &nLocal4);
    return pArg1;
}
