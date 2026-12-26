// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1412CEAA0;
struct Object_1413D48A0;
struct Object_142C2B520;
struct Object_142C2B520_1;
struct Object_142C2B520_2;
struct Object_142C2B520_3;
struct Object_142C2B520_4;
struct Object_142C2B520
{
    char _unk0x00[0x48];
    unsigned char n48;                  // 0x48
};
#pragma pack(push, 1)
struct alignas(8) Object_142C2B520_1
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
    float f0C;                          // 0x0C
    float f10;                          // 0x10
    float f14;                          // 0x14
    unsigned char n18;                  // 0x18
    unsigned char _unk0x19;
    unsigned short _unk0x1A;
    int _unk0x1C;
    void* _unk0x20[1];
    float f28;                          // 0x28
    float f2C;                          // 0x2C
    float f30;                          // 0x30
    float f34;                          // 0x34
    float f38;                          // 0x38
    float f3C;                          // 0x3C
    float f40;                          // 0x40
    float f44;                          // 0x44
    float f48;                          // 0x48
    void* p4C;                          // 0x4C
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
    float fC0;                          // 0xC0
    float fC4;                          // 0xC4
    float fC8;                          // 0xC8
    float fCC;                          // 0xCC
    float fD0;                          // 0xD0
    float fD4;                          // 0xD4
    float fD8;                          // 0xD8
    float fDC;                          // 0xDC
    float fE0;                          // 0xE0
    float fE4;                          // 0xE4
    float fE8;                          // 0xE8
    float fEC;                          // 0xEC
    float fF0;                          // 0xF0
    float fF4;                          // 0xF4
    float fF8;                          // 0xF8
    float fFC;                          // 0xFC
    float f100;                         // 0x100
    float f104;                         // 0x104
    float f108;                         // 0x108
    float f10C;                         // 0x10C
};
#pragma pack(pop)
struct Object_142C2B520_2
{
    long long _unk0x00[2];
};
struct alignas(8) Object_142C2B520_3
{
    void* _unk0x00[23];
};
struct alignas(8) Object_142C2B520_4
{
    long long _unk0x00[2];
};

extern char gszEmptyAssertText[];   // 0x0000000145B8E87C
extern void* g_0000000147995E28;   // 0x0000000147995E28
extern char g_0000000147995EA8[];   // 0x0000000147995EA8
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void* sub_0000000140354F20(void*, void*, void*);   // 0x0000000140354F20
void* sub_0000000141079F10(void*, int);   // 0x0000000141079F10
void* sub_0000000141091330(void*);   // 0x0000000141091330
void sub_00000001412CEAA0(Object_1412CEAA0*);   // 0x00000001412CEAA0
void* sub_00000001413D48A0(Object_1413D48A0*);   // 0x00000001413D48A0
void* sub_0000000142C86FC0(void*, void*);   // 0x0000000142C86FC0
void* sub_0000000142CF4BC0(void*, void*);   // 0x0000000142CF4BC0

struct Frame_142C2B520_1
{
    int nLocal4;
    void* pLocal1;
    Object_142C2B520_1 tLocal2;
};

struct Frame_142C2B520_2
{
    Object_142C2B520_3 tLocal3;
    int nLocal5;
    char _unk2[4];
    float fLocal6;
    float fLocal7;
    float fLocal8;
    float fLocal9;
    Object_142C2B520_4 tLocal10;
};

// 0x0000000142C2B520
void* sub_0000000142C2B520(Object_142C2B520* pArg1, int nArg2)
{
    Frame_142C2B520_1 tFrame1;
    Frame_142C2B520_2 tFrame2;
    tFrame1.pLocal1 = &pArg1->n48;
    tFrame1.tLocal2.f00 = 15.0f;
    tFrame1.tLocal2.f04 = 0.0f;
    tFrame1.tLocal2.f08 = 0.0f;
    tFrame1.tLocal2.f0C = 0.0f;
    tFrame1.tLocal2.f10 = 0.0f;
    tFrame1.tLocal2.f14 = 0.0f;
    *(Object_142C2B520_2*)(&tFrame1.tLocal2.n18) = *(Object_142C2B520_2*)g_0000000147995EA8;
    tFrame1.tLocal2.f28 = 0.800000012f;
    tFrame1.tLocal2.f2C = 0.0f;
    tFrame1.tLocal2.f30 = 0.0f;
    tFrame1.tLocal2.f34 = 1.0f;
    tFrame1.tLocal2.f38 = 0.0f;
    tFrame1.tLocal2.f3C = 0.0f;
    tFrame1.tLocal2.f40 = 5000.0f;
    tFrame1.tLocal2.f44 = 5.0f;
    tFrame1.tLocal2.f48 = 1.0f;
    tFrame1.tLocal2.p4C = g_0000000147995E28;
    tFrame1.tLocal2.f54 = 0.25f;
    tFrame1.tLocal2.f58 = 0.25f;
    tFrame1.tLocal2.f5C = 0.75f;
    tFrame1.tLocal2.f60 = 0.75f;
    tFrame1.tLocal2.f64 = 0.0f;
    tFrame1.tLocal2.f68 = 0.0f;
    tFrame1.tLocal2.f6C = -1.0f;
    tFrame1.tLocal2.f70 = 0.0f;
    tFrame1.tLocal2.f74 = 0.0f;
    tFrame1.tLocal2.f78 = 0.0f;
    tFrame1.tLocal2.f7C = 1.0f;
    tFrame1.tLocal2.f80 = 1.0f;
    tFrame1.tLocal2.f84 = 0.0f;
    tFrame1.tLocal2.f88 = 1.0f;
    tFrame1.tLocal2.f8C = 8.0f;
    tFrame1.tLocal2.f90 = 8.0f;
    tFrame1.tLocal2.f94 = 8.0f;
    tFrame1.tLocal2.f98 = 64.0f;
    tFrame1.tLocal2.f9C = 6.0f;
    tFrame1.tLocal2.fA0 = 64.0f;
    tFrame1.tLocal2.fA4 = 1.0f;
    tFrame1.tLocal2.fA8 = 1.0f;
    tFrame1.tLocal2.fAC = 1.0f;
    tFrame1.tLocal2.fB0 = 0.0f;
    tFrame1.tLocal2.fB4 = 0.0f;
    tFrame1.tLocal2.fB8 = 0.0f;
    tFrame1.tLocal2.fBC = 0.0f;
    tFrame1.tLocal2.fC0 = 0.5f;
    tFrame1.tLocal2.fC4 = 0.600000024f;
    tFrame1.tLocal2.fC8 = 0.75f;
    tFrame1.tLocal2.fCC = 15.0f;
    tFrame1.tLocal2.fD0 = 1.0f;
    tFrame1.tLocal2.fD4 = 0.300000012f;
    tFrame1.tLocal2.fD8 = 0.0500000007f;
    tFrame1.tLocal2.fDC = 0.25f;
    tFrame1.tLocal2.fE0 = 0.25f;
    tFrame1.tLocal2.fE4 = 0.5f;
    tFrame1.tLocal2.fE8 = 0.0f;
    tFrame1.tLocal2.fEC = 0.0f;
    tFrame1.tLocal2.fF0 = 0.0f;
    tFrame1.tLocal2.fF4 = 0.0f;
    tFrame1.tLocal2.fF8 = 0.0f;
    tFrame1.tLocal2.fFC = 0.0f;
    tFrame1.tLocal2.f100 = 0.0f;
    tFrame1.tLocal2.f104 = 0.0f;
    tFrame1.tLocal2.f108 = 0.0f;
    tFrame1.tLocal2.f10C = 0.0f;
    sub_0000000140354F20(&tFrame2.tLocal3, gszEmptyAssertText, Allocator_143E5C680(&tFrame1.nLocal4));
    sub_0000000142C86FC0(&tFrame2.nLocal5, 0);
    tFrame2.fLocal6 = 750.0f;
    tFrame2.fLocal7 = 0.5f;
    tFrame2.fLocal8 = 4.0f;
    tFrame2.fLocal9 = 1.0f;
    sub_0000000141091330(&tFrame2.tLocal10);
    sub_0000000142CF4BC0(tFrame1.pLocal1, &tFrame1.tLocal2);
    sub_00000001412CEAA0((Object_1412CEAA0*)(&tFrame1.tLocal2));
    sub_0000000141079F10(pArg1, nArg2);
    return sub_00000001413D48A0((Object_1413D48A0*)(&pArg1->n48));
}
