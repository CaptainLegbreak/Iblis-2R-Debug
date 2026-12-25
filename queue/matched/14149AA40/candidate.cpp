// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14149AA40;
struct Object_14149AA40_1;
struct Object_14149AA40_1
{
    char _unk0x00[0x40];
};
struct Object_14149AA40
{
    char _unk0x00[0x10];
    Object_14149AA40_1 t10;                 // 0x10
    int n50;                                // 0x50
    char _unk0x54[0x4];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x57];
    void* pB0;                              // 0xB0
    void* pB8;                              // 0xB8
    int nC0;                                // 0xC0
};

void* sub_00000001405D8670(void*, void*);   // 0x00000001405D8670
void* sub_0000000141062A10(void*, void*);   // 0x0000000141062A10

// 0x000000014149AA40
void* sub_000000014149AA40(Object_14149AA40* pArg1, void* pArg2, Object_14149AA40_1* pArg3, int* pArg4, void* pArg5, void** pArg6, void** pArg7, int* pArg8)
{
    Object_14149AA40* pLocal1 = pArg1;
    sub_0000000141062A10(pLocal1, pArg2);
    pArg1->t10 = *pArg3;
    pArg1->n50 = *pArg4;
    void* pLocal2 = &pArg1->n58;
    sub_00000001405D8670(pLocal2, pArg5);
    pArg1->pB0 = *pArg6;
    pArg1->pB8 = *pArg7;
    pArg1->nC0 = *pArg8;
    return pArg1;
}
