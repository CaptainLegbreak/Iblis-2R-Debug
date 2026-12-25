// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143223180;
struct Object_143223180_1;
struct Object_143223180_2;
struct Object_143223180_3;
struct Object_143223180_4;
struct Object_143223180_5;
struct Object_143223180
{
    char _unk0x00[0x18];
    int n18;                            // 0x18
    char _unk0x1C[0x1C];
    unsigned char n38;                  // 0x38
    char _unk0x39[0xB];
    unsigned short n44;                 // 0x44
    char _unk0x46[0x2];
    void* p48;                          // 0x48
    void* p50;                          // 0x50
    char _unk0x58[0x154];
    int a1AC[5];
    unsigned short n1C0;                // 0x1C0
    unsigned short n1C2;                // 0x1C2
    char _unk0x1C4[0xA];
    short n1CE;                         // 0x1CE
    short n1D0;                         // 0x1D0
    char _unk0x1D2[0x12];
    int n1E4;                           // 0x1E4
    char _unk0x1E8[0x14];
    unsigned short n1FC;                // 0x1FC
    char _unk0x1FE[0x1A];
    unsigned char n218;                 // 0x218
    char _unk0x219[0xB];
    unsigned int n224;                  // 0x224
    char _unk0x228[0xED];
    unsigned char n315;                 // 0x315
    char _unk0x316[0xA];
    void* p320;                         // 0x320
    void* p328;                         // 0x328
    char _unk0x330[0x10];
    void* p340;                         // 0x340
    char _unk0x348[0x10];
    void* p358;                         // 0x358
};
struct Object_143223180_2
{
    unsigned short n00;                 // 0x00
    char _unk0x02[0x2];
};
struct Object_143223180_1
{
    Object_143223180_2 a00[1];
};
struct Object_143223180_3
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_143223180_4
{
    long long _unk0x00[1];
};
struct Object_143223180_5
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};

int sub_000000014321CF70(int, int);   // 0x000000014321CF70

// 0x0000000143223180
void sub_0000000143223180(Object_143223180* pArg1, Object_143223180_1* pArg2)
{
    int nLocal1 = pArg1->n1E4;
    unsigned int nLocal2 = ((int*)pArg2)[1];
    unsigned short nLocal3 = pArg2->a00[0].n00;
    if ((unsigned int)nLocal3 >= (unsigned int)pArg1->n44 || nLocal2 >= pArg1->n224)
    {
        if (pArg1->n315)
        {
            pArg1->n18 = 134;
        }
    }
    else
    {
        int nLocal4 = ((int (*)(void*, int))pArg1->p358)(pArg1, nLocal2);
        if (!pArg1->n1FC)
        {
            ((Object_143223180_3*)pArg1->p48)[nLocal3].n00 = sub_000000014321CF70(nLocal4, pArg1->n1CE);
            ((Object_143223180_3*)pArg1->p48)[nLocal3].n04 = sub_000000014321CF70(nLocal4, pArg1->n1D0);
            *(Object_143223180_4*)&((long long*)pArg1->p50)[nLocal3] = *(Object_143223180_4*)&((long long*)pArg1->p48)[nLocal3];
        }
        int nLocal5 = ((int (*)(void*, int, int))pArg1->p328)(pArg1, ((Object_143223180_5*)pArg1->p50)[nLocal3].n00, ((Object_143223180_5*)pArg1->p50)[nLocal3].n04);
        if (pArg1->n218 & 1)
        {
            int nLocal6 = nLocal4 - nLocal5;
            if (nLocal6 < 0)
            {
                nLocal6 = 0 - nLocal6;
            }
            if (nLocal6 > nLocal1)
            {
                nLocal4 = nLocal5;
            }
            nLocal4 = ((int (*)(void*, int, int))pArg1->p320)(pArg1, nLocal4, pArg1->a1AC[0]);
        }
        ((void (*)(void*, void*, unsigned short, int))pArg1->p340)(pArg1, &pArg1->n38, nLocal3, nLocal4 - nLocal5);
    }
    pArg1->n1C0 = nLocal3;
    pArg1->n1C2 = nLocal3;
}
