// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_14052E110)(void*, void*);

void* sub_00000001405038F0(void*);   // 0x00000001405038F0
void* sub_000000014052E020(void*);   // 0x000000014052E020

// 0x000000014052E110
void sub_000000014052E110(Fn_14052E110 pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = *(void**)sub_000000014052E020(pArg2);
    Fn_14052E110 pLocal2 = pArg1;
    void* pLocal3 = sub_00000001405038F0(pArg3);
    pLocal2(pLocal1, pLocal3);
}
