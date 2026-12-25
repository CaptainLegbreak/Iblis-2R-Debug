// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142F22AA0;
struct Object_142F22AA0_1;
struct Object_142F22AA0_2;
struct Object_142F22AA0_3;
struct Object_142F22AA0_4;
struct Object_142F22AA0_5;
struct Object_142F22AA0_5
{
    char _unk0x00[0xC];
};
struct Object_142F22AA0_4
{
    char _unk0x00[0x20];
};
struct Object_142F22AA0_3
{
    char _unk0x00[0x10];
};
struct Object_142F22AA0_2
{
    char _unk0x00[0x10];
};
struct Object_142F22AA0_1
{
    char _unk0x00[0x10];
    float f10;                              // 0x10
    float f14;                              // 0x14
    Object_142F22AA0_2 t18;                 // 0x18
    Object_142F22AA0_3 t28;                 // 0x28
    unsigned char n38;                      // 0x38
    unsigned char n39;                      // 0x39
    char _unk0x3A[0x2];
    Object_142F22AA0_5 t3C;                 // 0x3C
    char _unk0x48[0xB8];
    Object_142F22AA0_4 t100;                // 0x100
};
#pragma pack(push, 1)
struct Object_142F22AA0
{
    char _unk0x00[0x13845C];
    unsigned char n13845C;                  // 0x13845C
    char _unk0x13845D[0x188];
    unsigned char n1385E5;                  // 0x1385E5
    char _unk0x1385E6[0x32];
    float f138618;                          // 0x138618
    unsigned char n13861C;                  // 0x13861C
    char _unk0x13861D[0x3];
    float f138620;                          // 0x138620
    unsigned char n138624;                  // 0x138624
    char _unk0x138625[0x3];
    Object_142F22AA0_2 t138628;             // 0x138628
    unsigned char n138638;                  // 0x138638
    char _unk0x138639[0x3];
    Object_142F22AA0_3 t13863C;             // 0x13863C
    unsigned char n13864C;                  // 0x13864C
    char _unk0x13864D[0x3];
    Object_142F22AA0_4 t138650;             // 0x138650
    unsigned char n138670;                  // 0x138670
    char _unk0x138671[0x53];
    Object_142F22AA0_5 t1386C4;             // 0x1386C4
};
#pragma pack(pop)

// 0x0000000142F22AA0
void sub_0000000142F22AA0(Object_142F22AA0* pArg1, Object_142F22AA0_1* pArg2)
{
    if (pArg1->n13861C)
        pArg2->f10 = pArg1->f138618;
    else
        pArg1->f138618 = pArg2->f10;
    if (pArg1->n138624)
        pArg2->f14 = pArg1->f138620;
    else
        pArg1->f138620 = pArg2->f14;
    if (pArg1->n138638)
        pArg2->t18 = pArg1->t138628;
    else
        pArg1->t138628 = pArg2->t18;
    if (pArg1->n13864C)
        pArg2->t28 = pArg1->t13863C;
    else
        pArg1->t13863C = pArg2->t28;
    if (pArg1->n138670)
        pArg2->t100 = pArg1->t138650;
    else
        pArg1->t138650 = pArg2->t100;
    pArg2->n38 = pArg1->n1385E5;
    pArg2->t3C = pArg1->t1386C4;
    pArg2->n39 = pArg1->n13845C;
}
