// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void* sub_000000014035E1B0(void*);   // 0x000000014035E1B0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001403DF0D0
void* sub_00000001403DF0D0(void* pArg1, void* pArg2, void* pArg3)
{
    int nLocal1;
    void* pLocal2 = sub_0000000140335370(&nLocal1);
    void* pLocal3 = sub_000000014035E1B0(pArg3);
    sub_00000001403353E0(pArg2, (void const*)pLocal3, (unsigned long long)pLocal2);
    return pArg2;
}
