// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140677F20;
struct Object_140677F20
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    void* p10;                              // 0x10
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int n24;                                // 0x24
    void* p28;                              // 0x28
    void* p30;                              // 0x30
    void* p38;                              // 0x38
    void* p40;                              // 0x40
    unsigned char n48;                      // 0x48
    char _unk0x49[0x2F];
    int n78;                                // 0x78
};

void* sub_0000000140678170(void*);   // 0x0000000140678170

// 0x0000000140677F20
void* sub_0000000140677F20(Object_140677F20* pArg1)
{
    pArg1->n00 = 2;
    pArg1->n04 = 0;
    pArg1->n08 = 0;
    pArg1->p10 = nullptr;
    pArg1->n18 = -1;
    pArg1->n1C = -1;
    pArg1->n20 = -1;
    pArg1->n24 = -1;
    pArg1->p28 = nullptr;
    pArg1->p30 = nullptr;
    pArg1->p38 = nullptr;
    pArg1->p40 = nullptr;
    sub_0000000140678170(&pArg1->n48);
    pArg1->n78 = -1;
    return pArg1;
}
