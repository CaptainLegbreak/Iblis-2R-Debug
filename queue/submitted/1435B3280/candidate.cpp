// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435B3280;
struct Object_1435B3280
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    int n10;                                // 0x10
    unsigned char n14;                      // 0x14
    unsigned char n15;                      // 0x15
    unsigned char n16;                      // 0x16
    char _unk0x17[0x1];
    int n18;                                // 0x18
    short n1C;                              // 0x1C
    unsigned char n1E;                      // 0x1E
    unsigned char n1F;                      // 0x1F
    void* p20;                              // 0x20
};

// 0x00000001435B3280
void* sub_00000001435B3280(Object_1435B3280* pArg1, void* pArg2)
{
    pArg1->p00 = pArg2;
    pArg1->p08 = nullptr;
    pArg1->n10 = 0;
    pArg1->n14 = 0;
    pArg1->n15 = 0;
    pArg1->n16 = 0;
    pArg1->n18 = 0;
    pArg1->n1C = 0;
    pArg1->n1E = 0;
    pArg1->n1F = 0;
    pArg1->p20 = nullptr;
    return pArg1;
}
