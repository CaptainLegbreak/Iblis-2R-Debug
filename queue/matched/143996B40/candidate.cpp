// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143996B40;
struct Object_143996B40
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    void* p08;                              // 0x08
    char _unk0x10[0x8];
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    void* p28;                              // 0x28
    int n30;                                // 0x30
    int n34;                                // 0x34
    unsigned char n38;                      // 0x38
    unsigned char n39;                      // 0x39
    char _unk0x3A[0x6];
    double d40;                             // 0x40
};

// 0x0000000143996B40
void* sub_0000000143996B40(Object_143996B40* pArg1, int nArg2, void* pArg3, int nArg4, void* pArg5, void* pArg6, void* pArg7, int nArg8, int nArg9, unsigned char nArg10, unsigned char nArg11, double dArg12)
{
    pArg1->n00 = nArg2;
    pArg1->n04 = nArg4;
    pArg1->p08 = pArg3;
    pArg1->p18 = pArg5;
    pArg1->p20 = pArg6;
    pArg1->p28 = pArg7;
    pArg1->n30 = nArg8;
    pArg1->n34 = nArg9;
    pArg1->n38 = nArg10;
    pArg1->n39 = nArg11;
    pArg1->d40 = dArg12;
    return pArg1;
}
