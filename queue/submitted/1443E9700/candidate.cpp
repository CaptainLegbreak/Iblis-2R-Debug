// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1443E9700;
struct Object_1443E9700_1;
struct Object_1443E9700_2;
struct Object_1443E9700_3;
struct Object_1443E9700_4;
struct Object_1443E9700_5;
struct Object_1443E9700_6;
struct Object_1443E9700_7;
struct Object_1443E9700_8;
struct Object_1443E9700_9;
struct Object_1443E9700_10;
struct Object_1443E9700_11;
struct Object_1443E9700_12;
struct Object_1443E9700_13;
struct Object_1443E9700_14;
struct Object_1443E9700_15;
struct Object_1443E9700_16;
struct Object_1443E9700_17;
struct Object_1443E9700_18;
struct Object_1443E9700_19;
struct Object_1443E9700_15
{
    char _unk0x00[0x480];
};
struct Object_1443E9700
{
    char _unk0x00[0x1080];
    unsigned char n1080;                // 0x1080
    char _unk0x1081[0x13AB];
    Object_1443E9700_15 a242C[1];
};
struct Object_1443E9700_1
{
    void* p00;                          // 0x00
};
struct Object_1443E9700_2
{
    char _unk0x00[0x7C0];
    unsigned char a7C0[1504];
    unsigned char nDA0;                 // 0xDA0
    char _unk0xDA1[0x1AF];
    Object_1443E9700_4* pF50;           // 0xF50
    Object_1443E9700_5* pF58;           // 0xF58
};
struct Object_1443E9700_3
{
    void* p00;                          // 0x00
};
struct Object_1443E9700_4
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_1443E9700_5
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_1443E9700_6
{
    char n00;                           // 0x00
};
struct Object_1443E9700_7
{
    char n00;                           // 0x00
};
struct Object_1443E9700_8
{
    void* p00;                          // 0x00
    unsigned short n08;                 // 0x08
    unsigned char n0A;                  // 0x0A
    unsigned char n0B;                  // 0x0B
    char _unk0x0C[0x4];
    unsigned char n10;                  // 0x10
};
struct Object_1443E9700_9
{
    char _unk0x00[0xB];
};
struct Object_1443E9700_10
{
    char _unk0x00[0x21];
};
struct Object_1443E9700_12
{
    char _unk0x00[0x108];
};
struct Object_1443E9700_11
{
    char _unk0x00[0x1C575];
    Object_1443E9700_12 a1C575[1];
};
struct Object_1443E9700_13
{
    long long _unk0x00[6];
};
struct Object_1443E9700_14
{
    long long _unk0x00[18];
};
struct Object_1443E9700_17
{
    short n00;                          // 0x00
    unsigned short n02;                 // 0x02
};
struct Object_1443E9700_16
{
    Object_1443E9700_17 a00[1];
};
struct Object_1443E9700_18
{
    char _unk0x00[0xB];
};
struct Object_1443E9700_19
{
    long long _unk0x00[6];
};

extern Object_1443E9700_16* g_0000000148A3F9D8;   // 0x0000000148A3F9D8
// iblis: differs the object is seen here through a placeholder type of this unit

extern unsigned char vp8_coef_bands[];   // 0x0000000148A392A0
// iblis: differs the types here are placeholders, and the code is the same
extern unsigned char vp8_prev_token_class[];   // 0x0000000148A392B0
// iblis: differs the types here are placeholders, and the code is the same
extern int vp8_default_zig_zag1d[];   // 0x0000000148A396E0

// 0x00000001443E9700
void sub_00000001443E9700(Object_1443E9700* pArg1, Object_1443E9700_1* pArg2, Object_1443E9700_11* pArg3)
{
    Object_1443E9700_2* pLocal1 = (Object_1443E9700_2*)(&pArg1->n1080);
    Object_1443E9700_8* pLocal2 = (Object_1443E9700_8*)pArg2->p00;
    Object_1443E9700_3* pLocal3 = (Object_1443E9700_3*)(&pLocal1->nDA0);
    void* pLocal4 = pLocal3->p00;
    Object_1443E9700_6* pLocal5 = (Object_1443E9700_6*)(&pLocal1->pF50->n08);
    Object_1443E9700_7* pLocal6 = (Object_1443E9700_7*)(&pLocal1->pF58->n08);
    int nLocal7 = (char)pLocal1->a7C0[24];
    int nLocal8 = pLocal5->n00 + pLocal6->n00;
    if (!nLocal7)
    {
        pLocal2->n0A = 11;
        pLocal2->p00 = (Object_1443E9700_9*)(&((Object_1443E9700_10*)(&pArg3->a1C575[1]))[0]) + nLocal8;
        pLocal2->n0B = 0;
        ++((int*)((Object_1443E9700_13*)(&((Object_1443E9700_14*)(&pArg1->a242C[1]))[0]) + nLocal8))[11];
        pLocal2 = (Object_1443E9700_8*)(&pLocal2->n10);
        pArg2->p00 = pLocal2;
        pLocal6->n00 = 0;
        pLocal5->n00 = 0;
        return;
    }
    int nLocal9 = (short)((unsigned short*)pLocal4)[0];
    pLocal2->n08 = g_0000000148A3F9D8->a00[nLocal9].n02;
    int nLocal10 = g_0000000148A3F9D8->a00[nLocal9].n00;
    pLocal2->n0A = *(unsigned char*)((char*)&nLocal10 + 0);
    pLocal2->p00 = (Object_1443E9700_9*)(&((Object_1443E9700_10*)(&pArg3->a1C575[1]))[0]) + nLocal8;
    pLocal2->n0B = 0;
    ++((int*)((Object_1443E9700_13*)(&((Object_1443E9700_14*)(&pArg1->a242C[1]))[0]) + nLocal8))[nLocal10];
    nLocal8 = vp8_prev_token_class[nLocal10];
    pLocal2 = (Object_1443E9700_8*)(&pLocal2->n10);
    int nLocal11 = 1;
    int nLocal13;
    for (; nLocal11 < nLocal7; ++nLocal11)
    {
        int nLocal12 = vp8_default_zig_zag1d[nLocal11];
        nLocal13 = vp8_coef_bands[nLocal11];
        nLocal9 = (short)((unsigned short*)pLocal4)[nLocal12];
        pLocal2->n08 = g_0000000148A3F9D8->a00[nLocal9].n02;
        nLocal10 = g_0000000148A3F9D8->a00[nLocal9].n00;
        pLocal2->n0A = *(unsigned char*)((char*)&nLocal10 + 0);
        pLocal2->p00 = (Object_1443E9700_18*)((Object_1443E9700_10*)(&pArg3->a1C575[1]) + nLocal13) + nLocal8;
        pLocal2->n0B = (int)(!nLocal8);
        ++((int*)((Object_1443E9700_19*)((Object_1443E9700_14*)(&pArg1->a242C[1]) + nLocal13) + nLocal8))[nLocal10];
        nLocal8 = vp8_prev_token_class[nLocal10];
        pLocal2 = (Object_1443E9700_8*)(&pLocal2->n10);
    }
    if (nLocal11 < 16)
    {
        nLocal13 = vp8_coef_bands[nLocal11];
        pLocal2->n0A = 11;
        pLocal2->p00 = (Object_1443E9700_18*)((Object_1443E9700_10*)(&pArg3->a1C575[1]) + nLocal13) + nLocal8;
        pLocal2->n0B = 0;
        ++((int*)((Object_1443E9700_19*)((Object_1443E9700_14*)(&pArg1->a242C[1]) + nLocal13) + nLocal8))[11];
        pLocal2 = (Object_1443E9700_8*)(&pLocal2->n10);
    }
    pArg2->p00 = pLocal2;
    pLocal6->n00 = 1;
    pLocal5->n00 = 1;
}
