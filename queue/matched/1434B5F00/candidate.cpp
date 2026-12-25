// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434B5F00;
struct Object_1434B5F00
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    int n28;                                // 0x28
    char _unk0x2C[0x4];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x3F];
    int n70;                                // 0x70
    int n74;                                // 0x74
    unsigned char n78;                      // 0x78
    char _unk0x79[0x3];
    int n7C;                                // 0x7C
    unsigned char n80;                      // 0x80
    unsigned char n81;                      // 0x81
    unsigned char n82;                      // 0x82
    char _unk0x83[0x5];
    void* p88;                              // 0x88
    void* p90;                              // 0x90
    void* p98;                              // 0x98
};

void* sub_0000000140C5D660(void*);   // 0x0000000140C5D660
void* sub_00000001433D7BB0(void*);   // 0x00000001433D7BB0
void* sub_00000001434270F0(void*, void*);   // 0x00000001434270F0

// 0x00000001434B5F00
void* sub_00000001434B5F00(Object_1434B5F00* pArg1, int nArg2)
{
    sub_0000000140C5D660(&pArg1->n30);
    pArg1->n00 = nArg2;
    pArg1->p08 = nullptr;
    pArg1->p10 = nullptr;
    pArg1->p18 = nullptr;
    pArg1->p20 = nullptr;
    pArg1->n70 = 0;
    pArg1->n74 = 0;
    pArg1->n78 = 0;
    pArg1->n80 = 0;
    pArg1->n81 = 0;
    pArg1->n82 = 0;
    pArg1->n7C = 0;
    pArg1->n28 = 0;
    int nLocal1 = 0;
    void* pLocal2 = sub_00000001433D7BB0((void*)40);
    pArg1->p88 = pLocal2 ? sub_00000001434270F0(pLocal2, &nLocal1) : nullptr;
    void* pLocal3 = sub_00000001433D7BB0((void*)40);
    pArg1->p90 = pLocal3 ? sub_00000001434270F0(pLocal3, &nLocal1) : nullptr;
    void* pLocal4 = sub_00000001433D7BB0((void*)40);
    pArg1->p98 = pLocal4 ? sub_00000001434270F0(pLocal4, &nLocal1) : nullptr;
    if (nArg2 == 8)
        pArg1->n28 = 4;
    else if (nArg2 == 9)
        pArg1->n28 = 3;
    else if (nArg2 == 7)
        pArg1->n28 = 1;
    else if (nArg2 == 15)
        pArg1->n28 = 2;
    return pArg1;
}
