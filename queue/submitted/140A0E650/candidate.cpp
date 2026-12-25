// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_0000000140A0E610(void*);   // 0x0000000140A0E610
void* sub_0000000140A119F0(void*, void*);   // 0x0000000140A119F0
void* sub_0000000140A17930(void*, void*);   // 0x0000000140A17930

// 0x0000000140A0E650
int sub_0000000140A0E650(long long* pArg1, long long nArg2)
{
    long long nLocal1 = *pArg1;
    unsigned int nLocal2 = sub_0000000140A0E610(pArg1);
    void* pLocal3 = sub_0000000140A119F0((void*)(nArg2 - nLocal1), (void*)(unsigned long long)nLocal2);
    void* pLocal4 = (void*)-1;
    return *(int*)sub_0000000140A17930(&pLocal4, &pLocal3);
}
