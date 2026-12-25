// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1431FCDB0;
struct Object_143245EC0_1;
struct Object_143245EC0_2;
struct Object_14324AD40;
struct Object_14324ADE0_1;
struct Object_14324B130;
struct Object_14324B1B0;
struct Object_14324B270;
struct Object_1432417F0;
struct Object_1432417F0_1;
struct Object_1432417F0_2;
struct Object_1432417F0_3;
struct Object_1432417F0_4;
struct Object_1432417F0_5;
struct Object_1432417F0_6;
struct Object_1432417F0_7;
struct Object_1432417F0_8;
struct Object_1432417F0
{
    void* p00;                          // 0x00
    char _unk0x08[0x54];
    unsigned char n5C;                  // 0x5C
    char _unk0x5D[0x2C3];
    Object_1432417F0_3* p320;           // 0x320
    void* p328;                         // 0x328
    Object_1432417F0_1* p330;           // 0x330
};
struct Object_1432417F0_1
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_1432417F0_2
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x3];
    unsigned char n0C;                  // 0x0C
    unsigned char n0D;                  // 0x0D
    char _unk0x0E[0x2];
    int n10;                            // 0x10
    char _unk0x14[0x8C];
    int nA0;                            // 0xA0
    char _unk0xA4[0xC];
    unsigned char nB0;                  // 0xB0
    char _unk0xB1[0x37];
    void* pE8;                          // 0xE8
    void* pF0;                          // 0xF0
    char _unk0xF8[0xC];
    int a104[97];
    void* p288;                         // 0x288
};
struct Object_1432417F0_3
{
    char _unk0x00[0x10E8];
    void* p10E8;                        // 0x10E8
};
struct Object_1432417F0_4
{
    char _unk0x00[0x90];
    void* p90;                          // 0x90
    char _unk0x98[0x38];
    Object_1432417F0_7* pD0;            // 0xD0
    char _unk0xD8[0x2F0];
    unsigned char n3C8;                 // 0x3C8
};
struct Object_1432417F0_5
{
    char _unk0x00[0x8];
    Object_1432417F0_4* p08;            // 0x08
};
struct Object_1432417F0_6
{
    char _unk0x00[0x3C];
    unsigned char n3C;                  // 0x3C
    char _unk0x3D[0x3];
    int a40[1];
};
struct Object_1432417F0_7
{
    char _unk0x00[0x50];
    unsigned char n50;                  // 0x50
};
struct Object_1432417F0_8
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    unsigned char n20;                  // 0x20
    char _unk0x21[0xB];
    unsigned char n2C;                  // 0x2C
    char _unk0x2D[0xB];
};

void* sub_00000001431FCDB0(void*, int, Object_1431FCDB0*);   // 0x00000001431FCDB0
int sub_0000000143245EC0(Object_143245EC0_2*, void*, Object_143245EC0_1*, int*);   // 0x0000000143245EC0
int sub_000000014324AD40(Object_14324AD40*, int);   // 0x000000014324AD40
void sub_000000014324ADE0(Object_14324ADE0_1*, int);   // 0x000000014324ADE0
void sub_000000014324AE40(void*);   // 0x000000014324AE40
void sub_000000014324B130(Object_14324B130*, void*, void*);   // 0x000000014324B130
void sub_000000014324B1B0(Object_14324B1B0*, int*, int*, unsigned char*, unsigned char*);   // 0x000000014324B1B0
int sub_000000014324B270(Object_14324B270*);   // 0x000000014324B270
extern "C" void* memset(void*, int, unsigned long long);

// 0x00000001432417F0
int sub_00000001432417F0(Object_1432417F0* pArg1, void* pArg2, unsigned int nArg3)
{
    int nLocal2 = 0;
    unsigned char nLocal3 = pArg1->n5C;
    do
    {
    } while (false);
    if (nLocal3 && !pArg1->p328)
    {
        do
        {
        } while (false);
        return 8;
    }
    void* pLocal4 = pArg1->p00;
    Object_1432417F0_2* pLocal5 = (Object_1432417F0_2*)pArg1->p330->p00;
    if (!pArg1->p330->p00)
    {
        pArg1->p330->p08 = (void*)sub_000000014324AE40;
        pArg1->p330->p00 = sub_00000001431FCDB0(pLocal4, 656, (Object_1431FCDB0*)(&nLocal2));
        if (nLocal2)
        {
            return 64;
        }
        pLocal5 = (Object_1432417F0_2*)pArg1->p330->p00;
        pLocal5->p00 = pLocal4;
        if (!nLocal3)
        {
            pLocal5->p288 = pArg1->p320->p10E8;
        }
        sub_000000014324B130((Object_14324B130*)(&pLocal5->nB0), pLocal5->p00, &pLocal5->n08);
    }
    pLocal5->pF0 = pArg1;
    pLocal5->pE8 = pArg1;
    Object_1432417F0_5* pLocal6 = (Object_1432417F0_5*)pArg1;
    Object_1432417F0_6* pLocal7 = (Object_1432417F0_6*)pLocal6->p08->p90;
    unsigned char nLocal8 = pLocal7->n3C;
    char nLocal9 = (char)pLocal6->p08->pD0->n50;
    int nLocal1 = 0;
    do
    {
    } while (false);
    Object_1432417F0_8 tLocal10;
    memset(&tLocal10, 0, 32);
    tLocal10.p18 = pArg2;
    tLocal10.p08 = tLocal10.p18;
    tLocal10.p10 = &((char*)pArg2)[nArg3];
    memset(&tLocal10.n20, 0, 24);
    unsigned char nLocal11;
    unsigned char nLocal12;
    sub_000000014324B1B0((Object_14324B1B0*)pArg1, (int*)(&tLocal10.n20), (int*)(&tLocal10.n2C), &nLocal11, &nLocal12);
    if (nLocal3)
    {
        pLocal5->n0D = 0;
    }
    else
    {
        pLocal5->n0D = pLocal6->p08->n3C8;
    }
    pLocal5->n0C = nLocal3;
    pLocal5->n10 = 0;
    if (nLocal11)
    {
        pLocal5->n10 |= 1;
    }
    if (nLocal12 && (!nLocal9 || (nLocal9 < 0 && !nLocal8)))
    {
        pLocal5->n10 |= 2;
    }
    pLocal5->a104[0] = pLocal7->a40[0];
    pLocal5->a104[1] = pLocal7->a40[1];
    pLocal5->a104[2] = pLocal7->a40[2];
    pLocal5->a104[3] = pLocal7->a40[3];
    pLocal5->a104[4] = pLocal7->a40[4];
    pLocal5->a104[5] = pLocal7->a40[5];
    pLocal5->a104[6] = pLocal7->a40[6];
    pLocal5->a104[7] = pLocal7->a40[7];
    pLocal5->nA0 = (unsigned short)sub_000000014324B270((Object_14324B270*)pArg1);
    if (nLocal12)
    {
        nLocal1 = sub_000000014324AD40((Object_14324AD40*)(&tLocal10.n20), pLocal5->nA0);
        if (nLocal1)
        {
            return nLocal1;
        }
    }
    int nLocal13;
    nLocal1 = sub_0000000143245EC0((Object_143245EC0_2*)pLocal5, &tLocal10, (Object_143245EC0_1*)(&tLocal10.n20), &nLocal13);
    if (nLocal1)
    {
        return 3;
    }
    sub_000000014324ADE0((Object_14324ADE0_1*)(&pLocal5->nB0), nLocal13);
    return 0;
}
