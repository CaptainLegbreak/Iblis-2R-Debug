// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_00000001437BF6D0(void*, void*, void*);   // 0x00000001437BF6D0
void* sub_00000001437BF710(void*, void*, unsigned int);   // 0x00000001437BF710

// 0x00000001437BF940
void* sub_00000001437BF940(void* pArg1, void** pArg2, int nArg3)
{
    long long nLocal1;
    long long nLocal2 = (long long)sub_00000001437BF6D0(pArg1, pArg2[1], &nLocal1);
    unsigned long long nLocal3;
    sub_00000001437BF6D0(pArg1, pArg2[0], &nLocal3);
    unsigned long long nLocal4 = nLocal3 + nLocal2;
    if (nLocal4 < nLocal3)
        ++nLocal1;
    return sub_00000001437BF710((void*)nLocal4, (void*)nLocal1, nArg3 - 64);
}
