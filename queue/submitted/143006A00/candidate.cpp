// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1410281B0;
struct Object_143006A00;
struct Object_143006A00;
struct Object_143006A00_2;
struct Object_143006A00_3;
struct Object_143006A00;
struct Object_143006A00
{
    long long _unk0x00[8];
};
struct Object_143006A00_2
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
    float f0C;                          // 0x0C
    float f10;                          // 0x10
    float f14;                          // 0x14
    float f18;                          // 0x18
    float f1C;                          // 0x1C
    float f20;                          // 0x20
    float f24;                          // 0x24
    float f28;                          // 0x28
    float f2C;                          // 0x2C
    float f30;                          // 0x30
    float f34;                          // 0x34
    float f38;                          // 0x38
    float f3C;                          // 0x3C
    float f40;                          // 0x40
    float f44;                          // 0x44
    float f48;                          // 0x48
    float f4C;                          // 0x4C
    float f50;                          // 0x50
    float f54;                          // 0x54
    float f58;                          // 0x58
    float f5C;                          // 0x5C
    float f60;                          // 0x60
    float f64;                          // 0x64
    float f68;                          // 0x68
    float f6C;                          // 0x6C
    float f70;                          // 0x70
    float f74;                          // 0x74
    float f78;                          // 0x78
    float f7C;                          // 0x7C
    float f80;                          // 0x80
    float f84;                          // 0x84
    float f88;                          // 0x88
    float f8C;                          // 0x8C
    float f90;                          // 0x90
    float f94;                          // 0x94
    float f98;                          // 0x98
    float f9C;                          // 0x9C
    float fA0;                          // 0xA0
    float fA4;                          // 0xA4
    float fA8;                          // 0xA8
    float fAC;                          // 0xAC
    float fB0;                          // 0xB0
    float fB4;                          // 0xB4
    float fB8;                          // 0xB8
    float fBC;                          // 0xBC
};
struct Object_143006A00_3
{
    void* _unk0x00[8];
};

void* bcTranspose44(void*, Object_1410281B0*);   // 0x00000001410281B0

extern Object_143006A00 g_000000014826EF50;   // 0x000000014826EF50
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000143006A00
void* sub_0000000143006A00(void* pArg1, unsigned char nArg2)
{
    Object_143006A00 tLocal1;
    tLocal1 = g_000000014826EF50;
    switch (nArg2)
    {
    case 1:
        Object_143006A00_2 tLocal2;
        tLocal2.f00 = 0.0f;
        tLocal2.f04 = 1.06208003f;
        tLocal2.f08 = -0.0620820001f;
        tLocal2.f0C = 0.0f;
        tLocal2.f10 = 0.0f;
        tLocal2.f14 = 1.0f;
        tLocal2.f18 = 0.0f;
        tLocal2.f1C = 0.0f;
        tLocal2.f20 = 0.0f;
        tLocal2.f24 = 0.0f;
        tLocal2.f28 = 1.0f;
        tLocal2.f2C = 0.0f;
        tLocal2.f30 = 0.0f;
        tLocal2.f34 = 0.0f;
        tLocal2.f38 = 0.0f;
        tLocal2.f3C = 1.0f;
        tLocal1 = *(Object_143006A00*)(&tLocal2);
        break;
    case 2:
        tLocal2.f40 = 1.0f;
        tLocal2.f44 = 0.0f;
        tLocal2.f48 = 0.0f;
        tLocal2.f4C = 0.0f;
        tLocal2.f50 = 0.941551983f;
        tLocal2.f54 = 0.0f;
        tLocal2.f58 = 0.0584339984f;
        tLocal2.f5C = 0.0f;
        tLocal2.f60 = 0.0f;
        tLocal2.f64 = 0.0f;
        tLocal2.f68 = 1.0f;
        tLocal2.f6C = 0.0f;
        tLocal2.f70 = 0.0f;
        tLocal2.f74 = 0.0f;
        tLocal2.f78 = 0.0f;
        tLocal2.f7C = 1.0f;
        tLocal1 = *(Object_143006A00*)(&tLocal2.f40);
        break;
    case 3:
        tLocal2.f80 = 1.0f;
        tLocal2.f84 = 0.0f;
        tLocal2.f88 = 0.0f;
        tLocal2.f8C = 0.0f;
        tLocal2.f90 = 0.0f;
        tLocal2.f94 = 1.0f;
        tLocal2.f98 = 0.0f;
        tLocal2.f9C = 0.0f;
        tLocal2.fA0 = -16.1077003f;
        tLocal2.fA4 = 17.1075993f;
        tLocal2.fA8 = 0.0f;
        tLocal2.fAC = 0.0f;
        tLocal2.fB0 = 0.0f;
        tLocal2.fB4 = 0.0f;
        tLocal2.fB8 = 0.0f;
        tLocal2.fBC = 1.0f;
        tLocal1 = *(Object_143006A00*)(&tLocal2.f80);
    }
    Object_143006A00 tLocal4;
    Object_143006A00_3 tLocal3;
    tLocal4 = *(Object_143006A00*)bcTranspose44(&tLocal3, (Object_1410281B0*)(&tLocal1));
    *(Object_143006A00*)pArg1 = tLocal4;
    return pArg1;
}
