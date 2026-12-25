// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140C27CE0;
struct Object_140C27CE0_1;
struct Object_140C27CE0_2;
struct Object_140C27CE0_3;
struct Object_140C27CE0_3
{
    Object_140C27CE0_2* p00;            // 0x00
    int n08;                            // 0x08
    char _unk0x0C[0x4];
};
struct Object_140C27CE0
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    char _unk0x08[0x8];
    Object_140C27CE0_3 a10[1];
    void* p20;                          // 0x20
    int n28;                            // 0x28
    char _unk0x2C[0x4];
    void* p30;                          // 0x30
    int n38;                            // 0x38
    char _unk0x3C[0x4];
    void* p40;                          // 0x40
    int n48;                            // 0x48
    char _unk0x4C[0x4];
    void* p50;                          // 0x50
    int n58;                            // 0x58
    char _unk0x5C[0x4];
    void* p60;                          // 0x60
    int n68;                            // 0x68
    char _unk0x6C[0x4];
    void* p70;                          // 0x70
    int n78;                            // 0x78
    char _unk0x7C[0x4];
    void* p80;                          // 0x80
    int n88;                            // 0x88
    char _unk0x8C[0x4];
};
struct Object_140C27CE0_1
{
    char _unk0x00[0x4];
    unsigned short n04;                 // 0x04
    char _unk0x06[0x1A];
    unsigned char n20;                  // 0x20
    char _unk0x21[0xB];
    unsigned char n2C;                  // 0x2C
    char _unk0x2D[0x7];
    unsigned char n34;                  // 0x34
    char _unk0x35[0x3];
    unsigned char n38;                  // 0x38
};
struct Object_140C27CE0_2
{
    int n00;                            // 0x00
};

extern unsigned char g_0000000149EA96B0;   // 0x0000000149EA96B0

// 0x0000000140C27CE0
int SUNITDMG_GetHitClass(Object_140C27CE0_1* pArg1, int nArg2)
{
    int nLocal1 = 0;
    Object_140C27CE0 tLocal2;
    *(long long*)((char*)&tLocal2 + 16) = (long long)(&pArg1->n34);
    *(int*)((char*)&tLocal2 + 24) = 48;
    tLocal2.p20 = &pArg1->n20;
    tLocal2.n28 = 32;
    tLocal2.p30 = &pArg1->n2C;
    tLocal2.n38 = 64;
    tLocal2.p40 = &pArg1->n38;
    tLocal2.n48 = 80;
    tLocal2.p50 = &pArg1->n34;
    tLocal2.n58 = 48;
    tLocal2.p60 = &pArg1->n20;
    tLocal2.n68 = 32;
    tLocal2.p70 = &pArg1->n2C;
    tLocal2.n78 = 64;
    tLocal2.p80 = &pArg1->n38;
    tLocal2.n88 = 80;
    tLocal2.n04 = 4;
    int nLocal3 = g_0000000149EA96B0 % 4;
    ++g_0000000149EA96B0;
    int nLocal4 = nLocal3;
    tLocal2.n00 = nLocal4 + 4;
    int nLocal5 = nLocal4;
    for (; nLocal5 < tLocal2.n00; ++nLocal5)
    {
        if (tLocal2.a10[nLocal5].p00->n00 > 0)
        {
            nLocal1 = tLocal2.a10[nLocal5].n08;
            break;
        }
    }
    if (!nLocal1 && pArg1->n04 & 0x2000)
    {
        nLocal1 = 16;
    }
    if (!nArg2)
    {
        nArg2 = 13;
    }
    return nArg2 | nLocal1;
}
