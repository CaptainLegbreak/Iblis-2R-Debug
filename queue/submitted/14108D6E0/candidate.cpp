// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_14108D6E0)(void*, void*, void*, void*);
struct Object_14108D6E0;
struct Object_14108D6E0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    void* p18;                              // 0x18
};

void* sub_0000000140671AA0(void*);   // 0x0000000140671AA0
void* sub_000000014108BC30(void*);   // 0x000000014108BC30
void* sub_000000014108BEA0(void*);   // 0x000000014108BEA0

// 0x000000014108D6E0
void sub_000000014108D6E0(void* pArg1, Object_14108D6E0* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    Object_14108D6E0* pLocal1 = pArg2;
    Fn_14108D6E0 pLocal2 = *(Fn_14108D6E0*)sub_000000014108BEA0(pLocal1->p18);
    void* pLocal3 = *(void**)sub_000000014108BC30(pArg5);
    void* pLocal4 = *(void**)sub_000000014108BC30(pArg4);
    void* pLocal5 = sub_0000000140671AA0(pArg3);
    pLocal2(&pLocal1->n00, pLocal5, pLocal4, pLocal3);
}
