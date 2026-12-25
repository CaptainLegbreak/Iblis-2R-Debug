// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1442DDAF0)(void*, int, int, int, void*, int);
typedef void (*Fn_1442DDAF0_1)(void*, int, void*, int);
struct Object_1442DDAF0;
struct Object_1442DDAF0_1;
struct Object_1442DDAF0_1
{
    char _unk0x00[0x4];
    short n04;                              // 0x04
    short n06;                              // 0x06
};
struct Object_1442DDAF0
{
    char _unk0x00[0xDF0];
    int nDF0;                               // 0xDF0
    char _unk0xDF4[0x24];
    long long nE18;                         // 0xE18
    char _unk0xE20[0xE0];
    Object_1442DDAF0_1* pF00;               // 0xF00
    char _unk0xF08[0xA8];
    Fn_1442DDAF0 pFB0;                      // 0xFB0
};

extern Fn_1442DDAF0_1 g_000000014B8A1800;   // 0x000000014B8A1800

// 0x00000001442DDAF0
void sub_00000001442DDAF0(Object_1442DDAF0* pArg1, void* pArg2, int nArg3)
{
    int nLocal1 = pArg1->pF00->n04;
    int nLocal2 = pArg1->pF00->n06;
    int nLocal3 = pArg1->nDF0;
    long long nLocal4 = pArg1->nE18;
    long long nLocal5 = nLocal4 + (long long)((nLocal1 >> 3) * nLocal3) + (long long)(nLocal2 >> 3);
    if ((nLocal1 | nLocal2) & 7)
    {
        pArg1->pFB0((void*)nLocal5, nLocal3, nLocal2 & 7, nLocal1 & 7, pArg2, nArg3);
        return;
    }
    g_000000014B8A1800((void*)nLocal5, nLocal3, pArg2, nArg3);
}
