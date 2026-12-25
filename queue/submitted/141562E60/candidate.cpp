// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern char g_000000014AADF418[];   // 0x000000014AADF418
void sub_000000014041A880(void*);   // 0x000000014041A880
void sub_000000014093D850(void*);   // 0x000000014093D850
void* sub_0000000140947140(void*, void*, void*);   // 0x0000000140947140
void sub_0000000140948F80(void*);   // 0x0000000140948F80
void* sub_0000000141565830(void*, void*, void*, void*);   // 0x0000000141565830
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000141562E60
void* sub_0000000141562E60(void* pArg1, int nArg2, int nArg3, void* pArg4)
{
    if (0)
        sub_000000014041A880(&nArg3);
    if (0)
        sub_000000014093D850(&pArg4);
    int nLocal1;
    sub_0000000140947140(&nLocal1, pArg4, (void*)"Sound");
    void* pLocal2 = sub_0000000141565830(g_000000014AADF418, pArg1, (void*)(unsigned long long)(unsigned int)nArg2, (void*)1);
    void* pLocal3 = pLocal2;
    sub_0000000140948F80(&nLocal1);
    return pLocal3;
}
