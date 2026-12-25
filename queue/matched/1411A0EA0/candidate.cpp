// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_000000014117AB00(void*, void*);   // 0x000000014117AB00
void* sub_00000001411AA7E0(void*, int, void*, void*);   // 0x00000001411AA7E0
void* sub_0000000141243D60(void*);   // 0x0000000141243D60
void* sub_0000000141243D80(void*);   // 0x0000000141243D80
void* sub_0000000141243D90(void*);   // 0x0000000141243D90
void* sub_0000000141243DB0(void*);   // 0x0000000141243DB0
void* sub_000000014125BD30(void*, void*, void*, void*, void*);   // 0x000000014125BD30

// 0x00000001411A0EA0
void* sub_00000001411A0EA0(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    void* pLocal1 = sub_0000000141243D80(pArg6);
    void* pLocal2 = sub_0000000141243D90(pArg5);
    void* pLocal3 = sub_0000000141243DB0(pArg4);
    void* pLocal4 = sub_0000000141243D60(pArg3);
    void* pLocal5 = (void*)sub_00000001411AA7E0;
    sub_000000014117AB00(pArg2, sub_000000014125BD30(&pLocal5, pLocal4, pLocal3, pLocal2, pLocal1));
    return pArg2;
}
