// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1437FE0B0;
struct z_stream;
struct Object_1437FC0E0;
struct Object_1437FC0E0_1;
struct Object_1437FC0E0_2;
struct Object_1437FC0E0
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    char _unk0x10[0xC];
    int n1C;                            // 0x1C
    char _unk0x20[0x8];
    void* p28;                          // 0x28
};
struct Object_1437FC0E0_1
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    char _unk0x0C[0x3C];
    unsigned int n48;                   // 0x48
    unsigned int n4C;                   // 0x4C
    char _unk0x50[0x34];
    int n84;                            // 0x84
};
struct Object_1437FC0E0_2
{
    char _unk0x00[0x48];
    int n48;                            // 0x48
};

int inflateReset(z_stream*);   // 0x00000001437FC550
int sub_00000001437FCFD0(unsigned int*, unsigned char*, int);   // 0x00000001437FCFD0
int sub_00000001437FE0B0(Object_1437FE0B0*);   // 0x00000001437FE0B0

// 0x00000001437FC0E0
int sub_00000001437FC0E0(Object_1437FC0E0* pArg1)
{
    if (sub_00000001437FE0B0((Object_1437FE0B0*)pArg1))
    {
        return -2;
    }
    Object_1437FC0E0_1* pLocal1 = (Object_1437FC0E0_1*)pArg1->p28;
    if (!pArg1->n08 && pLocal1->n4C < 8)
    {
        return -5;
    }
    unsigned int nLocal3;
    if (pLocal1->n08 != 0x3F53)
    {
        pLocal1->n08 = 0x3F53;
        pLocal1->n48 = ((Object_1437FC0E0_2*)pLocal1)->n48 << (pLocal1->n4C & 7);
        pLocal1->n4C -= pLocal1->n4C & 7;
        nLocal3 = 0;
        unsigned char aLocal4[4];
        while (pLocal1->n4C >= 8)
        {
            aLocal4[nLocal3] = *(unsigned char*)((char*)pLocal1 + 72);
            ++nLocal3;
            pLocal1->n48 = pLocal1->n48 >> 8;
            pLocal1->n4C -= 8;
        }
        pLocal1->n84 = 0;
        sub_00000001437FCFD0((unsigned int*)(&pLocal1->n84), (unsigned char*)aLocal4, nLocal3);
    }
    nLocal3 = sub_00000001437FCFD0((unsigned int*)(&pLocal1->n84), (unsigned char*)pArg1->p00, pArg1->n08);
    pArg1->n08 -= nLocal3;
    pArg1->p00 = (char*)pArg1->p00 + nLocal3;
    pArg1->n0C += nLocal3;
    if (pLocal1->n84 != 4)
    {
        return -3;
    }
    int nLocal5 = pArg1->n0C;
    int nLocal6 = pArg1->n1C;
    inflateReset((z_stream*)pArg1);
    pArg1->n0C = nLocal5;
    pArg1->n1C = nLocal6;
    pLocal1->n08 = 0x3F3F;
    return 0;
}
