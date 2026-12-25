// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_143D88360)(void*, void*, void*, int);

void* sub_0000000140381610(void*);   // 0x0000000140381610
void* sub_0000000140472AD0(void*);   // 0x0000000140472AD0
void* sub_0000000143D880F0(void*);   // 0x0000000143D880F0

// 0x0000000143D88360
void sub_0000000143D88360(Fn_143D88360 pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    void* pLocal1 = *(void**)sub_0000000143D880F0(pArg2);
    Fn_143D88360 pLocal2 = pArg1;
    int nLocal3 = *(int*)sub_0000000140472AD0(pArg5);
    void* pLocal4 = sub_0000000140381610(pArg4);
    void* pLocal5 = sub_0000000140381610(pArg3);
    pLocal2(pLocal1, pLocal5, pLocal4, nLocal3);
}
