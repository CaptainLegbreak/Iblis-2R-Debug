// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1442DDDB0)(void*, int, int, int, void*, int);
typedef void (*Fn_1442DDDB0_1)(void*, int, void*, int);
struct Object_1442DDDB0;
struct Object_1442DDDB0_1;
struct Object_1442DDDB0_1
{
    char _unk0x00[0x4];
    short n04;                              // 0x04
    short n06;                              // 0x06
};
struct Object_1442DDDB0
{
    unsigned char an00[1];                  // 0x00
    char _unk0x01[0xDD7];
    int nDD8;                               // 0xDD8
    char _unk0xDDC[0x28];
    int nE04;                               // 0xE04
    char _unk0xE08[0x18];
    long long nE20;                         // 0xE20
    long long nE28;                         // 0xE28
    char _unk0xE30[0xD0];
    Object_1442DDDB0_1* pF00;               // 0xF00
    char _unk0xF08[0xA0];
    Fn_1442DDDB0 pFA8;                      // 0xFA8
};

extern Fn_1442DDDB0_1 g_000000014B8A17F0;   // 0x000000014B8A17F0

// 0x00000001442DDDB0
void sub_00000001442DDDB0(Object_1442DDDB0* pArg1)
{
    void* pLocal1 = &pArg1->an00[256];
    void* pLocal2 = &pArg1->an00[320];
    int nLocal3 = pArg1->pF00->n04;
    int nLocal4 = pArg1->pF00->n06;
    int nLocal5 = pArg1->nE04;
    nLocal3 += nLocal3 >> 31 | 1;
    nLocal4 += nLocal4 >> 31 | 1;
    nLocal3 /= 2;
    nLocal4 /= 2;
    nLocal3 &= pArg1->nDD8;
    nLocal4 &= pArg1->nDD8;
    int nLocal6 = (nLocal3 >> 3) * nLocal5 + (nLocal4 >> 3);
    long long nLocal7 = (long long)nLocal6 + pArg1->nE20;
    long long nLocal8 = (long long)nLocal6 + pArg1->nE28;
    if ((nLocal3 | nLocal4) & 7)
    {
        pArg1->pFA8((void*)nLocal7, nLocal5, nLocal4 & 7, nLocal3 & 7, pLocal1, 8);
        pArg1->pFA8((void*)nLocal8, nLocal5, nLocal4 & 7, nLocal3 & 7, pLocal2, 8);
        return;
    }
    g_000000014B8A17F0((void*)nLocal7, nLocal5, pLocal1, 8);
    g_000000014B8A17F0((void*)nLocal8, nLocal5, pLocal2, 8);
}
