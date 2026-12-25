// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DD8800;
struct Object_142DD8800
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    void* p28;                              // 0x28
    unsigned char n30;                      // 0x30
    char _unk0x31[0x2F];
    unsigned char n60;                      // 0x60
    char _unk0x61[0xF];
    unsigned char n70;                      // 0x70
    char _unk0x71[0x2F];
    unsigned char nA0;                      // 0xA0
    unsigned char nA1;                      // 0xA1
    char _unk0xA2[0x6];
    unsigned char nA8;                      // 0xA8
    char _unk0xA9[0x7F];
    int n128;                               // 0x128
};

extern char g_0000000147A857B8[];   // 0x0000000147A857B8
void* sub_0000000141AA0370(void*);   // 0x0000000141AA0370
void* sub_0000000142DD4800(void*);   // 0x0000000142DD4800
void* sub_0000000142DD56D0(void*);   // 0x0000000142DD56D0
void* sub_0000000142DDC130(void*);   // 0x0000000142DDC130
void* sub_0000000142DDC720(void*);   // 0x0000000142DDC720

// 0x0000000142DD8800
void* sub_0000000142DD8800(Object_142DD8800* pArg1)
{
    sub_0000000142DDC720(pArg1);
    pArg1->p00 = g_0000000147A857B8;
    pArg1->p08 = nullptr;
    sub_0000000142DDC130(&pArg1->n10);
    pArg1->p18 = nullptr;
    pArg1->p20 = nullptr;
    pArg1->p28 = nullptr;
    sub_0000000141AA0370(&pArg1->n30);
    sub_0000000142DD56D0(&pArg1->n60);
    sub_0000000141AA0370(&pArg1->n70);
    pArg1->nA0 = 0;
    pArg1->nA1 = 1;
    sub_0000000142DD4800(&pArg1->nA8);
    pArg1->n128 = 0;
    return pArg1;
}
