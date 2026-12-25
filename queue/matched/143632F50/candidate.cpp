// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143632F50;
struct Object_143632F50
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x17];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x17];
    int n38;                                // 0x38
    int n3C;                                // 0x3C
    int n40;                                // 0x40
    int n44;                                // 0x44
    int n48;                                // 0x48
    char _unk0x4C[0x4];
    double d50;                             // 0x50
    double d58;                             // 0x58
    double d60;                             // 0x60
};

void* sub_0000000143632550(void*, void*);   // 0x0000000143632550
void* sub_00000001436329C0(void*, void*);   // 0x00000001436329C0

// 0x0000000143632F50
void* sub_0000000143632F50(Object_143632F50* pArg1, void* pArg2, double dArg3, double dArg4, double dArg5)
{
    pArg1->p00 = pArg2;
    void* pLocal1 = &pArg1->n08;
    sub_0000000143632550(pLocal1, pArg2);
    void* pLocal2 = &pArg1->n20;
    sub_00000001436329C0(pLocal2, pArg2);
    pArg1->n38 = 0;
    pArg1->n3C = 0;
    pArg1->n40 = 0;
    pArg1->n44 = 0;
    pArg1->n48 = 0;
    pArg1->d50 = dArg3;
    pArg1->d58 = dArg4;
    pArg1->d60 = dArg5;
    return pArg1;
}
