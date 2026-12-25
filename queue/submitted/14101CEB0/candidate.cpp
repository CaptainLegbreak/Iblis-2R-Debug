// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14101CEB0;
struct Object_14101CEB0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    void* p20;                              // 0x20
    void* p28;                              // 0x28
    void* p30;                              // 0x30
    int n38;                                // 0x38
};

// 0x000000014101CEB0
void* sub_000000014101CEB0(Object_14101CEB0* pArg1)
{
    pArg1->n00 = 28;
    pArg1->n04 = 32;
    pArg1->n08 = 0;
    pArg1->n0C = 0;
    pArg1->n10 = 0;
    pArg1->n14 = 8;
    pArg1->n18 = 0x400000;
    pArg1->n1C = 0x400000;
    pArg1->p20 = (void*)0x1000000;
    pArg1->p28 = (void*)0x4000000;
    pArg1->p30 = (void*)0x8000;
    pArg1->n38 = 128;
    return pArg1;
}
