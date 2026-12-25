// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142B92E80;
struct Object_142B92E80_1;
struct Object_142B92E80_2;
struct Object_142B92E80_3;
struct Object_142B92E80_3
{
    char _unk0x00[0x3A8];
};
struct Object_142B92E80_2
{
    char _unk0x00[0x3A8];
};
struct Object_142B92E80_1
{
    char _unk0x00[0x348];
    unsigned char n348;                     // 0x348
};
struct Object_142B92E80
{
    char _unk0x00[0x2E40];
    Object_142B92E80_1* p2E40;              // 0x2E40
    char _unk0x2E48[0xED98];
    Object_142B92E80_3 at11BE0[1];          // 0x11BE0
    char _unk0x11F88[0x3A8];
    unsigned char n12330;                   // 0x12330
    char _unk0x12331[0x3A7];
    unsigned char n126D8;                   // 0x126D8
    char _unk0x126D9[0x3A7];
    unsigned char n12A80;                   // 0x12A80
    char _unk0x12A81[0x3A7];
    unsigned char n12E28;                   // 0x12E28
    char _unk0x12E29[0x3A7];
    unsigned char n131D0;                   // 0x131D0
    char _unk0x131D1[0xAF7];
    unsigned char n13CC8;                   // 0x13CC8
    char _unk0x13CC9[0x3A7];
    unsigned char n14070;                   // 0x14070
    char _unk0x14071[0x3A7];
    unsigned char n14418;                   // 0x14418
    char _unk0x14419[0x3A7];
    unsigned char n147C0;                   // 0x147C0
    char _unk0x147C1[0x3A7];
    unsigned char n14B68;                   // 0x14B68
    char _unk0x14B69[0x3A7];
    unsigned char n14F10;                   // 0x14F10
    char _unk0x14F11[0x3A7];
    unsigned char n152B8;                   // 0x152B8
    char _unk0x152B9[0x3A7];
    unsigned char n15660;                   // 0x15660
    char _unk0x15661[0x3A7];
    unsigned char n15A08;                   // 0x15A08
    char _unk0x15A09[0x3AF];
    unsigned char n15DB8;                   // 0x15DB8
    char _unk0x15DB9[0x2FCF];
    unsigned char n18D88;                   // 0x18D88
    char _unk0x18D89[0x120257];
    unsigned char n138FE0;                  // 0x138FE0
    char _unk0x138FE1[0x487];
    unsigned char n139468;                  // 0x139468
};

void sub_00000001430232C0(void*);   // 0x00000001430232C0
void sub_00000001430C18B0(void*, void*);   // 0x00000001430C18B0
void sub_00000001430E0A30(void*, void*);   // 0x00000001430E0A30

// 0x0000000142B92E80
void sub_0000000142B92E80(Object_142B92E80* pArg1)
{
    void* pLocal1 = &pArg1->n138FE0;
    sub_00000001430C18B0(pLocal1, &pArg1->p2E40->n348);
    sub_00000001430232C0(&pArg1->n15DB8);
    sub_00000001430232C0(&pArg1->n18D88);
    void* pLocal2 = &pArg1->n15660;
    sub_00000001430C18B0(pLocal2, &pArg1->p2E40->n348);
    void* pLocal3 = &pArg1->n15A08;
    sub_00000001430C18B0(pLocal3, &pArg1->p2E40->n348);
    void* pLocal4 = &pArg1->n152B8;
    sub_00000001430C18B0(pLocal4, &pArg1->p2E40->n348);
    void* pLocal5 = &pArg1->n14F10;
    sub_00000001430C18B0(pLocal5, &pArg1->p2E40->n348);
    void* pLocal6 = &pArg1->n14418;
    sub_00000001430C18B0(pLocal6, &pArg1->p2E40->n348);
    void* pLocal7 = &pArg1->n139468;
    sub_00000001430E0A30(pLocal7, &pArg1->p2E40->n348);
    void* pLocal8 = &pArg1->n147C0;
    sub_00000001430C18B0(pLocal8, &pArg1->p2E40->n348);
    void* pLocal9 = &pArg1->n14B68;
    sub_00000001430C18B0(pLocal9, &pArg1->p2E40->n348);
    Object_142B92E80_2* pLocal10 = (Object_142B92E80_2*)(&pArg1->n131D0);
    Object_142B92E80_2* pLocal11 = pLocal10;
    for (Object_142B92E80_2* pLocal12 = pLocal10 + 3; pLocal11 != pLocal12; ++pLocal11)
    {
        Object_142B92E80_2* pLocal13 = pLocal11;
        sub_00000001430C18B0(pLocal13, &pArg1->p2E40->n348);
    }
    void* pLocal14 = &pArg1->n14070;
    sub_00000001430C18B0(pLocal14, &pArg1->p2E40->n348);
    void* pLocal15 = &pArg1->n13CC8;
    sub_00000001430C18B0(pLocal15, &pArg1->p2E40->n348);
    for (int nLocal16 = 0; nLocal16 < 2; ++nLocal16)
    {
        Object_142B92E80_3* pLocal17 = &pArg1->at11BE0[nLocal16];
        sub_00000001430C18B0(pLocal17, &pArg1->p2E40->n348);
    }
    void* pLocal18 = &pArg1->n12A80;
    sub_00000001430C18B0(pLocal18, &pArg1->p2E40->n348);
    void* pLocal19 = &pArg1->n12E28;
    sub_00000001430C18B0(pLocal19, &pArg1->p2E40->n348);
    void* pLocal20 = &pArg1->n12330;
    sub_00000001430C18B0(pLocal20, &pArg1->p2E40->n348);
    void* pLocal21 = &pArg1->n126D8;
    sub_00000001430C18B0(pLocal21, &pArg1->p2E40->n348);
}
