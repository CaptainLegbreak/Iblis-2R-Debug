// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef int (*Fn_143223040)(void*, int, int);
typedef void (*Fn_143223040_1)(void*, void*, short, int);
struct Object_143223040;
struct Object_143223040_1;
struct Object_143223040_2;
struct Object_143223040_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_143223040_1
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
    char _unk0x1C[0x1C];
    unsigned char n38;                      // 0x38
    char _unk0x39[0xB];
    unsigned short n44;                     // 0x44
    char _unk0x46[0xA];
    Object_143223040_2* p50;                // 0x50
    char _unk0x58[0x154];
    int an1AC[1];                           // 0x1AC
    char _unk0x1B0[0x10];
    unsigned short n1C0;                    // 0x1C0
    unsigned short n1C2;                    // 0x1C2
    char _unk0x1C4[0x54];
    unsigned char n218;                     // 0x218
    char _unk0x219[0xFC];
    unsigned char n315;                     // 0x315
    char _unk0x316[0xA];
    Fn_143223040 p320;                      // 0x320
    Fn_143223040 p328;                      // 0x328
    char _unk0x330[0x10];
    Fn_143223040_1 p340;                    // 0x340
};
struct Object_143223040
{
    unsigned short n00;                     // 0x00
    char _unk0x02[0x2];
};

// 0x0000000143223040
void sub_0000000143223040(Object_143223040_1* pArg1, Object_143223040* pArg2)
{
    unsigned short nLocal1 = pArg2[0].n00;
    if ((unsigned int)nLocal1 >= pArg1->n44)
    {
        if (pArg1->n315)
            pArg1->n18 = 134;
        return;
    }
    int nLocal2;
    if (pArg1->n218 & 1)
    {
        int nLocal3 = pArg1->p328(pArg1, pArg1->p50[(unsigned long long)(unsigned int)nLocal1].n00, pArg1->p50[(unsigned long long)(unsigned int)nLocal1].n04);
        nLocal2 = pArg1->p320(pArg1, nLocal3, pArg1->an1AC[0]) - nLocal3;
    }
    else
        nLocal2 = 0;
    pArg1->p340(pArg1, &pArg1->n38, nLocal1, nLocal2);
    pArg1->n1C0 = nLocal1;
    pArg1->n1C2 = nLocal1;
}
