// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143003D40;
struct Object_143003D40
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    float f10;                              // 0x10
    float f14;                              // 0x14
    float f18;                              // 0x18
    unsigned char n1C;                      // 0x1C
    char _unk0x1D[0x83];
    unsigned char nA0;                      // 0xA0
    char _unk0xA1[0x7];
    unsigned char nA8;                      // 0xA8
    char _unk0xA9[0x17];
    unsigned char nC0;                      // 0xC0
};

void* sub_00000001403857A0(void*);   // 0x00000001403857A0
float sub_0000000141061040(void*);   // 0x0000000141061040

// 0x0000000143003D40
void* sub_0000000143003D40(Object_143003D40* pArg1)
{
    pArg1->p00 = nullptr;
    pArg1->p08 = nullptr;
    pArg1->f10 = 1.0f;
    pArg1->f14 = 1.0f;
    pArg1->f18 = 0.0f;
    sub_0000000141061040(&pArg1->n1C);
    pArg1->nA0 = 0;
    sub_00000001403857A0(&pArg1->nA8);
    pArg1->nC0 = 0;
    return pArg1;
}
