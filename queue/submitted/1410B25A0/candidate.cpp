// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14046CED0;
struct Object_14046CED0_1;
struct Object_1410B25A0;
struct Object_1410B25A0_1;
struct Object_1410B25A0_2;
struct Object_1410B25A0_2;
struct Object_1410B25A0_4;
struct Object_1410B25A0_5;
struct Object_1410B25A0_6;
struct Object_1410B25A0_5;
struct Object_1410B25A0
{
    char _unk0x00[0x18];
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    int n20;                            // 0x20
    int n24;                            // 0x24
};
struct Object_1410B25A0_1
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
    char _unk0x0C[0x4];
    float f10;                          // 0x10
    float f14;                          // 0x14
    float f18;                          // 0x18
    char _unk0x1C[0x4];
    float f20;                          // 0x20
    float f24;                          // 0x24
    float f28;                          // 0x28
    char _unk0x2C[0x4];
    float f30;                          // 0x30
    float f34;                          // 0x34
    float f38;                          // 0x38
    char _unk0x3C[0x4];
    float f40;                          // 0x40
    float f44;                          // 0x44
    float f48;                          // 0x48
    char _unk0x4C[0x4];
    unsigned char n50;                  // 0x50
    char _unk0x51[0xF];
    unsigned char n60;                  // 0x60
    char _unk0x61[0xB];
    unsigned char n6C;                  // 0x6C
    char _unk0x6D[0xB];
    unsigned char n78;                  // 0x78
    char _unk0x79[0xB];
    unsigned char n84;                  // 0x84
    char _unk0x85[0xB];
};
struct Object_1410B25A0_2
{
    int _unk0x00[3];
};
struct Object_1410B25A0_4
{
    void* _unk0x00[3];
};
struct Object_1410B25A0_5
{
    long long _unk0x00[8];
};
struct Object_1410B25A0_6
{
    void* _unk0x00[8];
};

void* sub_000000014046CED0(Object_14046CED0*, Object_14046CED0_1*, float);   // 0x000000014046CED0
void sub_00000001410CA6F0(void*, void*, void*, int);   // 0x00000001410CA6F0
void* sub_00000001411235E0(void*, void*);   // 0x00000001411235E0
float sub_0000000141420900(float);   // 0x0000000141420900
namespace Renderer { 
unsigned char* GetInstance();   // 0x0000000142B78350
}

// 0x00000001410B25A0
void sub_00000001410B25A0(Object_1410B25A0* pArg1)
{
    float fLocal1 = sub_0000000141420900((float)pArg1->n18);
    float fLocal2 = sub_0000000141420900((float)pArg1->n1C);
    float fLocal3 = sub_0000000141420900((float)(pArg1->n18 + pArg1->n20));
    float fLocal4 = sub_0000000141420900((float)(pArg1->n1C + pArg1->n24));
    Object_1410B25A0_1 tLocal5;
    tLocal5.f00 = fLocal1;
    tLocal5.f04 = 0.0f;
    tLocal5.f08 = fLocal2;
    *(Object_1410B25A0_2*)(&tLocal5.n60) = *(Object_1410B25A0_2*)(&tLocal5);
    tLocal5.f10 = fLocal1;
    tLocal5.f14 = 0.0f;
    tLocal5.f18 = fLocal4;
    *(Object_1410B25A0_2*)(&tLocal5.n6C) = *(Object_1410B25A0_2*)(&tLocal5.f10);
    tLocal5.f20 = fLocal3;
    tLocal5.f24 = 0.0f;
    tLocal5.f28 = fLocal4;
    *(Object_1410B25A0_2*)(&tLocal5.n78) = *(Object_1410B25A0_2*)(&tLocal5.f20);
    tLocal5.f30 = fLocal3;
    tLocal5.f34 = 0.0f;
    tLocal5.f38 = fLocal2;
    *(Object_1410B25A0_2*)(&tLocal5.n84) = *(Object_1410B25A0_2*)(&tLocal5.f30);
    tLocal5.f40 = 0.0f;
    tLocal5.f44 = 1.0f;
    tLocal5.f48 = 1.0f;
    Object_1410B25A0_2 tLocal6;
    tLocal6 = *(Object_1410B25A0_2*)(&tLocal5.f40);
    Object_1410B25A0_4 tLocal7;
    *(Object_1410B25A0_2*)(&tLocal5.n50) = *(Object_1410B25A0_2*)sub_000000014046CED0((Object_14046CED0*)(&tLocal7), (Object_14046CED0_1*)"", 5.0f);
    Object_1410B25A0_6 tLocal8;
    Object_1410B25A0_5 tLocal9;
    tLocal9 = *(Object_1410B25A0_5*)sub_00000001411235E0(&tLocal8, &tLocal5.n50);
    void* pLocal10 = Renderer::GetInstance();
    sub_00000001410CA6F0(pLocal10, &tLocal9, &tLocal5.n60, 0);
}
