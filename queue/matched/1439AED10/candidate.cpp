// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1439AED10;
struct Object_1439AED10
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    unsigned char n28;                      // 0x28
    unsigned char n29;                      // 0x29
    char _unk0x2A[0x6];
    double d30;                             // 0x30
    int n38;                                // 0x38
    int n3C;                                // 0x3C
};

// 0x00000001439AED10
void* sub_00000001439AED10(Object_1439AED10* pArg1, int nArg2, void* pArg3, int nArg4, void* pArg5, void* pArg6, void* pArg7, unsigned char nArg8, unsigned char nArg9, double dArg10, int nArg11, int nArg12)
{
    pArg1->n00 = nArg2;
    pArg1->n04 = nArg4;
    pArg1->p08 = pArg3;
    pArg1->p10 = pArg5;
    pArg1->p18 = pArg6;
    pArg1->p20 = pArg7;
    pArg1->n28 = nArg8;
    pArg1->n29 = nArg9;
    pArg1->d30 = dArg10;
    pArg1->n38 = nArg11;
    pArg1->n3C = nArg12;
    return pArg1;
}
