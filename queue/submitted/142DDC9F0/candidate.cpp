// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DDC9F0;
struct Object_142DDC9F0
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0xB7];
    unsigned char nC0;                      // 0xC0
    char _unk0xC1[0x57];
    void* p118;                             // 0x118
    void* p120;                             // 0x120
    float f128;                             // 0x128
    int n12C;                               // 0x12C
    int n130;                               // 0x130
    float f134;                             // 0x134
    int n138;                               // 0x138
    float f13C;                             // 0x13C
    unsigned char n140;                     // 0x140
    char _unk0x141[0x47];
    unsigned char n188;                     // 0x188
    char _unk0x189[0x657];
    int n7E0;                               // 0x7E0
    int n7E4;                               // 0x7E4
    void* p7E8;                             // 0x7E8
};

void* sub_000000014052EE80(void*);   // 0x000000014052EE80
void* sub_00000001405715E0(void*);   // 0x00000001405715E0
void* sub_0000000142DDB0C0(void*);   // 0x0000000142DDB0C0
void* sub_0000000142DDB180(void*);   // 0x0000000142DDB180

// 0x0000000142DDC9F0
void* sub_0000000142DDC9F0(Object_142DDC9F0* pArg1, void* pArg2)
{
    pArg1->p00 = pArg2;
    sub_000000014052EE80(&pArg1->n08);
    sub_00000001405715E0(&pArg1->nC0);
    pArg1->p118 = nullptr;
    pArg1->p120 = nullptr;
    pArg1->f128 = 0.0f;
    pArg1->n12C = 0;
    pArg1->n130 = 0;
    pArg1->f134 = 0.0f;
    pArg1->n138 = 0;
    pArg1->f13C = 0.0f;
    sub_0000000142DDB0C0(&pArg1->n140);
    sub_0000000142DDB180(&pArg1->n188);
    pArg1->n7E0 = 0;
    pArg1->n7E4 = 0;
    pArg1->p7E8 = nullptr;
    return pArg1;
}
