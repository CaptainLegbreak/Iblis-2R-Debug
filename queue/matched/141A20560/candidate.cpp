// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000141A22210(void*);   // 0x0000000141A22210
void* sub_0000000141A2A4F0(void*);   // 0x0000000141A2A4F0

// 0x0000000141A20560
void* sub_0000000141A20560(void** pArg1, long long nArg2)
{
    if (!pArg1)
        return (void*)-1;
    void* pLocal1 = *pArg1;
    if (!pLocal1)
        return (void*)-1;
    void* pLocal2 = sub_0000000141A2A4F0(pLocal1);
    if (!pLocal2)
        return (void*)-1;
    long long nLocal3 = (long long)sub_0000000141A22210(pLocal2);
    if (nLocal3 < 1)
        return (void*)-1;
    if (nArg2 < 0)
        return (void*)-1;
    long long nLocal4 = nLocal3 * nArg2;
    return (void*)nLocal4;
}
