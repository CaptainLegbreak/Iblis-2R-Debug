// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142D66E80;
struct Object_142D66E80
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x17];
    void* p30;                              // 0x30
};

void* sub_0000000142D5C100(void*, void*, void*, void*);   // 0x0000000142D5C100
void* sub_0000000142D5C460(void*, void*, void*, void*);   // 0x0000000142D5C460
void* sub_0000000142D6FCB0(void*);   // 0x0000000142D6FCB0

// 0x0000000142D66E80
void* sub_0000000142D66E80(Object_142D66E80* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7)
{
    Object_142D66E80* pLocal1 = pArg1;
    void* pLocal2 = pArg2;
    void* pLocal3 = pArg3;
    void* pLocal4 = pArg4;
    sub_0000000142D5C460(pLocal1, &pLocal2, &pLocal3, &pLocal4);
    void* pLocal5 = &pArg1->n18;
    void* pLocal6 = pArg5;
    void* pLocal7 = pArg6;
    void* pLocal8 = pArg7;
    sub_0000000142D5C100(pLocal5, &pLocal6, &pLocal7, &pLocal8);
    pArg1->p30 = sub_0000000142D6FCB0(pArg1);
    return pArg1;
}
