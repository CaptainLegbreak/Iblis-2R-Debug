// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142B19800;
struct Object_142B16810;
struct Object_142B16810_1;
struct Object_142B16810_2;
struct Object_142B16810_3;
struct Object_142B16810_4;
struct Object_142B16810_4;
struct Object_142B16810_4;
struct Object_142B16810_4;
struct Object_142B16810_8;
struct Object_142B16810_4;
struct Object_142B16810_4;
struct Object_142B16810_11;
struct Object_142B16810_4;
struct Object_142B16810_4;
struct Object_142B16810_14;
struct Object_142B16810_4;
struct Object_142B16810_16;
struct Object_142B16810_17;
struct Object_142B16810_18;
struct Object_142B16810
{
    unsigned char n00;                  // 0x00
};
struct Object_142B16810_1
{
    void* _unk0x00[4];
};
struct Object_142B16810_2
{
    unsigned char n00;                  // 0x00
};
struct alignas(8) Object_142B16810_3
{
    char _unk0x00[0x48];
    unsigned char n48;                  // 0x48
    char _unk0x49[0x3F];
    unsigned char n88;                  // 0x88
    char _unk0x89[0x3F];
    unsigned char nC8;                  // 0xC8
    char _unk0xC9[0xF];
    float fD8;                          // 0xD8
    float fDC;                          // 0xDC
    float fE0;                          // 0xE0
    char _unk0xE4[0x4];
    float fE8;                          // 0xE8
    float fEC;                          // 0xEC
    float fF0;                          // 0xF0
    char _unk0xF4[0x4];
    float fF8;                          // 0xF8
    float fFC;                          // 0xFC
    float f100;                         // 0x100
    char _unk0x104[0x4];
    float f108;                         // 0x108
    float f10C;                         // 0x10C
    float f110;                         // 0x110
    char _unk0x114[0x4];
    float f118;                         // 0x118
    float f11C;                         // 0x11C
    float f120;                         // 0x120
    char _unk0x124[0x4];
    float f128;                         // 0x128
    float f12C;                         // 0x12C
    float f130;                         // 0x130
};
struct Object_142B16810_4
{
    int _unk0x00[3];
};
struct Object_142B16810_8
{
    void* _unk0x00[2];
};
struct Object_142B16810_11
{
    void* _unk0x00[2];
};
struct Object_142B16810_14
{
    void* _unk0x00[2];
};
struct Object_142B16810_16
{
    unsigned char n00;                  // 0x00
};
struct Object_142B16810_17
{
    void* _unk0x00[4];
};
struct Object_142B16810_18
{
    long long _unk0x00[8];
};

void* sub_000000014106B7E0(void*, void*, void*);   // 0x000000014106B7E0
namespace EntitySystem { 
void* GetInstance();   // 0x00000001416F7130
}
void* sub_00000001416F7360(void*);   // 0x00000001416F7360
bool sub_0000000142B16790();   // 0x0000000142B16790
bool sub_0000000142B167E0();   // 0x0000000142B167E0
void sub_0000000142B19760(void*, unsigned char);   // 0x0000000142B19760
void sub_0000000142B19800(Object_142B19800*, void*);   // 0x0000000142B19800
void* sub_0000000142B1B000(void*, void*, unsigned char);   // 0x0000000142B1B000
void* sub_0000000142B1B070(void*, void*, unsigned char);   // 0x0000000142B1B070
void* sub_0000000142B1B0E0(void*, void*, void*, void*, void*, void*, void*, void*, void*);   // 0x0000000142B1B0E0

extern "C" void __stosb(unsigned char*, unsigned char, unsigned long long);
#pragma intrinsic(__stosb)

struct Frame_142B16810_1
{
    Object_142B16810 tLocal3;
    Object_142B16810_2 tLocal6;
    unsigned char nLocal5;
    Object_142B16810_16 tLocal22;
    float fLocal11;
    float fLocal10;
    void* pLocal1;
    void* pLocal2;
    void* pLocal21;
    Object_142B16810_8 tLocal13;
    Object_142B16810_11 tLocal16;
    Object_142B16810_14 tLocal19;
    Object_142B16810_1 tLocal4;
    Object_142B16810_17 tLocal23;
    Object_142B16810_3 tLocal7;
    Object_142B16810_4 tLocal12;
    char _unk16[4];
    Object_142B16810_4 tLocal15;
    char _unk17[4];
    Object_142B16810_4 tLocal18;
    char _unk18[4];
    Object_142B16810_4 tLocal20;
    char _unk19[4];
    Object_142B16810_4 tLocal17;
    char _unk20[4];
    Object_142B16810_4 tLocal9;
    char _unk21[4];
    Object_142B16810_4 tLocal14;
    char _unk22[4];
    Object_142B16810_4 tLocal8;
};

// 0x0000000142B16810
void sub_0000000142B16810()
{
    Frame_142B16810_1 tFrame1;
    tFrame1.pLocal1 = sub_00000001416F7360(EntitySystem::GetInstance());
    if (sub_0000000142B16790())
    {
        __stosb((unsigned char*)(&tFrame1.tLocal3), 0, 1);
        __stosb((unsigned char*)(&tFrame1.tLocal6), 0, 1);
        tFrame1.pLocal2 = sub_0000000142B1B000(tFrame1.pLocal1, &tFrame1.tLocal4, tFrame1.tLocal3.n00);
        tFrame1.nLocal5 = tFrame1.tLocal6.n00;
        sub_0000000142B19760(tFrame1.pLocal2, tFrame1.nLocal5);
    }
    if (sub_0000000142B167E0())
    {
        tFrame1.tLocal7.fD8 = 1.0f;
        tFrame1.tLocal7.fDC = 0.409999996f;
        tFrame1.tLocal7.fE0 = 0.289999992f;
        tFrame1.tLocal8 = *(Object_142B16810_4*)(&tFrame1.tLocal7.fD8);
        tFrame1.tLocal7.fE8 = 1.0f;
        tFrame1.tLocal7.fEC = 0.720000029f;
        tFrame1.tLocal7.fF0 = 0.289999992f;
        tFrame1.tLocal9 = *(Object_142B16810_4*)(&tFrame1.tLocal7.fE8);
        tFrame1.fLocal10 = 2.0f;
        tFrame1.fLocal11 = tFrame1.fLocal10 * 0.5f;
        tFrame1.tLocal7.fF8 = 0.0f;
        tFrame1.tLocal7.fFC = tFrame1.fLocal11;
        tFrame1.tLocal7.f100 = 0.0f;
        *(Object_142B16810_4*)(&tFrame1.tLocal7.nC8) = *(Object_142B16810_4*)(&tFrame1.tLocal7.fF8);
        tFrame1.tLocal7.f108 = tFrame1.fLocal11;
        tFrame1.tLocal7.f10C = tFrame1.fLocal11;
        tFrame1.tLocal7.f110 = 0.0f;
        tFrame1.tLocal12 = *(Object_142B16810_4*)(&tFrame1.tLocal7.f108);
        tFrame1.tLocal14 = *(Object_142B16810_4*)sub_000000014106B7E0(&tFrame1.tLocal13, &tFrame1.tLocal7.nC8, &tFrame1.tLocal12);
        tFrame1.tLocal7.f118 = -tFrame1.fLocal11;
        tFrame1.tLocal7.f11C = tFrame1.fLocal11 * 2.0f;
        tFrame1.tLocal7.f120 = 0.0f;
        tFrame1.tLocal15 = *(Object_142B16810_4*)(&tFrame1.tLocal7.f118);
        tFrame1.tLocal17 = *(Object_142B16810_4*)sub_000000014106B7E0(&tFrame1.tLocal16, &tFrame1.tLocal7.nC8, &tFrame1.tLocal15);
        tFrame1.tLocal7.f128 = 0.0f;
        tFrame1.tLocal7.f12C = tFrame1.fLocal11 * 3.0f;
        tFrame1.tLocal7.f130 = 0.0f;
        tFrame1.tLocal18 = *(Object_142B16810_4*)(&tFrame1.tLocal7.f128);
        tFrame1.tLocal20 = *(Object_142B16810_4*)sub_000000014106B7E0(&tFrame1.tLocal19, &tFrame1.tLocal7.nC8, &tFrame1.tLocal18);
        __stosb((unsigned char*)(&tFrame1.tLocal22), 0, 1);
        tFrame1.pLocal21 = sub_0000000142B1B070(tFrame1.pLocal1, &tFrame1.tLocal23, tFrame1.tLocal22.n00);
        *(Object_142B16810_18*)(&tFrame1.tLocal7) = *(Object_142B16810_18*)sub_0000000142B1B0E0(&tFrame1.tLocal7.n88, &tFrame1.tLocal7.nC8, &tFrame1.fLocal10, &tFrame1.tLocal8, &tFrame1.tLocal14, &tFrame1.fLocal11, &tFrame1.tLocal9, &tFrame1.tLocal17, &tFrame1.tLocal20);
        *(Object_142B16810_18*)(&tFrame1.tLocal7.n48) = *(Object_142B16810_18*)(&tFrame1.tLocal7);
        sub_0000000142B19800((Object_142B19800*)tFrame1.pLocal21, &tFrame1.tLocal7.n48);
    }
}
