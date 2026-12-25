// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void* sub_0000000142B6AEA0(void*, int);   // 0x0000000142B6AEA0

// 0x0000000142B70550
void* sub_0000000142B70550(void** pArg1, void* pArg2, int nArg3)
{
    int nLocal1;
    void* pLocal2 = sub_0000000140335370(&nLocal1);
    void* pLocal3 = *pArg1;
    void* pLocal4 = sub_0000000142B6AEA0(pLocal3, nArg3);
    sub_00000001403353E0(pArg2, (void const*)pLocal4, (unsigned long long)pLocal2);
    return pArg2;
}
