// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_140CBA930)(void*, int, bool);

void* sub_0000000140381630(void*);   // 0x0000000140381630
void* sub_000000014055BBC0(void*);   // 0x000000014055BBC0
void* sub_0000000140CBA790(void*);   // 0x0000000140CBA790

// 0x0000000140CBA930
void sub_0000000140CBA930(Fn_140CBA930* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Fn_140CBA930 pLocal1 = *pArg1;
    unsigned char nLocal2 = *(unsigned char*)sub_0000000140CBA790(pArg4);
    int nLocal3 = *(int*)sub_0000000140381630(pArg3);
    void* pLocal4 = *(void**)sub_000000014055BBC0(pArg2);
    pLocal1(pLocal4, nLocal3, *(bool*)&nLocal2);
}
