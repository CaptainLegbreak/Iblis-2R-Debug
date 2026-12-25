// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14101B870;
struct Object_1410018E0;
struct Object_1410018E0_1;
struct Object_1410018E0_2;
struct Object_1410018E0_3;
struct Object_1410018E0_4;
struct Object_1410018E0_5;
struct Object_1410018E0
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
};
struct Object_1410018E0_1
{
    char _unk0x00[0x228];
    void* p228;                         // 0x228
};
struct Object_1410018E0_2
{
    char _unk0x00[0x40];
    int n40;                            // 0x40
    char _unk0x44[0x1C];
};
struct Object_1410018E0_3
{
    char _unk0x00[0x40];
    unsigned char n40;                  // 0x40
};
struct Object_1410018E0_4
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_1410018E0_5
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
    float f0C;                          // 0x0C
};

extern void* g_000000014ABD76B0;   // 0x000000014ABD76B0
int sub_0000000141009990(int);   // 0x0000000141009990
float sub_0000000141009A20(int);   // 0x0000000141009A20
void sub_000000014100D1F0(void*, int, int, void*, void*, unsigned char);   // 0x000000014100D1F0
void* sub_000000014101B870(Object_14101B870*);   // 0x000000014101B870

// 0x00000001410018E0
void sub_00000001410018E0(void* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, int nArg6)
{
    unsigned char nLocal1 = ((Object_1410018E0*)((Object_1410018E0_1*)g_000000014ABD76B0)->p228)[nArg6].n00;
    unsigned char nLocal2 = ((Object_1410018E0*)((Object_1410018E0_1*)g_000000014ABD76B0)->p228)[nArg6].n01;
    unsigned char nLocal3 = ((Object_1410018E0*)((Object_1410018E0_1*)g_000000014ABD76B0)->p228)[nArg6].n02;
    Object_1410018E0_2 tLocal4;
    sub_000000014101B870((Object_14101B870*)(&tLocal4));
    Object_1410018E0_3* pLocal5 = (Object_1410018E0_3*)(&tLocal4);
    Object_1410018E0_4* pLocal6 = (Object_1410018E0_4*)pLocal5;
    void* pLocal7 = &pLocal5->n40;
    for (; pLocal6 != pLocal7; pLocal6 = (Object_1410018E0_4*)(&pLocal6->n10))
    {
        Object_1410018E0_5* pLocal8 = (Object_1410018E0_5*)pLocal6;
        pLocal8->f00 = (float)nLocal1 / 255.0f;
        pLocal8->f04 = (float)nLocal2 / 255.0f;
        pLocal8->f08 = (float)nLocal3 / 255.0f;
        pLocal8->f0C = sub_0000000141009A20(nArg5);
    }
    tLocal4.n40 = sub_0000000141009990(nArg5);
    sub_000000014100D1F0(pArg1, nArg2, nArg3, 0, &tLocal4, 0);
}
