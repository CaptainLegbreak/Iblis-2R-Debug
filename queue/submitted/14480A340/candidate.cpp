// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_14480A340)(void*, void*, int, int, void*);

void* sub_0000000140472AD0(void*);   // 0x0000000140472AD0
void* sub_000000014055BC00(void*);   // 0x000000014055BC00
void* sub_0000000144809EC0(void*);   // 0x0000000144809EC0
void* sub_0000000144809ED0(void*);   // 0x0000000144809ED0

// 0x000000014480A340
void sub_000000014480A340(Fn_14480A340 pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    void* pLocal1 = *(void**)sub_0000000144809EC0(pArg2);
    Fn_14480A340 pLocal2 = pArg1;
    void* pLocal3 = sub_0000000140472AD0(pArg6);
    int nLocal4 = *(int*)sub_000000014055BC00(pArg5);
    int nLocal5 = *(int*)sub_0000000140472AD0(pArg4);
    void* pLocal6 = sub_0000000144809ED0(pArg3);
    pLocal2(pLocal1, pLocal6, nLocal5, nLocal4, pLocal3);
}
