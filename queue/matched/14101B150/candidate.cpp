// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14101B150;
struct Object_14101B150_1;
struct Object_14101B150_2;
struct Object_14101B150_3;
struct Object_14101B150_4;
struct Object_14101B150_4
{
    char _unk0x00[0xC];
};
struct Object_14101B150_3
{
    char _unk0x00[0x84];
};
struct Object_14101B150_2
{
    char _unk0x00[0x84];
};
struct Object_14101B150_1
{
    int n00;                                // 0x00
    Object_14101B150_2 t04;                 // 0x04
    Object_14101B150_3 t88;                 // 0x88
    int n10C;                               // 0x10C
    Object_14101B150_4 t110;                // 0x110
    float f11C;                             // 0x11C
    float f120;                             // 0x120
    float f124;                             // 0x124
    float f128;                             // 0x128
    float f12C;                             // 0x12C
    float f130;                             // 0x130
    float f134;                             // 0x134
    float f138;                             // 0x138
    char _unk0x13C[0x4];
    unsigned char n140;                     // 0x140
};
struct Object_14101B150
{
    int n00;                                // 0x00
    Object_14101B150_2 t04;                 // 0x04
    Object_14101B150_3 t88;                 // 0x88
    int n10C;                               // 0x10C
    Object_14101B150_4 t110;                // 0x110
    float f11C;                             // 0x11C
    float f120;                             // 0x120
    float f124;                             // 0x124
    float f128;                             // 0x128
    float f12C;                             // 0x12C
    float f130;                             // 0x130
    float f134;                             // 0x134
    float f138;                             // 0x138
    char _unk0x13C[0x4];
    unsigned char n140;                     // 0x140
};

void* sub_000000014101AF30(void*, void*);   // 0x000000014101AF30

// 0x000000014101B150
void* sub_000000014101B150(Object_14101B150* pArg1, Object_14101B150_1* pArg2)
{
    pArg1->n00 = pArg2->n00;
    pArg1->t04 = pArg2->t04;
    pArg1->t88 = pArg2->t88;
    pArg1->n10C = pArg2->n10C;
    pArg1->t110 = pArg2->t110;
    pArg1->f11C = pArg2->f11C;
    pArg1->f120 = pArg2->f120;
    pArg1->f124 = pArg2->f124;
    pArg1->f128 = pArg2->f128;
    pArg1->f12C = pArg2->f12C;
    pArg1->f130 = pArg2->f130;
    pArg1->f134 = pArg2->f134;
    pArg1->f138 = pArg2->f138;
    void* pLocal1 = &pArg1->n140;
    sub_000000014101AF30(pLocal1, &pArg2->n140);
    return pArg1;
}
