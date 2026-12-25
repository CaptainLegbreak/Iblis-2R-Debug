// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14295F110;
struct Object_14295F110
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int n24;                                // 0x24
    unsigned char n28;                      // 0x28
    char _unk0x29[0xF];
    float f38;                              // 0x38
    float f3C;                              // 0x3C
    float f40;                              // 0x40
    float f44;                              // 0x44
    float f48;                              // 0x48
    float f4C;                              // 0x4C
    float f50;                              // 0x50
    float f54;                              // 0x54
    int n58;                                // 0x58
    int n5C;                                // 0x5C
    unsigned char n60;                      // 0x60
    unsigned char n61;                      // 0x61
    unsigned char n62;                      // 0x62
    char _unk0x63[0x1];
    short n64;                              // 0x64
    char _unk0x66[0x2];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x7];
    unsigned char n70;                      // 0x70
};

float sub_000000014087AE00(void*);   // 0x000000014087AE00
void* sub_000000014298AE80(void*);   // 0x000000014298AE80
void* sub_000000014298B180(void*);   // 0x000000014298B180
void* sub_000000014298B320(void*);   // 0x000000014298B320

// 0x000000014295F110
void* sub_000000014295F110(Object_14295F110* pArg1)
{
    sub_000000014298AE80(&pArg1->n00);
    sub_000000014298B320(&pArg1->n28);
    sub_000000014087AE00(&pArg1->n68);
    sub_000000014298B180(&pArg1->n70);
    pArg1->n10 = 0;
    pArg1->n1C = 0;
    pArg1->n18 = 0;
    pArg1->n14 = 0;
    pArg1->n24 = -1;
    pArg1->n20 = -1;
    pArg1->f38 = 0.0f;
    pArg1->f44 = 0.0f;
    pArg1->f40 = 0.0f;
    pArg1->f3C = 0.0f;
    pArg1->f54 = 0.0f;
    pArg1->f50 = 0.0f;
    pArg1->f4C = 0.0f;
    pArg1->f48 = 0.0f;
    pArg1->n58 = 0;
    pArg1->n5C = 0;
    pArg1->n60 = 0;
    pArg1->n62 = 0;
    pArg1->n61 = 0;
    pArg1->n64 = -1;
    return pArg1;
}
