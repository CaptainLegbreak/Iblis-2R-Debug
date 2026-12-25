// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_14100D1F0;
struct Object_14100D1F0_1;
struct Object_14101B870;
struct Object_1410016E0;
struct Object_1410016E0_1;
struct Object_1410016E0_1;
struct Object_1410016E0_3;
struct Object_1410016E0_4;
struct Object_1410016E0_5;
struct Object_1410016E0_6;
struct Object_1410016E0_7;
struct Object_1410016E0
{
    char _unk0x00[0x40];
    int n40;                            // 0x40
    char _unk0x44[0x1C];
};
struct Object_1410016E0_1
{
    long long _unk0x00[2];
};
struct Object_1410016E0_3
{
    char _unk0x00[0x40];
    unsigned char n40;                  // 0x40
};
struct Object_1410016E0_4
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_1410016E0_5
{
    char _unk0x00[0x40];
    unsigned char n40;                  // 0x40
};
struct Object_1410016E0_6
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_1410016E0_7
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
};

Object_1410016E0_1 sub_0000000141007F50(int, unsigned char);   // 0x0000000141007F50
// iblis: differs it hands back a struct
int sub_0000000141009990(int);   // 0x0000000141009990
float sub_0000000141009A20(int);   // 0x0000000141009A20
int sub_000000014100D1F0(Object_14100D1F0*, int, int, void*, Object_14100D1F0_1*, unsigned char);   // 0x000000014100D1F0
void* sub_000000014101B870(Object_14101B870*);   // 0x000000014101B870

// 0x00000001410016E0
int sub_00000001410016E0(void* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, void* pArg6)
{
    Object_1410016E0 tLocal1;
    sub_000000014101B870((Object_14101B870*)(&tLocal1));
    Object_1410016E0_1 tLocal2 = sub_0000000141007F50(nArg4, (unsigned char)(int)(sub_0000000141009A20(nArg5) * 255.0f));
    Object_1410016E0_3* pLocal3 = (Object_1410016E0_3*)(&tLocal1);
    Object_1410016E0_4* pLocal4 = (Object_1410016E0_4*)pLocal3;
    void* pLocal5 = &pLocal3->n40;
    for (; pLocal4 != pLocal5; pLocal4 = (Object_1410016E0_4*)(&pLocal4->n10))
    {
        void* pLocal6 = pLocal4;
        *(Object_1410016E0_1*)pLocal6 = tLocal2;
    }
    if (nArg5 == 7)
    {
        float fLocal7 = 1.5f;
        Object_1410016E0_5* pLocal8 = (Object_1410016E0_5*)(&tLocal1);
        Object_1410016E0_6* pLocal9 = (Object_1410016E0_6*)pLocal8;
        void* pLocal10 = &pLocal8->n40;
        for (; pLocal9 != pLocal10; pLocal9 = (Object_1410016E0_6*)(&pLocal9->n10))
        {
            Object_1410016E0_7* pLocal11 = (Object_1410016E0_7*)pLocal9;
            pLocal11->f00 *= fLocal7;
            pLocal11->f04 *= fLocal7;
            pLocal11->f08 *= fLocal7;
        }
    }
    tLocal1.n40 = sub_0000000141009990(nArg5);
    return sub_000000014100D1F0((Object_14100D1F0*)pArg1, nArg2, nArg3, pArg6, (Object_14100D1F0_1*)(&tLocal1), 0);
}
