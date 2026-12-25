// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_00000001403C2E50(void*, void*, void*);   // 0x00000001403C2E50

// 0x00000001403C2FA0
void* sub_00000001403C2FA0(long long* pArg1, long long nArg2, long long nArg3)
{
    long long nLocal1 = *pArg1;
    long long nLocal2 = nArg2 - nLocal1;
    long long nLocal3 = nArg3 - nArg2;
    sub_00000001403C2E50(pArg1, (void*)nLocal2, (void*)nLocal3);
    return (void*)(nLocal1 + nLocal2);
}
