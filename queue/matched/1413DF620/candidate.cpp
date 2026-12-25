// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000141243770(void*, void*);   // 0x0000000141243770
// iblis: differs this caller does not show the class behind the pointer
void* sub_000000014129F9B0(void*, void*);   // 0x000000014129F9B0
void* sub_00000001412C44D0(void*, void*);   // 0x00000001412C44D0

// 0x00000001413DF620
void* sub_00000001413DF620(void** pArg1, void* pArg2, int nArg3)
{
    void* pLocal1 = *pArg1;
    int nLocal2;
    void* pLocal3 = sub_000000014129F9B0(&nLocal2, &nArg3);
    sub_00000001412C44D0(pArg2, sub_0000000141243770(pLocal3, pLocal1));
    return pArg2;
}
