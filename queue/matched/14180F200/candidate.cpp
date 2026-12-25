// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14182F900;
struct Object_14182FF40;
struct Object_1418300C0;
struct Object_14180F200;
struct Object_14180F200_1;
struct Object_14180F200_2;
struct Object_14180F200_3;
struct Object_14180F200_4;
struct Object_14180F200_5;
struct Object_14180F200
{
    char _unk0x00[0x110];
    float f110;                         // 0x110
    float f114;                         // 0x114
    float f118;                         // 0x118
    float f11C;                         // 0x11C
    char _unk0x120[0x38];
    int n158;                           // 0x158
    int n15C;                           // 0x15C
    int n160;                           // 0x160
    int n164;                           // 0x164
    int n168;                           // 0x168
    int n16C;                           // 0x16C
    int n170;                           // 0x170
    int n174;                           // 0x174
    int n178;                           // 0x178
    int n17C;                           // 0x17C
    int n180;                           // 0x180
    float f184;                         // 0x184
    char _unk0x188[0x114];
    unsigned char n29C;                 // 0x29C
    char _unk0x29D[0x283];
    unsigned char n520;                 // 0x520
    char _unk0x521[0xD7];
    unsigned char n5F8;                 // 0x5F8
};
struct Object_14180F200_1
{
    int n00;                            // 0x00
    char _unk0x04[0x1A8];
    unsigned char n1AC;                 // 0x1AC
    char _unk0x1AD[0x1];
    unsigned char n1AE;                 // 0x1AE
    unsigned char n1AF;                 // 0x1AF
    char _unk0x1B0[0x10];
    unsigned char n1C0;                 // 0x1C0
};
struct Object_14180F200_2
{
    float f00;                          // 0x00
};
struct Object_14180F200_3
{
    float f00;                          // 0x00
};
struct Object_14180F200_4
{
    float f00;                          // 0x00
};
struct Object_14180F200_5
{
    float f04;                          // 0x04
};

struct Object_141825490
{
    void* sub_0000000141825490(int);   // 0x0000000141825490
    void* _unk0x00[1];
};
void* sub_0000000140547790(float*, float*);   // 0x0000000140547790
void* sub_00000001405EDAB0(float*, float*);   // 0x00000001405EDAB0
float sub_000000014182F900(Object_14182F900*);   // 0x000000014182F900
int sub_000000014182FBA0(void*);   // 0x000000014182FBA0
int sub_000000014182FF40(Object_14182FF40*);   // 0x000000014182FF40
int sub_00000001418300C0(Object_1418300C0*);   // 0x00000001418300C0
int sub_0000000141830170(void*);   // 0x0000000141830170
int sub_0000000141830190(void*);   // 0x0000000141830190
int sub_00000001418301D0(void*);   // 0x00000001418301D0
int sub_0000000141830280(void*);   // 0x0000000141830280
void* sub_00000001418302D0(void*);   // 0x00000001418302D0
int sub_0000000141830330(void*);   // 0x0000000141830330
extern "C" void* memcpy(void*, const void*, unsigned long long);
extern "C" float sqrtf(float);

// 0x000000014180F200
void* sub_000000014180F200(Object_14180F200* pArg1, void* pArg2)
{
    pArg1->n16C = sub_0000000141830330(&pArg1->n520);
    pArg1->n180 = sub_00000001418300C0((Object_1418300C0*)(&pArg1->n520));
    pArg1->f184 = sub_000000014182F900((Object_14182F900*)(&pArg1->n520));
    pArg1->n170 = sub_00000001418301D0(&pArg1->n520);
    pArg1->n174 = sub_0000000141830170(&pArg1->n520);
    pArg1->n178 = sub_0000000141830280(&pArg1->n520);
    pArg1->n17C = sub_0000000141830190(&pArg1->n520);
    pArg1->n158 = 0;
    pArg1->n168 = 0;
    pArg1->n15C = 0;
    pArg1->n160 = 0;
    pArg1->n164 = 0;
    int nLocal1 = sub_000000014182FBA0(&pArg1->n5F8);
    Object_14180F200_1* pLocal2 = (Object_14180F200_1*)sub_00000001418302D0(&pArg1->n5F8);
    int nLocal3 = 0;
    for (; nLocal3 < nLocal1; ++nLocal3, pLocal2 = (Object_14180F200_1*)(&pLocal2->n1C0))
    {
        if (pLocal2->n00 != nLocal3)
        {
            continue;
        }
        if (!pLocal2->n1AF)
        {
            ++pArg1->n158;
            continue;
        }
        switch (pLocal2->n1AC)
        {
        case 0:
            ++pArg1->n15C;
            if (pLocal2->n1AE)
            {
                ++pArg1->n168;
            }
            break;
        case 1:
            ++pArg1->n160;
            if (pLocal2->n1AE)
            {
                ++pArg1->n168;
            }
            break;
        case 2:
            ++pArg1->n164;
        }
    }
    pArg1->f110 = 3.402823466e+38f;
    pArg1->f114 = 0.0f;
    pArg1->f118 = 0.0f;
    pArg1->f11C = 0.0f;
    int nLocal4 = sub_000000014182FF40((Object_14182FF40*)(&pArg1->n29C));
    int nLocal5 = 0;
    for (; nLocal5 < nLocal4; ++nLocal5)
    {
        void* pLocal6 = &pArg1->n29C;
        float fLocal7 = 1000.0f * ((Object_14180F200_2*)((Object_141825490*)pLocal6)->sub_0000000141825490(nLocal5))->f00;
        pArg1->f110 = ((Object_14180F200_3*)sub_00000001405EDAB0(&pArg1->f110, &fLocal7))->f00;
        void* pLocal8 = &pArg1->n29C;
        float fLocal9 = 1000.0f * ((Object_14180F200_2*)((Object_141825490*)pLocal8)->sub_0000000141825490(nLocal5))->f00;
        pArg1->f114 = ((Object_14180F200_4*)sub_0000000140547790(&pArg1->f114, &fLocal9))->f00;
        void* pLocal10 = &pArg1->n29C;
        float fLocal11 = 1000.0f * ((Object_14180F200_2*)((Object_141825490*)pLocal10)->sub_0000000141825490(nLocal5))->f00;
        float fLocal12 = pArg1->f118;
        pArg1->f118 = fLocal12 + fLocal11;
    }
    if (nLocal4 > 0)
    {
        pArg1->f118 = pArg1->f118 / (float)nLocal4;
    }
    Object_14180F200_5 tLocal13;
    tLocal13.f04 = 0.0f;
    int nLocal14 = 0;
    for (; nLocal14 < nLocal4; ++nLocal14)
    {
        void* pLocal15 = &pArg1->n29C;
        float fLocal16 = 1000.0f * ((Object_14180F200_2*)((Object_141825490*)pLocal15)->sub_0000000141825490(nLocal14))->f00 - pArg1->f118;
        tLocal13.f04 += fLocal16 * fLocal16;
    }
    if (nLocal4 > 1)
    {
        pArg1->f11C = sqrtf(tLocal13.f04 / ((float)nLocal4 - 1.0f));
    }
    return memcpy(pArg2, &pArg1->f110, 120);
}
