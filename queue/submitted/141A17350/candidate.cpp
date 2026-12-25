// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141A17350;
struct Object_141A17350
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    short n18;                              // 0x18
    unsigned char n1A;                      // 0x1A
    char _unk0x1B[0x5];
    void* p20;                              // 0x20
    int n28;                                // 0x28
    char _unk0x2C[0x4];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x27];
    void* p58;                              // 0x58
};

void* sub_0000000141A347B0(void*);   // 0x0000000141A347B0

// 0x0000000141A17350
void* sub_0000000141A17350(Object_141A17350* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    pArg1->p00 = pArg2;
    pArg1->p08 = pArg3;
    pArg1->p10 = nullptr;
    pArg1->n18 = -1;
    pArg1->n1A = 0;
    pArg1->p20 = nullptr;
    pArg1->n28 = -1;
    sub_0000000141A347B0(&pArg1->n30);
    pArg1->p58 = pArg4;
    return pArg1;
}
