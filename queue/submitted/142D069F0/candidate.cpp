// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"
#include <xmmintrin.h>
#include "Fog/NarrowCast.h"

struct Element_142D3C2C0;
struct ImVec2;
struct Object_1403D4670;
struct Object_1403D46C0;
struct Object_14143FC70_2;
struct Object_14294F280_5;
struct Object_142D0C870;
struct Object_142D0C870_1;
struct Object_142D0CD80_13;
struct Object_142D0CD80_2;
struct Object_142D148E0;
struct Object_142D3C010;
struct Object_1439BB4E0;
struct Object_1439BB760;
struct sub_000000014033A950_Object;
struct Object_142D069F0;
struct Object_142D069F0_1;
struct Object_142D069F0_2;
struct Object_142D069F0_3;
struct Object_142D069F0_4;
struct Object_142D069F0_5;
struct Object_142D069F0_6;
struct Object_142D069F0_7;
struct Object_142D069F0_8;
struct Object_142D069F0_9;
struct Object_142D069F0_10;
struct Object_142D069F0_11;
struct Object_142D069F0_12;
struct Object_142D069F0_13;
struct Object_142D069F0_14;
struct Object_142D069F0_15;
struct Object_142D069F0_16;
struct Object_142D069F0_17;
#pragma pack(push, 1)
struct Object_142D069F0
{
    int _unk0x00, _unk0x04;
    unsigned char n08;                  // 0x08
    unsigned char _unk0x09;
    unsigned short _unk0x0A;
    int _unk0x0C;
    void* p10;                          // 0x10
    unsigned char n18;                  // 0x18
    unsigned char _unk0x19;
    unsigned short _unk0x1A;
    int _unk0x1C;
    unsigned char n20;                  // 0x20
    unsigned char _unk0x21;
    unsigned short _unk0x22;
};
#pragma pack(pop)
struct Object_142D069F0_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xBF];
    unsigned char nC0;                  // 0xC0
};
struct Object_142D069F0_4
{
    long long _unk0x00[8];
};
struct Object_142D069F0_2
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0xF7];
    unsigned char n100;                 // 0x100
    char _unk0x101[0x6CF];
    Object_142D069F0_4 a7D0[10];
    unsigned char nA50;                 // 0xA50
    char _unk0xA51[0x7];
    unsigned char nA58;                 // 0xA58
    char _unk0xA59[0x7];
    int nA60;                           // 0xA60
    unsigned char nA64;                 // 0xA64
    char _unk0xA65[0xB];
    unsigned char nA70;                 // 0xA70
    char _unk0xA71[0x2D9F];
    unsigned char n3810;                // 0x3810
    char _unk0x3811[0x967];
    unsigned char n4178;                // 0x4178
    char _unk0x4179[0x4AF];
    unsigned char n4628;                // 0x4628
    char _unk0x4629[0x3];
    unsigned char n462C;                // 0x462C
    char _unk0x462D[0x3];
    unsigned char n4630;                // 0x4630
    char _unk0x4631[0xF];
    __m128 a4640[1];
};
struct Object_142D069F0_3
{
    char _unk0x00[0x740];
    unsigned char n740;                 // 0x740
};
struct Object_142D069F0_5
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x437];
    unsigned char n438;                 // 0x438
    char _unk0x439[0x1F];
    unsigned char n458;                 // 0x458
    char _unk0x459[0x7];
    unsigned char n460;                 // 0x460
    char _unk0x461[0x13F7];
    unsigned char n1858;                // 0x1858
    char _unk0x1859[0x3];
    unsigned char n185C;                // 0x185C
    char _unk0x185D[0xB];
    unsigned char n1868;                // 0x1868
    char _unk0x1869[0x3];
    unsigned char n186C;                // 0x186C
    char _unk0x186D[0x3];
    unsigned char n1870;                // 0x1870
    char _unk0x1871[0xB];
    unsigned char n187C;                // 0x187C
    char _unk0x187D[0x3];
    unsigned char n1880;                // 0x1880
    char _unk0x1881[0x3];
    unsigned char n1884;                // 0x1884
    char _unk0x1885[0x3];
    unsigned char n1888;                // 0x1888
    char _unk0x1889[0x3];
    unsigned char n188C;                // 0x188C
    char _unk0x188D[0x3];
    unsigned char n1890;                // 0x1890
    char _unk0x1891[0xB];
    unsigned char n189C;                // 0x189C
    char _unk0x189D[0xB];
    unsigned char n18A8;                // 0x18A8
    char _unk0x18A9[0xB];
    unsigned char n18B4;                // 0x18B4
    char _unk0x18B5[0x3];
    unsigned char n18B8;                // 0x18B8
    char _unk0x18B9[0x3];
    unsigned char n18BC;                // 0x18BC
    char _unk0x18BD[0x3];
    unsigned char n18C0;                // 0x18C0
    char _unk0x18C1[0x3];
    unsigned char n18C4;                // 0x18C4
    char _unk0x18C5[0x3];
    unsigned char n18C8;                // 0x18C8
    char _unk0x18C9[0x3];
    unsigned char n18CC;                // 0x18CC
    char _unk0x18CD[0x7];
    unsigned char n18D4;                // 0x18D4
    char _unk0x18D5[0xB];
    unsigned char n18E0;                // 0x18E0
    char _unk0x18E1[0x3];
    unsigned char n18E4;                // 0x18E4
    char _unk0x18E5[0x3];
    unsigned char n18E8;                // 0x18E8
    char _unk0x18E9[0x3];
    unsigned char n18EC;                // 0x18EC
    char _unk0x18ED[0xB];
    unsigned char n18F8;                // 0x18F8
    char _unk0x18F9[0x3];
    unsigned char n18FC;                // 0x18FC
    char _unk0x18FD[0x3];
    unsigned char n1900;                // 0x1900
    char _unk0x1901[0x3];
    unsigned char n1904;                // 0x1904
    char _unk0x1905[0x3];
    unsigned char n1908;                // 0x1908
    char _unk0x1909[0x3];
    unsigned char n190C;                // 0x190C
    char _unk0x190D[0x3];
    unsigned char n1910;                // 0x1910
    char _unk0x1911[0x3];
    unsigned char n1914;                // 0x1914
    char _unk0x1915[0x3];
    unsigned char n1918;                // 0x1918
    char _unk0x1919[0x3];
    unsigned char n191C;                // 0x191C
    char _unk0x191D[0x7];
    unsigned char n1924;                // 0x1924
};
struct Object_142D069F0_6
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3];
    unsigned char n04;                  // 0x04
    char _unk0x05[0x3];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x3];
    unsigned char n0C;                  // 0x0C
    char _unk0x0D[0x3];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x3];
    unsigned char n14;                  // 0x14
    char _unk0x15[0x3];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x7];
    int n20;                            // 0x20
    unsigned char n24;                  // 0x24
    char _unk0x25[0x3];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x7];
    unsigned char n30;                  // 0x30
};
struct Object_142D069F0_7
{
    void* _unk0x00[2];
};
struct Object_142D069F0_8
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xB7];
    unsigned char nB8;                  // 0xB8
    char _unk0xB9[0x3];
    unsigned char nBC;                  // 0xBC
    char _unk0xBD[0x3];
    unsigned char nC0;                  // 0xC0
    char _unk0xC1[0x3];
    unsigned char nC4;                  // 0xC4
    char _unk0xC5[0x3];
    unsigned char nC8;                  // 0xC8
    char _unk0xC9[0x3];
    unsigned char nCC;                  // 0xCC
};
struct Object_142D069F0_9
{
    long long _unk0x00[2];
};
struct Object_142D069F0_10
{
    long long _unk0x00[2];
};
struct Object_142D069F0_11
{
    long long _unk0x00[2];
};
struct Object_142D069F0_12
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
};
struct Object_142D069F0_13
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_142D069F0_14
{
    void* _unk0x00[2];
};
struct Object_142D069F0_15
{
    Object_142D069F0_15() = default; Object_142D069F0_15(int);
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
    float f0C;                          // 0x0C
};
struct Object_142D069F0_16
{
    long long _unk0x00[2];
};
struct Object_142D069F0_17
{
    int _unk0x00[3];
};

struct Vector_142D3C2C0
{
    Element_142D3C2C0& operator[](unsigned long long);   // 0x0000000142D3C2C0
    void* _unk0x00[1];
};
extern char g_0000000149A609B0[];   // 0x0000000149A609B0
// iblis: differs only its bytes are used here
extern float g_0000000149A609B4;   // 0x0000000149A609B4
extern float g_0000000149A609B8;   // 0x0000000149A609B8
extern float g_0000000149A609BC;   // 0x0000000149A609BC
extern char g_0000000149A60F50[];   // 0x0000000149A60F50
extern unsigned char g_000000014AFCBF90;   // 0x000000014AFCBF90
extern char g_000000014AFCBF98[];   // 0x000000014AFCBF98
extern char g_000000014AFCBFC0[];   // 0x000000014AFCBFC0
extern char g_000000014AFCBFE0[];   // 0x000000014AFCBFE0
extern char g_000000014AFCBFE8[];   // 0x000000014AFCBFE8
extern char g_000000014AFCC010[];   // 0x000000014AFCC010
extern __m128 g_000000014AFCC020;   // 0x000000014AFCC020
extern char g_000000014AFCC030[];   // 0x000000014AFCC030
extern unsigned int g_000000014AFCC040;   // 0x000000014AFCC040
extern char g_000000014AFCC044[];   // 0x000000014AFCC044
extern char g_000000014AFCC060[];   // 0x000000014AFCC060
extern char g_000000014AFCC064[];   // 0x000000014AFCC064
extern char g_000000014AFCC068[];   // 0x000000014AFCC068
extern char g_000000014AFCC06C[];   // 0x000000014AFCC06C
extern char g_000000014AFCC120[];   // 0x000000014AFCC120
extern char g_000000014AFCC124[];   // 0x000000014AFCC124
extern char g_000000014AFCC128[];   // 0x000000014AFCC128
extern char g_000000014AFCC12C[];   // 0x000000014AFCC12C
extern char g_000000014AFCC130[];   // 0x000000014AFCC130
extern char g_000000014AFCC134[];   // 0x000000014AFCC134
extern char g_000000014AFCC138[];   // 0x000000014AFCC138
extern int g_000000014AFCC184;   // 0x000000014AFCC184
void* Lock_143E5C680(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void* c_str(void*);   // 0x000000014033DC20
void sub_0000000140386E50(void*);   // 0x0000000140386E50
void* sub_00000001403888E0(void*);   // 0x00000001403888E0
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
void* sub_00000001403D46C0(Object_1403D46C0*, float, float, float, float);   // 0x00000001403D46C0
float bcGetY(__m128);   // 0x000000014046D1F0
// iblis: differs a struct is passed by value
float bcGetX(__m128);   // 0x00000001406EA8B0
// iblis: differs a struct is passed by value
float bcGetZ(__m128);   // 0x00000001406EA8E0
// iblis: differs a struct is passed by value
Object_142D069F0_17 sub_000000014143FC70(Object_14143FC70_2*);   // 0x000000014143FC70
// iblis: differs it hands back a struct
float bcGetW(__m128);   // 0x0000000141802A90
// iblis: differs a struct is passed by value
float Text(void*, ...);   // 0x000000014294E2D0
bool sub_000000014294F280(void*, Object_14294F280_5*);   // 0x000000014294F280
bool sub_000000014294FEC0(char const*, int*, int);   // 0x000000014294FEC0
bool sub_0000000142950570(void*, long long, int);   // 0x0000000142950570
float EndCombo();   // 0x0000000142951060
bool sub_00000001429513A0(void*, void*, float, float, float, void*, float);   // 0x00000001429513A0
// iblis: differs the caller passes a float
bool sub_0000000142951410(void*, void*, float, float, float, void*, float);   // 0x0000000142951410
// iblis: differs the caller passes a float
namespace ImGui { 
bool DragFloatRange2(char const*, float*, float*, float, float, float, char const*, char const*, float);   // 0x0000000142951590
}
bool sub_0000000142951850(void*, void*, float, int, int, void*);   // 0x0000000142951850
// iblis: differs the caller passes 4 bytes
bool sub_0000000142952520(void*, void*, float, float, void*, float);   // 0x0000000142952520
bool sub_0000000142952580(void*, void*, float, float, void*, float);   // 0x0000000142952580
bool sub_00000001429525F0(void*, void*, float, float, void*, float);   // 0x00000001429525F0
bool sub_0000000142952790(void*, void*, int, int, void*);   // 0x0000000142952790
bool sub_0000000142954600(void*, void*, int);   // 0x0000000142954600
unsigned char sub_0000000142959540(void*);   // 0x0000000142959540
unsigned char sub_00000001429596E0(void*, int);   // 0x00000001429596E0
void sub_0000000142959A60();   // 0x0000000142959A60
namespace ImGui { 
bool Selectable(char const*, bool, int, ImVec2 const&);   // 0x0000000142959ED0
}
void sub_0000000142995D60(int, void*);   // 0x0000000142995D60
void sub_0000000142995E00(int);   // 0x0000000142995E00
void sub_0000000142995E90(int, float);   // 0x0000000142995E90
void sub_0000000142996030(int);   // 0x0000000142996030
void sub_0000000142996790(float, float);   // 0x0000000142996790
void sub_0000000142997410(void*);   // 0x0000000142997410
void sub_00000001429975D0();   // 0x00000001429975D0
void BeginTooltip();   // 0x00000001429976D0
int sub_00000001429976F0();   // 0x00000001429976F0
float SetTooltip(void*, ...);   // 0x0000000142997730
void sub_0000000142999430();   // 0x0000000142999430
bool sub_0000000142999650(int);   // 0x0000000142999650
bool sub_00000001429998C0(int);   // 0x00000001429998C0
void* Object_142C86DF0(void*, void*);   // 0x0000000142C86DF0
void sub_0000000142D0C870(Object_142D0C870*, Object_142D0C870_1*);   // 0x0000000142D0C870
unsigned char InitializeGrassAndClutterConstants(Object_142D0CD80_2*, void*, Object_142D0CD80_13*, void*);   // 0x0000000142D0CD80
void* sub_0000000142D148E0(Object_142D148E0*, void*, void*);   // 0x0000000142D148E0
void sub_0000000142D14940(void*, void*, void*);   // 0x0000000142D14940
void sub_0000000142D149A0(void*, void*, void*);   // 0x0000000142D149A0
int sub_0000000142D32BF0(void*);   // 0x0000000142D32BF0
bool sub_0000000142D3BDA0(void*, void*);   // 0x0000000142D3BDA0
void* sub_0000000142D3C010(Object_142D3C010*, void*);   // 0x0000000142D3C010
void* sub_0000000142D3C1E0(void*, void*);   // 0x0000000142D3C1E0
void* sub_0000000142D3C5E0(void*);   // 0x0000000142D3C5E0
void* sub_0000000142D3C750(void*);   // 0x0000000142D3C750
void* sub_0000000142D45B90(void*, void*);   // 0x0000000142D45B90
void* sub_0000000142D46500(void*, void*);   // 0x0000000142D46500
void* sub_0000000142D4A300(void*);   // 0x0000000142D4A300
void* sub_0000000142D4A320(void*);   // 0x0000000142D4A320
int sub_0000000142D4A340(void*);   // 0x0000000142D4A340
void sub_0000000142D56C40();   // 0x0000000142D56C40
bool sub_0000000143141F00();   // 0x0000000143141F00
bool sub_00000001439BB260(void*, int*);   // 0x00000001439BB260
void sub_00000001439BB2C0(void*, void*);   // 0x00000001439BB2C0
unsigned char sub_00000001439BB4E0(void*, Object_1439BB4E0*, int);   // 0x00000001439BB4E0
unsigned char sub_00000001439BB760(void*, Object_1439BB760*, float, float, void*, float);   // 0x00000001439BB760

// 0x0000000142D069F0
void sub_0000000142D069F0()
{
    unsigned char nLocal1 = 0;
    sub_0000000142997410((void*)"BiomeSystem::DebugInterface");
    nLocal1 = (unsigned char)(nLocal1 | sub_000000014294F280((void*)"Show Tiling", (Object_14294F280_5*)(&g_000000014AFCBF90)));
    Object_142D069F0 tLocal2;
    Lock_143E5C680(&tLocal2.n08, g_000000014AFCBFE0);
    Lock_143E5C680(&tLocal2, g_000000014AFCBFE8);
    void* pLocal3 = g_000000014AFCBF98;
    void* pLocal4;
    sub_0000000142D45B90(pLocal3, &pLocal4);
    void* pLocal5;
    sub_0000000142D46500(pLocal3, &pLocal5);
    for (; sub_0000000142D3BDA0(&pLocal4, &pLocal5); sub_0000000142D3C750(&pLocal4))
    {
        Object_142D069F0_1* pLocal6 = (Object_142D069F0_1*)sub_0000000142D3C5E0(&pLocal4);
        void* pLocal7;
        Object_142C86DF0(&pLocal7, &pLocal6->nC0);
        Object_142D069F0_3* pLocal8 = (Object_142D069F0_3*)sub_0000000142D3C010((Object_142D3C010*)g_000000014AFCBFC0, &pLocal6->n00);
        void* pLocal9 = c_str(&((Object_142D069F0_2*)sub_00000001403888E0(&pLocal7))->n08);
        sub_0000000142997410(pLocal9);
        if (sub_00000001429596E0(pLocal9, 32))
        {
            if (sub_00000001429596E0((void*)"Layers", 32))
            {
                int nLocal10 = 0;
                for (; nLocal10 < ((Object_142D069F0_2*)sub_00000001403888E0(&pLocal7))->nA60; ++nLocal10)
                {
                    if (sub_0000000142D4A320(&pLocal8->n740) <= (void*)(long long)nLocal10)
                    {
                        break;
                    }
                    void* pLocal11 = &pLocal8->n740;
                    Object_142D069F0_5* pLocal12 = (Object_142D069F0_5*)&((Vector_142D3C2C0*)pLocal11)->operator[]((long long)nLocal10);
                    Object_142D069F0_6* pLocal13 = (Object_142D069F0_6*)(&((Object_142D069F0_2*)sub_00000001403888E0(&pLocal7))->a7D0[nLocal10]);
                    sub_0000000142997410(c_str(&pLocal12->n00));
                    if (pLocal13->n20)
                    {
                        Object_142D069F0_7 tLocal14;
                        sub_0000000142995D60(0, sub_00000001403D46C0((Object_1403D46C0*)(&tLocal14), 1.0f, 0.0f, 0.0f, 1.0f));
                    }
                    unsigned char nLocal15 = sub_0000000142959540(c_str(&pLocal12->n00));
                    if (pLocal13->n20)
                    {
                        sub_0000000142995E00(1);
                    }
                    if (sub_0000000142999650(0))
                    {
                        BeginTooltip();
                        Text((void*)"Right click to %s.", pLocal13->n20 ? (void*)"enable" : (void*)"disable");
                        sub_00000001429976F0();
                    }
                    if (sub_00000001429998C0(1))
                    {
                        pLocal13->n20 = !pLocal13->n20;
                        nLocal1 = 1;
                    }
                    if (nLocal15)
                    {
                        nLocal1 = (unsigned char)(nLocal1 | sub_0000000142952520((void*)"Blend Height Threshold", &pLocal13->n00, 0.00999999978f, 1.0f, (void*)"%.3f", 1.0f));
                        nLocal1 = (unsigned char)(nLocal1 | sub_0000000142952520((void*)"Noise Tiling Rate", &pLocal13->n04, 0.00999999978f, 2.0f, (void*)"%.3f", 1.0f));
                        nLocal1 = (unsigned char)(nLocal1 | sub_0000000142952520((void*)"Noise Tiling Offset", &pLocal13->n08, -1.0f, 1.0f, (void*)"%.3f", 1.0f));
                        nLocal1 = (unsigned char)(nLocal1 | sub_0000000142952520((void*)"Blend Height Bias", &pLocal13->n0C, -1.0f, 1.0f, (void*)"%.3f", 1.0f));
                        nLocal1 = (unsigned char)(nLocal1 | sub_0000000142952520((void*)"Parallax Scale", &pLocal13->n10, 0.0f, 2.0f, (void*)"%.3f", 1.0f));
                        nLocal1 = (unsigned char)(nLocal1 | sub_00000001439BB260((void*)"Invert Noise", (int*)(&pLocal13->n14)));
                        nLocal1 = (unsigned char)(nLocal1 | sub_0000000142952520((void*)"Normal Intensity", &pLocal13->n18, 0.0f, 10.0f, (void*)"%.3f", 1.0f));
                        nLocal1 = (unsigned char)(nLocal1 | sub_00000001439BB260((void*)"Override Albedo", (int*)(&pLocal13->n24)));
                        sub_0000000142996790(0.0f, -1.0f);
                        sub_0000000142995E90(12, 1.0f);
                        nLocal1 = (unsigned char)(nLocal1 | sub_00000001439BB4E0((void*)"##OverrideAlbedo", (Object_1439BB4E0*)(&pLocal13->n30), 0x10000A0));
                        sub_0000000142996030(1);
                        nLocal1 = (unsigned char)(nLocal1 | sub_00000001439BB260((void*)"Show Noise Tiling", (int*)(&pLocal13->n28)));
                        nLocal1 = (unsigned char)(nLocal1 | sub_0000000142952520((void*)"Fog Density", &pLocal12->n1924, 0.0f, 2.0f, (void*)"%.3f", 1.0f));
                        if (sub_0000000142959540((void*)"Clutter"))
                        {
                            unsigned char nLocal16 = 0;
                            if (sub_00000001429596E0((void*)"Models", 32))
                            {
                                nLocal16 = (unsigned char)(nLocal16 | sub_0000000142952520((void*)"Total Density Max", &pLocal12->n458, 0.0f, 1.0f, (void*)"%.3f", 1.0f));
                                int nLocal17 = 0;
                                for (; nLocal17 < sub_0000000140382210((unsigned long long)(sub_0000000142D4A300(&pLocal12->n460))); ++nLocal17)
                                {
                                    void* pLocal18 = &pLocal12->n460;
                                    Object_142D069F0_8* pLocal19 = (Object_142D069F0_8*)sub_0000000142D3C1E0(pLocal18, (void*)(long long)nLocal17);
                                    sub_0000000142997410(c_str(&pLocal19->n00));
                                    if (sub_00000001429596E0(c_str(&pLocal19->n00), 32))
                                    {
                                        nLocal16 = (unsigned char)(nLocal16 | sub_0000000142952520((void*)"Density", &pLocal19->nB8, 0.0f, 1.0f, (void*)"%.3f", 1.0f));
                                        nLocal16 = (unsigned char)(nLocal16 | ImGui::DragFloatRange2("Scale", (float*)(&pLocal19->nBC), (float*)(&pLocal19->nC0), 0.00999999978f, 0.100000001f, 2.0f, "%.3f", 0, 1.0f));
                                        nLocal16 = (unsigned char)(nLocal16 | ImGui::DragFloatRange2("Sink", (float*)(&pLocal19->nC4), (float*)(&pLocal19->nC8), 0.100000001f, -2.0f, 2.0f, "%.3f", 0, 1.0f));
                                        nLocal16 = (unsigned char)(nLocal16 | sub_0000000142952520((void*)"Rotation Max", &pLocal19->nCC, 0.0f, 180.0f, (void*)"%.3f", 1.0f));
                                        sub_0000000142959A60();
                                    }
                                    sub_00000001429975D0();
                                }
                                sub_0000000142959A60();
                            }
                            if (sub_00000001429596E0((void*)"Grass", 32))
                            {
                                nLocal16 = (unsigned char)(nLocal16 | sub_0000000142952520((void*)"Density", &pLocal12->n1858, 0.0f, 1.0f, (void*)"%.3f", 1.0f));
                                nLocal16 = (unsigned char)(nLocal16 | sub_00000001429525F0((void*)"Density Variation", &pLocal12->n185C, 0.0f, 2.0f, (void*)"%.3f", 1.0f));
                                nLocal16 = (unsigned char)(nLocal16 | ImGui::DragFloatRange2("Height", (float*)(&pLocal12->n1868), (float*)(&pLocal12->n186C), 0.00999999978f, 0.100000001f, 3.0f, "%.3f", 0, 1.0f));
                                nLocal16 = (unsigned char)(nLocal16 | sub_00000001429525F0((void*)"Height Variation", &pLocal12->n1870, 0.0f, 2.0f, (void*)"%.3f", 1.0f));
                                nLocal16 = (unsigned char)(nLocal16 | ImGui::DragFloatRange2("Width", (float*)(&pLocal12->n187C), (float*)(&pLocal12->n1880), 0.00999999978f, 0.100000001f, 80.0f, "%.3f", 0, 1.0f));
                                nLocal16 = (unsigned char)(nLocal16 | sub_0000000142952520((void*)"Shoots Density", &pLocal12->n1884, 0.0f, 0.600000024f, (void*)"%.3f", 1.0f));
                                nLocal16 = (unsigned char)(nLocal16 | ImGui::DragFloatRange2("Shoots Scale", (float*)(&pLocal12->n1888), (float*)(&pLocal12->n188C), 0.00999999978f, 0.100000001f, 2.0f, "%.3f", 0, 1.0f));
                                nLocal16 = (unsigned char)(nLocal16 | sub_0000000142954600((void*)"Color", &pLocal12->n1890, 0x1000000));
                                nLocal16 = (unsigned char)(nLocal16 | sub_00000001429525F0((void*)"Color Offset Max", &pLocal12->n189C, 0.0f, 1.0f, (void*)"%.3f", 1.0f));
                                nLocal16 = (unsigned char)(nLocal16 | sub_00000001429525F0((void*)"Color Variation", &pLocal12->n18A8, 0.0f, 2.0f, (void*)"%.3f", 1.0f));
                                nLocal16 = (unsigned char)(nLocal16 | ImGui::DragFloatRange2("Terrain Height Blend", (float*)(&pLocal12->n18B4), (float*)(&pLocal12->n18B8), 0.00999999978f, -1.0f, 1.0f, "%.3f", 0, 1.0f));
                                nLocal16 = (unsigned char)(nLocal16 | ImGui::DragFloatRange2("Roughness", (float*)(&pLocal12->n18BC), (float*)(&pLocal12->n18C0), 0.00999999978f, 0.0f, 1.0f, "%.3f", 0, 1.0f));
                                nLocal16 = (unsigned char)(nLocal16 | ImGui::DragFloatRange2("Occlusion", (float*)(&pLocal12->n18C4), (float*)(&pLocal12->n18C8), 0.00999999978f, 0.0f, 1.0f, "%.3f", 0, 1.0f));
                                nLocal16 = (unsigned char)(nLocal16 | sub_0000000142952580((void*)"Bend", &pLocal12->n18CC, 0.0f, 2.0f, (void*)"%.3f", 1.0f));
                                nLocal16 = (unsigned char)(nLocal16 | sub_00000001429525F0((void*)"Bend Variation", &pLocal12->n18D4, 0.0f, 2.0f, (void*)"%.3f", 1.0f));
                                nLocal16 = (unsigned char)(nLocal16 | sub_0000000142952520((void*)"Bend Height Power", &pLocal12->n18E0, 0.0f, 2.0f, (void*)"%.3f", 1.0f));
                                nLocal16 = (unsigned char)(nLocal16 | sub_0000000142952520((void*)"Bend Height Min", &pLocal12->n18E4, 0.0f, 2.0f, (void*)"%.3f", 1.0f));
                                nLocal16 = (unsigned char)(nLocal16 | sub_0000000142952520((void*)"Stiffness", &pLocal12->n18E8, 0.0f, 1.0f, (void*)"%.3f", 1.0f));
                                nLocal16 = (unsigned char)(nLocal16 | sub_00000001429525F0((void*)"Twist Variation", &pLocal12->n18EC, 0.0f, 2.0f, (void*)"%.3f", 1.0f));
                                nLocal16 = (unsigned char)(nLocal16 | sub_0000000142952520((void*)"Wrap Lighting", &pLocal12->n18F8, 0.0f, 1.0f, (void*)"%.3f", 1.0f));
                                nLocal16 = (unsigned char)(nLocal16 | sub_0000000142952520((void*)"Thickness", &pLocal12->n18FC, 0.0f, 1.0f, (void*)"%.3f", 1.0f));
                                nLocal16 = (unsigned char)(nLocal16 | ImGui::DragFloatRange2("Self Shadow Height Range", (float*)(&pLocal12->n1900), (float*)(&pLocal12->n1904), 0.00999999978f, -1.0f, 1.0f, "%.3f", 0, 1.0f));
                                nLocal16 = (unsigned char)(nLocal16 | sub_0000000142952520((void*)"Tilt", &pLocal12->n1908, 0.0f, 2.0f, (void*)"%.3f", 1.0f));
                                nLocal16 = (unsigned char)(nLocal16 | sub_0000000142952520((void*)"Normal Jitter", &pLocal12->n190C, 0.0f, 2.0f, (void*)"%.3f", 1.0f));
                                nLocal16 = (unsigned char)(nLocal16 | ImGui::DragFloatRange2("Procedural Normal Map Width Range", (float*)(&pLocal12->n1910), (float*)(&pLocal12->n1914), 0.00999999978f, -1.0f, 1.0f, "%.3f", 0, 1.0f));
                                nLocal16 = (unsigned char)(nLocal16 | sub_00000001429513A0((void*)"Wind Detail", &pLocal12->n1918, 0.00999999978f, 0.0f, 3.0f, (void*)"%.3f", 1.0f));
                                nLocal16 = (unsigned char)(nLocal16 | sub_00000001429513A0((void*)"Wind Noise", &pLocal12->n191C, 0.00999999978f, 0.0f, 10.0f, (void*)"%.3f", 1.0f));
                                nLocal16 = (unsigned char)(nLocal16 | sub_00000001429513A0((void*)"Grass Alpha Threshold", &pLocal12->n438, 0.00999999978f, 0.0f, 1.0f, (void*)"%.3f", 1.0f));
                                sub_0000000142959A60();
                            }
                            if (nLocal16)
                            {
                                void* pLocal20 = &((Object_142D069F0_2*)sub_00000001403888E0(&pLocal7))->n4178;
                                void* pLocal21 = &((Object_142D069F0_2*)sub_00000001403888E0(&pLocal7))->nA70;
                                void* pLocal22 = &((Object_142D069F0_2*)sub_00000001403888E0(&pLocal7))->n3810;
                                InitializeGrassAndClutterConstants((Object_142D0CD80_2*)pLocal8, pLocal22, (Object_142D0CD80_13*)pLocal21, pLocal20);
                            }
                            nLocal1 = (unsigned char)(nLocal1 | nLocal16);
                            sub_0000000142959A60();
                        }
                        sub_0000000142959A60();
                    }
                    sub_00000001429975D0();
                }
                sub_0000000142959A60();
            }
            if (sub_00000001429596E0((void*)"Tile Masks", 0))
            {
                int nLocal23 = sub_0000000142D4A340(&((Object_142D069F0_2*)sub_00000001403888E0(&pLocal7))->n100) - 1;
                void* pLocal24 = &((Object_142D069F0_2*)sub_00000001403888E0(&pLocal7))->n4628;
                nLocal1 |= sub_0000000142951850((void*)"Path (Primary) Layer Index", pLocal24, 0.100000001f, 0, nLocal23, (void*)"%d");
                int nLocal25 = sub_0000000142D4A340(&((Object_142D069F0_2*)sub_00000001403888E0(&pLocal7))->n100) - 1;
                void* pLocal26 = &((Object_142D069F0_2*)sub_00000001403888E0(&pLocal7))->n462C;
                nLocal1 |= sub_0000000142951850((void*)"Path (Secondary) Layer Index", pLocal26, 0.100000001f, 0, nLocal25, (void*)"%d");
                int nLocal27 = sub_0000000142D4A340(&((Object_142D069F0_2*)sub_00000001403888E0(&pLocal7))->n100) - 1;
                void* pLocal28 = &((Object_142D069F0_2*)sub_00000001403888E0(&pLocal7))->n4630;
                nLocal1 |= sub_0000000142951850((void*)"Wall Layer Index", pLocal28, 0.100000001f, 0, nLocal27, (void*)"%d");
                sub_0000000142959A60();
            }
            if (sub_00000001429596E0((void*)"Model Blend Setting Presets", 0))
            {
                unsigned char nLocal29 = 1;
                Object_142D069F0_9 tLocal30;
                sub_0000000142D148E0((Object_142D148E0*)(&tLocal30), (void*)"Low", &nLocal29);
                unsigned char nLocal31 = 2;
                Object_142D069F0_10 tLocal32;
                sub_0000000142D149A0(&tLocal32, (void*)"Medium", &nLocal31);
                unsigned char nLocal33 = 3;
                Object_142D069F0_11 tLocal34;
                sub_0000000142D14940(&tLocal34, (void*)"High", &nLocal33);
                Object_142D069F0_12* pLocal35 = (Object_142D069F0_12*)(&tLocal30);
                Object_142D069F0_13* pLocal36 = (Object_142D069F0_13*)pLocal35;
                void* pLocal37 = &pLocal35->n30;
                for (; pLocal36 != pLocal37; pLocal36 = (Object_142D069F0_13*)(&pLocal36->n10))
                {
                    *(Object_142D069F0_14*)(&tLocal2.p10) = *(Object_142D069F0_14*)pLocal36;
                    if (sub_00000001429596E0(tLocal2.p10, 32))
                    {
                        __m128 nLocal38 = ((Object_142D069F0_2*)sub_00000001403888E0(&pLocal7))->a4640[(unsigned int)tLocal2.n18];
                        Object_142D069F0_15 tLocal39;
                        tLocal39.f00 = bcGetX(nLocal38);
                        tLocal39.f04 = bcGetY(nLocal38);
                        tLocal39.f08 = bcGetZ(nLocal38) / 12.0f;
                        tLocal39.f0C = bcGetW(nLocal38);
                        ImGui::DragFloatRange2("Height", (float*)(&tLocal39), &tLocal39.f04, 0.00999999978f, 0.0f, 20.0f, "%.3f", 0, 1.0f);
                        sub_0000000142952520((void*)"Noise (Variation)", &tLocal39.f08, 0.0f, 1.0f, (void*)"%.3f", 1.0f);
                        sub_0000000142952520((void*)"Noise (Scale)", &tLocal39.f0C, 0.0f, 1.0f, (void*)"%.3f", 1.0f);
                        sub_0000000142D0C870((Object_142D0C870*)(&tLocal39), (Object_142D0C870_1*)(&((Object_142D069F0_2*)sub_00000001403888E0(&pLocal7))->a4640[(unsigned int)tLocal2.n18]));
                        sub_0000000142959A60();
                    }
                }
                sub_0000000142959A60();
            }
            if (sub_00000001429596E0((void*)"Path Smoothing", 0))
            {
                nLocal1 = (unsigned char)(nLocal1 | sub_00000001429513A0((void*)"Path Smoothing Weight", &((Object_142D069F0_2*)sub_00000001403888E0(&pLocal7))->nA64, 0.00999999978f, 0.0f, 10.0f, (void*)"%.3f", 1.0f));
                nLocal1 = (unsigned char)(nLocal1 | sub_0000000142951410((void*)"Path Edge Threshold", &((Object_142D069F0_2*)sub_00000001403888E0(&pLocal7))->nA50, 0.00999999978f, 0.0f, 1.0f, (void*)"%.3f", 1.0f));
                nLocal1 = (unsigned char)(nLocal1 | sub_0000000142952790((void*)"Path Edge Index", &((Object_142D069F0_2*)sub_00000001403888E0(&pLocal7))->nA58, 0, 10, (void*)"%d"));
                sub_0000000142959A60();
            }
            sub_0000000142959A60();
        }
        sub_00000001429975D0();
        sub_0000000140386E50(&pLocal7);
    }
    if (sub_0000000142959540((void*)"Grass Bending"))
    {
        sub_00000001429513A0((void*)"Grass Collision scalar", g_000000014AFCC130, 0.00999999978f, 0.0f, 2.0f, (void*)"%.3f", 1.0f);
        sub_0000000142952520((void*)"Grass Collision Height Max", g_000000014AFCC12C, 0.0f, 5.0f, (void*)"%.3f", 1.0f);
        sub_0000000142952520((void*)"Grass Bend param Max", g_000000014AFCC134, 0.0f, 5.0f, (void*)"%.3f", 1.0f);
        sub_0000000142952520((void*)"Grass Bend Recover Speed", g_000000014AFCC120, 0.0f, 20.0f, (void*)"%.3f", 1.0f);
        if (sub_0000000142999650(0))
        {
            SetTooltip((void*)"Bend -= recoverSpeed * (1 / InverseMomentum) ^ (1 - bend / threshold)");
        }
        sub_0000000142952520((void*)"Grass Bend Recover Inverse Momentum", g_000000014AFCC124, 0.0f, 4.0f, (void*)"%.3f", 1.0f);
        if (sub_0000000142999650(0))
        {
            SetTooltip((void*)"If the inverse momentum is larger, the recover speed will be slower over time.");
        }
        sub_0000000142952520((void*)"Grass Bend Recover Threshold", g_000000014AFCC128, 0.0f, 1.0f, (void*)"%.3f", 1.0f);
        if (sub_0000000142999650(0))
        {
            SetTooltip((void*)"Bend -= recoverSpeed * (1 / InverseMomentum) ^ (1 - bend / threshold), when bend is under threshold, the recover speed is decreasing, otherwise incresing");
        }
        sub_0000000142952520((void*)"Grass Bending Speed", g_000000014AFCC138, 0.0f, 60.0f, (void*)"%.3f", 1.0f);
        sub_0000000142959A60();
    }
    if (sub_00000001429596E0((void*)"Terrain Experimental", 0))
    {
        sub_00000001439BB760((void*)"Backscatter Params", (Object_1439BB760*)g_000000014AFCC010, -2.0f, 2.0f, (void*)"%.3f", 1.0f);
        if (sub_0000000142999650(0))
        {
            SetTooltip((void*)"How much light shines through semi-transparent materials like foliage. Interacts with thickness. X = Power, Y = Scale, Z = Distortion, W = Ambient");
        }
        sub_00000001439BB760((void*)"Wind Params", (Object_1439BB760*)(&g_000000014AFCC020), 0.0f, 3.0f, (void*)"%.3f", 1.0f);
        Text((void*)"Custom Wind Direction: ");
        sub_0000000142996790(0.0f, -1.0f);
        sub_000000014294FEC0("Enable", &g_000000014AFCC184, 1);
        sub_0000000142996790(0.0f, -1.0f);
        sub_000000014294FEC0("Disable", &g_000000014AFCC184, 0);
        if (g_000000014AFCC184)
        {
            if (sub_00000001429525F0((void*)"Wind Direction", g_0000000149A609B0, -1.0f, 1.0f, (void*)"%.3f", 1.0f))
            {
                *(Object_142D069F0_17*)g_0000000149A609B0 = sub_000000014143FC70((Object_14143FC70_2*)g_0000000149A609B0);
            }
            sub_0000000142952520((void*)"Wind Scale", &g_0000000149A609BC, 0.0f, 2.0f, (void*)"%.3f", 1.0f);
        }
        else
        {
            Text((void*)"Wind Direction:  X: %f  Y: %f  Z: %f", (double)(*(float*)g_0000000149A609B0), (double)g_0000000149A609B4, (double)g_0000000149A609B8);
            Text((void*)"Wind Scale: %f", (double)g_0000000149A609BC);
        }
        nLocal1 = (unsigned char)(nLocal1 | sub_00000001439BB760((void*)"Tile Translation Params", (Object_1439BB760*)g_000000014AFCC030, -1.0f, 1.0f, (void*)"%.3f", 1.0f));
        if (sub_0000000142950570((void*)"Grass Debug Visualization Mode", ((long long*)g_0000000149A60F50)[g_000000014AFCC040], 0))
        {
            unsigned int nLocal40 = 0;
            for (; nLocal40 < (unsigned int)sub_0000000142D32BF0(g_0000000149A60F50); ++nLocal40)
            {
                unsigned char nLocal41 = g_000000014AFCC040 == nLocal40 ? true : false;
                void* pLocal42 = sub_00000001403D4670((Object_1403D4670*)(&tLocal2.n20), 0.0f, 0.0f);
                void* pLocal43 = (void*)((long long*)g_0000000149A60F50)[nLocal40];
                if (ImGui::Selectable((char const*)pLocal43, *(bool*)&nLocal41, 0, *(ImVec2 const*)pLocal42))
                {
                    g_000000014AFCC040 = nLocal40;
                }
                if (nLocal41)
                {
                    sub_0000000142999430();
                }
            }
            EndCombo();
        }
        if (sub_0000000142959540((void*)"Model Blend"))
        {
            sub_00000001439BB2C0((void*)"Enabled", g_000000014AFCC06C);
            sub_00000001439BB2C0((void*)"Model Show Height Mask", g_000000014AFCC060);
            sub_00000001439BB2C0((void*)"Model Show Angle Mask", g_000000014AFCC064);
            sub_00000001439BB2C0((void*)"Model Show Missing Terrain", g_000000014AFCC044);
            sub_00000001439BB2C0((void*)"Model Show Biome", g_000000014AFCC068);
            sub_0000000142959A60();
        }
        sub_0000000142959A60();
    }
    sub_00000001429975D0();
    if (nLocal1)
    {
        sub_0000000142D56C40();
        sub_0000000143141F00();
    }
    sub_000000014033A950((sub_000000014033A950_Object*)(&tLocal2));
    sub_000000014033A950((sub_000000014033A950_Object*)(&tLocal2.n08));
}
