// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1408F9770;
struct Object_1408F9770
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x1F];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x1F];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x7];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x57];
    unsigned char nA8;                      // 0xA8
    char _unk0xA9[0x57];
    unsigned char n100;                     // 0x100
    char _unk0x101[0x17];
    void* p118;                             // 0x118
    void* p120;                             // 0x120
    unsigned char n128;                     // 0x128
};

extern char g_0000000145CB8690[];   // 0x0000000145CB8690
void* sub_00000001403D4200(void*);   // 0x00000001403D4200
void* sub_00000001405715E0(void*);   // 0x00000001405715E0
void* sub_00000001408FC8A0(void*);   // 0x00000001408FC8A0
void* sub_00000001408FC940(void*);   // 0x00000001408FC940
void* sub_00000001408FCA90(void*);   // 0x00000001408FCA90

// 0x00000001408F9770
void* sub_00000001408F9770(Object_1408F9770* pArg1)
{
    pArg1->p00 = g_0000000145CB8690;
    sub_00000001408FC8A0(&pArg1->n08);
    sub_00000001408FC940(&pArg1->n28);
    pArg1->n48 = 0;
    sub_00000001405715E0(&pArg1->n50);
    sub_00000001405715E0(&pArg1->nA8);
    sub_00000001403D4200(&pArg1->n100);
    pArg1->p118 = nullptr;
    pArg1->p120 = nullptr;
    sub_00000001408FCA90(&pArg1->n128);
    return pArg1;
}
