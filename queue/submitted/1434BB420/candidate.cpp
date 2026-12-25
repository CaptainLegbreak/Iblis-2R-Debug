// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434BB420;
struct Object_1434BB420_1;
struct Object_1434BB420_1
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};
struct Object_1434BB420
{
    Object_1434BB420_1* p00;                // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    int n20;                                // 0x20
    int n24;                                // 0x24
    unsigned char n28;                      // 0x28
};

// 0x00000001434BB420
void* sub_00000001434BB420(Object_1434BB420* pArg1, Object_1434BB420_1* pArg2)
{
    pArg1->p00 = pArg2;
    pArg1->p08 = pArg2->p10;
    pArg1->p10 = nullptr;
    pArg1->p18 = nullptr;
    pArg1->n20 = 0;
    pArg1->n24 = 0;
    pArg1->n28 = 0;
    return pArg1;
}
