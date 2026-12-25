// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141A1BB20;
struct Object_141A1BB20
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    unsigned char n20;                      // 0x20
    char _unk0x21[0x6F];
    unsigned char n90;                      // 0x90
    char _unk0x91[0x17];
    void* pA8;                              // 0xA8
    void* pB0;                              // 0xB0
};

extern char g_000000014602AA80[];   // 0x000000014602AA80
void* sub_0000000141A1A6C0(void*);   // 0x0000000141A1A6C0
void* sub_0000000141A1BBD0(void**);   // 0x0000000141A1BBD0

// 0x0000000141A1BB20
void* sub_0000000141A1BB20(Object_141A1BB20* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    pArg1->p00 = g_000000014602AA80;
    pArg1->p08 = pArg2;
    pArg1->p10 = pArg3;
    pArg1->p18 = pArg4;
    sub_0000000141A1A6C0(&pArg1->n20);
    sub_0000000141A1BBD0((void**)(&pArg1->n90));
    pArg1->pA8 = nullptr;
    pArg1->pB0 = nullptr;
    return pArg1;
}
