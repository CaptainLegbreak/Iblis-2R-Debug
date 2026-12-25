// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14185FFF0;
struct Object_14185FFF0_1;
struct Object_14185FFF0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    void* p18;                              // 0x18
    int n20;                                // 0x20
    unsigned char n24;                      // 0x24
};
struct Object_14185FFF0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
};

// 0x000000014185FFF0
void* sub_000000014185FFF0(Object_14185FFF0* pArg1, Object_14185FFF0_1* pArg2)
{
    pArg1->p00 = &pArg2->n00;
    pArg1->p10 = &pArg2->n24;
    pArg1->p08 = pArg2->p18;
    pArg1->n18 = pArg2->n20;
    pArg1->n1C = -1;
    pArg1->n20 = -1;
    return pArg1;
}
