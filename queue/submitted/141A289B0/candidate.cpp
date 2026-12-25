// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141A289B0;
struct Object_141A289B0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    unsigned char n20;                      // 0x20
    char _unk0x21[0x3F];
    void* p60;                              // 0x60
    void* p68;                              // 0x68
    void* p70;                              // 0x70
    void* p78;                              // 0x78
    void* p80;                              // 0x80
    void* p88;                              // 0x88
    void* p90;                              // 0x90
    void* p98;                              // 0x98
    void* pA0;                              // 0xA0
    int nA8;                                // 0xA8
    int nAC;                                // 0xAC
    int nB0;                                // 0xB0
};

void* sub_0000000141A245C0(void*);   // 0x0000000141A245C0

// 0x0000000141A289B0
void* sub_0000000141A289B0(Object_141A289B0* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    pArg1->p00 = pArg2;
    pArg1->p08 = pArg3;
    pArg1->p10 = pArg4;
    pArg1->p18 = pArg5;
    sub_0000000141A245C0(&pArg1->n20);
    pArg1->p60 = pArg4;
    pArg1->p68 = nullptr;
    pArg1->p70 = nullptr;
    pArg1->p78 = nullptr;
    pArg1->p80 = nullptr;
    pArg1->p88 = nullptr;
    pArg1->p90 = nullptr;
    pArg1->p98 = nullptr;
    pArg1->pA0 = nullptr;
    pArg1->nA8 = 0;
    pArg1->nAC = 0;
    pArg1->nB0 = 0;
    return pArg1;
}
