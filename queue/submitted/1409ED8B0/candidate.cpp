// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DynamicPathStrc;
struct Object_1409ED8B0;
struct Object_1409ED8B0_1;
struct Object_1409ED8B0_2;
struct UNIT;
struct Object_1409ED8B0_2
{
    char _unk0x00[0x8];
};
struct Object_1409ED8B0_1
{
    char _unk0x00[0x8];
};
struct Object_1409ED8B0
{
    char _unk0x00[0x8];
};
#pragma pack(push, 1)
struct D2DynamicPathStrc
{
    Object_1409ED8B0 t00;                   // 0x00
    Object_1409ED8B0_1 t08;                 // 0x08
    char _unk0x10[0x60];
    void* p70;                              // 0x70
    char _unk0x78[0x8];
    float f80;                              // 0x80
    char _unk0x84[0x12];
    Object_1409ED8B0_2 t96;                 // 0x96
    char _unk0x9E[0x2];
    int nA0;                                // 0xA0
    char _unk0xA4[0x8];
    int nAC;                                // 0xAC
    int nB0;                                // 0xB0
    char _unk0xB4[0x1A0];
    float f254;                             // 0x254
    float f258;                             // 0x258
    char _unk0x25C[0x4];
    unsigned char n260;                     // 0x260
    char _unk0x261[0x1];
    Object_1409ED8B0 t262;                  // 0x262
    Object_1409ED8B0_1 t26A;                // 0x26A
    char _unk0x272[0x6];
    void* p278;                             // 0x278
    float f280;                             // 0x280
    Object_1409ED8B0_2 t284;                // 0x284
    int n28C;                               // 0x28C
    int n290;                               // 0x290
    int n294;                               // 0x294
    float f298;                             // 0x298
    float f29C;                             // 0x29C
};
#pragma pack(pop)

void sub_00000001409EDA10(void*);   // 0x00000001409EDA10
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0

// 0x00000001409ED8B0
void sub_00000001409ED8B0(UNIT* pArg1)
{
    int nLocal1 = UnitGetType(pArg1);
    D2DynamicPathStrc* pLocal2 = sub_00000001409F41F0(pArg1);
    if ((nLocal1 == 0 || nLocal1 == 1 || nLocal1 == 3) && pLocal2 && pLocal2->n260)
    {
        sub_00000001409EDA10(pArg1);
        pLocal2->t00 = pLocal2->t262;
        pLocal2->t08 = pLocal2->t26A;
        pLocal2->p70 = pLocal2->p278;
        pLocal2->f80 = pLocal2->f280;
        pLocal2->t96 = pLocal2->t284;
        pLocal2->nA0 = pLocal2->n28C;
        pLocal2->nAC = pLocal2->n290;
        pLocal2->nB0 = pLocal2->n294;
        pLocal2->f254 = pLocal2->f298;
        pLocal2->f258 = pLocal2->f29C;
    }
}
