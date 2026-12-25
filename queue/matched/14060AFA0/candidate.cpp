// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_14060AFA0)(void*, void*, int, int);

void* sub_00000001405038E0(void*);   // 0x00000001405038E0
void* sub_000000014060AE30(void*);   // 0x000000014060AE30

// 0x000000014060AFA0
void sub_000000014060AFA0(Fn_14060AFA0* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    Fn_14060AFA0 pLocal1 = *pArg1;
    int nLocal2 = *(int*)sub_00000001405038E0(pArg5);
    int nLocal3 = *(int*)sub_00000001405038E0(pArg4);
    void* pLocal4 = *(void**)sub_000000014060AE30(pArg3);
    void* pLocal5 = *(void**)sub_000000014060AE30(pArg2);
    pLocal1(pLocal5, pLocal4, nLocal3, nLocal2);
}
