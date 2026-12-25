// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143961E80;
struct Object_143961E80
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    int n20;                                // 0x20
    int n24;                                // 0x24
    unsigned char n28;                      // 0x28
    unsigned char n29;                      // 0x29
    char _unk0x2A[0x6];
    double d30;                             // 0x30
};

// 0x0000000143961E80
void* sub_0000000143961E80(Object_143961E80* pArg1, int nArg2, int nArg3, void* pArg4, void* pArg5, void* pArg6, int nArg7, int nArg8, unsigned char nArg9, unsigned char nArg10, double dArg11)
{
    pArg1->n00 = nArg2;
    pArg1->n04 = nArg3;
    pArg1->p08 = pArg4;
    pArg1->p10 = pArg5;
    pArg1->p18 = pArg6;
    pArg1->n20 = nArg7;
    pArg1->n24 = nArg8;
    pArg1->n28 = nArg9;
    pArg1->n29 = nArg10;
    pArg1->d30 = dArg11;
    return pArg1;
}
