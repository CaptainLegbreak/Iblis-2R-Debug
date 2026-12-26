// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"
#include <initializer_list>

#define D2_CAPTURES(...) __VA_ARGS__
// What a report shows of an object.
struct Reported
{
    char n00;
};

// A check whose report gets members of the objects it speaks of, or values worked out from them.
#define BC_ASSERT_HAND(expr, captures, text, message, report, ...) \
    ((expr) || ([D2_CAPTURES captures](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

struct D2AssertSite;
struct Element_140867FC0;
struct Object_142B6DD10;
struct Object_142C94E70;
struct Object_142C99C00;
struct Object_142C99D20;
struct Object_142C99DE0;
struct Object_142C99F50;
struct Object_142E771A0;
struct Object_142E77270;
struct Object_142E772A0;
struct Object_142E77300;
struct Object_142E77330;
struct Object_1430332A0;
struct Object_143033420;
struct Object_143033530;
struct Object_143036B10;
struct Object_143036BE0;
struct Object_143038910;
struct Object_14304D0B0;
struct Object_143058D00;
struct Object_14305FEE0;
struct Object_14305FEE0_1;
struct Object_143061040;
struct Object_143061040_1;
struct Object_143061310;
struct Object_143061350;
struct Object_143062020;
struct Object_143062020_1;
struct Object_143068CA0;
struct Object_14315E0B0_2;
struct Object_14315E0B0_3;
struct Object_143036D60;
struct Object_143036D60_1;
struct Object_143036D60_2;
struct Object_143036D60_3;
struct Object_143036D60_4;
struct Object_143036D60_5;
struct Object_143036D60_6;
struct Object_143036D60_7;
struct Object_143036D60_8;
struct Object_143036D60_8;
struct Object_143036D60_8;
struct Object_143036D60_11;
struct Object_143036D60_8;
struct Object_143036D60_8;
struct Object_143036D60_14;
struct Object_143036D60_8;
struct Object_143036D60_8;
struct Object_143036D60_17;
struct Object_143036D60_8;
struct Object_143036D60_8;
struct Object_143036D60_20;
struct Object_143036D60_8;
struct Object_143036D60_8;
struct Object_143036D60_23;
struct Object_143036D60_8;
struct Object_143036D60_8;
struct Object_143036D60_26;
struct Object_143036D60_8;
struct Object_143036D60_8;
struct Object_143036D60_29;
struct Object_143036D60_8;
struct Object_143036D60_8;
struct Object_143036D60_8;
struct Object_143036D60_33;
struct Object_143036D60_8;
struct Object_143036D60_8;
struct Object_143036D60_8;
struct Object_143036D60_37;
struct Object_143036D60_38;
struct Object_143036D60_39;
struct Object_143036D60_40;
struct Object_143036D60_41;
struct Object_143036D60_42;
struct Object_143036D60_8;
struct Object_143036D60_8;
struct Object_143036D60_8;
struct Object_143036D60_46;
struct Object_143036D60_47;
struct Object_142B6DD10
{
    Object_142B6DD10(void*);   // 0x0000000142B6DD10
    Object_142B6DD10(const Object_142B6DD10&);
    void* _unk0x00[2];
};
struct Object_143036D60
{
    void* _unk0x00[4];
    unsigned char n20;                  // 0x20
    unsigned char _unk0x21;
    unsigned short _unk0x22;
    int _unk0x24;
    void* _unk0x28[1];
    unsigned char n30;                  // 0x30
    unsigned char _unk0x31;
    unsigned short _unk0x32;
    int _unk0x34;
    void* _unk0x38[1];
    unsigned char n40;                  // 0x40
    unsigned char _unk0x41;
    unsigned short _unk0x42;
    int _unk0x44;
    void* _unk0x48[1];
    void* p50;                          // 0x50
    void* p58;                          // 0x58
    void* p60;                          // 0x60
    void* p68;                          // 0x68
    void* p70;                          // 0x70
    void* p78;                          // 0x78
    void* p80;                          // 0x80
    void* p88;                          // 0x88
    void* p90;                          // 0x90
    void* p98;                          // 0x98
    void* pA0;                          // 0xA0
    void* pA8;                          // 0xA8
    void* pB0;                          // 0xB0
    void* pB8;                          // 0xB8
    unsigned char nC0;                  // 0xC0
    unsigned char _unk0xC1;
    unsigned short _unk0xC2;
    int _unk0xC4;
    void* pC8;                          // 0xC8
    void* pD0;                          // 0xD0
    unsigned char nD8;                  // 0xD8
    unsigned char _unk0xD9;
    unsigned short _unk0xDA;
    int _unk0xDC;
    void* pE0;                          // 0xE0
    void* pE8;                          // 0xE8
    unsigned char nF0;                  // 0xF0
    unsigned char _unk0xF1;
    unsigned short _unk0xF2;
    int _unk0xF4;
    void* pF8;                          // 0xF8
    void* p100;                         // 0x100
    unsigned char n108;                 // 0x108
    unsigned char _unk0x109;
    unsigned short _unk0x10A;
    int _unk0x10C;
    void* p110;                         // 0x110
    unsigned char n118;                 // 0x118
    unsigned char _unk0x119;
    unsigned short _unk0x11A;
    int _unk0x11C;
    void* p120;                         // 0x120
    void* p128;                         // 0x128
    void* p130;                         // 0x130
    void* p138;                         // 0x138
    void* p140;                         // 0x140
    void* p148;                         // 0x148
    void* p150;                         // 0x150
    void* p158;                         // 0x158
    void* p160;                         // 0x160
    void* p168;                         // 0x168
};
struct Object_143036D60_1
{
    long long _unk0x00[2];
};
struct Object_143036D60_2
{
    void* p00;                          // 0x00
};
struct Object_143036D60_3
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x1F];
    unsigned char n48;                  // 0x48
    char _unk0x49[0x1F];
    unsigned char n68;                  // 0x68
    char _unk0x69[0x17];
    unsigned char n80;                  // 0x80
    char _unk0x81[0x1F];
};
struct Object_143036D60_4
{
    void* _unk0x00[2];
};
struct Object_143036D60_5
{
    long long _unk0x00[2];
};
struct Object_143036D60_6
{
    long long _unk0x00[2];
};
struct Object_143036D60_7
{
    long long _unk0x00[2];
};
struct Object_143036D60_8
{
    long long _unk0x00[2];
};
struct Object_143036D60_11
{
    void* _unk0x00[2];
};
struct Object_143036D60_14
{
    long long _unk0x00[2];
};
struct Object_143036D60_17
{
    long long _unk0x00[2];
};
struct Object_143036D60_20
{
    long long _unk0x00[2];
};
struct Object_143036D60_23
{
    long long _unk0x00[2];
};
struct Object_143036D60_26
{
    long long _unk0x00[2];
};
struct Object_143036D60_29
{
    long long _unk0x00[2];
};
struct Object_143036D60_33
{
    long long _unk0x00[2];
};
struct Object_143036D60_37
{
    long long _unk0x00[2];
};
struct Object_143036D60_38
{
    Object_143036D60_38() = default; Object_143036D60_38(int);
    unsigned char _unk0x00;
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
    unsigned char _unk0x03;
    unsigned char n04;                  // 0x04
    unsigned char n05;                  // 0x05
    unsigned char n06;                  // 0x06
    unsigned char _unk0x07;
    unsigned char n08;                  // 0x08
    unsigned char n09;                  // 0x09
    unsigned short _unk0x0A;
    int _unk0x0C, _unk0x10, _unk0x14, _unk0x18, _unk0x1C, _unk0x20, _unk0x24, _unk0x28, _unk0x2C;
    unsigned char n30;                  // 0x30
    unsigned char n31;                  // 0x31
    unsigned short _unk0x32;
};
struct Object_143036D60_40
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
    unsigned char n03;                  // 0x03
    unsigned char n04;                  // 0x04
    unsigned char n05;                  // 0x05
    char _unk0x06[0x2];
};
struct Object_143036D60_39
{
    Object_143036D60_40 a00[9];
};
struct Object_143036D60_41
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
    char _unk0x02[0x12];
};
struct Object_143036D60_42
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_143036D60_46
{
    long long _unk0x00[2];
};
struct Object_143036D60_47
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
    unsigned char _unk0x03;
};

struct Array_1407D2E40
{
    ~Array_1407D2E40();   // 0x000000014305A350
    void* _unk0x00[1];
};
struct Class_1412CFB90
{
    void* operator=(void*);   // 0x00000001412CFB90
    void* _unk0x00[1];
};
struct Temp_1410668D0
{
    ~Temp_1410668D0();   // 0x00000001410668D0
    void* _unk0x00[1];
};
struct Vector_140867FC0
{
    Element_140867FC0& operator[](unsigned long long);   // 0x0000000140867FC0
    void* _unk0x00[1];
};
struct SharedRef_1407E4300
{
    ~SharedRef_1407E4300();   // 0x0000000142B6E9B0
    void* _unk0x00[1];
};
extern void* g_000000014B0284D0;   // 0x000000014B0284D0
extern void* g_000000014B0284E0;   // 0x000000014B0284E0
extern void* g_000000014B0284F0;   // 0x000000014B0284F0
extern void* g_000000014B0284F8;   // 0x000000014B0284F8
void* c_str(void*);   // 0x000000014033DC20
void* sub_000000014038F960();   // 0x000000014038F960
void sub_00000001408D5890(void*);   // 0x00000001408D5890
void sub_000000014103BE40(void*, void*);   // 0x000000014103BE40
void* sub_0000000142B63A00();   // 0x0000000142B63A00
namespace ShaderManager { 
void* LoadShader(void*, void*, void*, Object_143036D60_8, void*, Object_143036D60_8, void*, void*);   // 0x0000000142B63F90
// iblis: differs a struct is passed by value
}
Object_143036D60_8 sub_0000000142B6D9E0();   // 0x0000000142B6D9E0
// iblis: differs it hands back a struct
void sub_0000000142C86D20(void*, void*, void*);   // 0x0000000142C86D20
void* sub_0000000142C94E70(Object_142C94E70*, int, int);   // 0x0000000142C94E70
void* sub_0000000142C99C00(Object_142C99C00*);   // 0x0000000142C99C00
void* sub_0000000142C99D20(Object_142C99D20*);   // 0x0000000142C99D20
void* sub_0000000142C99DE0(Object_142C99DE0*);   // 0x0000000142C99DE0
void* sub_0000000142C99F50(Object_142C99F50*);   // 0x0000000142C99F50
void sub_0000000142D47EA0(void*, void*);   // 0x0000000142D47EA0
void* FindOrLoadTexture(void*, void*, void*);   // 0x0000000142D775A0
void sub_0000000142D9C7B0(void*, void*);   // 0x0000000142D9C7B0
void sub_0000000142E771A0(Object_142E771A0*);   // 0x0000000142E771A0
void sub_0000000142E77270(Object_142E77270*);   // 0x0000000142E77270
void sub_0000000142E772A0(Object_142E772A0*);   // 0x0000000142E772A0
void sub_0000000142E77300(Object_142E77300*);   // 0x0000000142E77300
void sub_0000000142E77330(Object_142E77330*);   // 0x0000000142E77330
bool sub_0000000142F07780(D2AssertSite*, const char*, const void*, const void*);   // 0x0000000142F07780
// iblis: differs the variables are handed on by their address
bool sub_00000001430332A0(Object_1430332A0*);   // 0x00000001430332A0
bool sub_0000000143033420(Object_143033420*);   // 0x0000000143033420
bool sub_0000000143033530(Object_143033530*, Object_143068CA0*, void*);   // 0x0000000143033530
bool sub_0000000143036B10(Object_143036B10*);   // 0x0000000143036B10
void sub_0000000143036BE0(Object_143036BE0*, int, unsigned char);   // 0x0000000143036BE0
bool sub_0000000143038910(Object_143038910*, void*, unsigned char);   // 0x0000000143038910
void* sub_000000014304D0B0(Object_14304D0B0*, void*, Object_142B6DD10);   // 0x000000014304D0B0
// iblis: differs an object is passed by value
void* sub_0000000143055820(void*, void*);   // 0x0000000143055820
void sub_0000000143055DD0(void*, void*, void*, void*, void*);   // 0x0000000143055DD0
void sub_0000000143057AC0(void*);   // 0x0000000143057AC0
void* sub_0000000143057B20(void*);   // 0x0000000143057B20
void* sub_0000000143058D00(Object_143058D00*, int, unsigned char);   // 0x0000000143058D00
void sub_0000000143058E50(void*);   // 0x0000000143058E50
void sub_000000014305A310(void*);   // 0x000000014305A310
void sub_000000014305A7D0(void*);   // 0x000000014305A7D0
void* sub_000000014305CA10(void*, void*);   // 0x000000014305CA10
int sub_000000014305CC50(int);   // 0x000000014305CC50
void* sub_000000014305FEE0(Object_14305FEE0*, Object_14305FEE0_1*);   // 0x000000014305FEE0
void* sub_0000000143061040(Object_143061040*, Object_143061040_1*);   // 0x0000000143061040
void* sub_0000000143061310(Object_143061310*, int);   // 0x0000000143061310
void* sub_0000000143061350(Object_143061350*, int);   // 0x0000000143061350
void* sub_0000000143061950();   // 0x0000000143061950
void* sub_0000000143062020(Object_143062020*, Object_143062020_1*);   // 0x0000000143062020
void* sub_0000000143155B30(void*);   // 0x0000000143155B30
void* sub_000000014315E020();   // 0x000000014315E020
void Create_14315E0B0(Object_14315E0B0_2*, void*, void*, Object_14315E0B0_3*);   // 0x000000014315E0B0
int sub_00000001437763E0(unsigned char*, unsigned char*);   // 0x00000001437763E0
char const* bcStrStr(void*, void*);   // 0x00000001437767A0

// 0x0000000143036D60
void* sub_0000000143036D60(Object_143036D60_2* pArg1, void* pArg2, void* pArg3, void* pArg4, int nArg5)
{
    unsigned char nLocal1 = (unsigned char)sub_0000000143033420((Object_143033420*)pArg3);
    unsigned char nLocal2 = (unsigned char)sub_0000000143036B10((Object_143036B10*)pArg3);
#line 323 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\mesh.cpp"
    BC_ASSERT_HAND((nLocal1 != nLocal2 || !nLocal1), (&c0 = *(Reported* const*)(&pArg2), &c1 = *(Reported* const*)(&pArg3)), "(hasBoneData != hasVertexColor) || !hasBoneData", "\"StandardMaterial meshes with vertex color cannot also have bone data!\"", sub_0000000142F07780, "StandardMaterial meshes with vertex color cannot also have bone data!", &c0->n00, &c1->n00);
    if (false)
    {
        sub_00000001408D5890(&nLocal1);
    }
    unsigned char nLocal3 = !sub_00000001437763E0((unsigned char*)pArg4, (unsigned char*)"StandardColor") ? true : false;
    unsigned char nLocal4 = !sub_00000001437763E0((unsigned char*)pArg4, (unsigned char*)"VariantMaterial") ? true : false;
    unsigned char nLocal5 = (unsigned char)sub_0000000143038910((Object_143038910*)pArg1, (void*)"SkinShading", 0);
    unsigned char nLocal6 = (unsigned char)sub_0000000143038910((Object_143038910*)pArg1, (void*)"IsDoubleSided", 0);
    bool nLocal7 = nArg5 == 64 || !nArg5 || nArg5 == 512;
    unsigned char nLocal8 = (unsigned char)sub_0000000143038910((Object_143038910*)pArg1, (void*)"PrimaryAlphaThresholdEnabled", 0);
    unsigned char nLocal9 = (unsigned char)sub_0000000143038910((Object_143038910*)pArg1, (void*)"SecondaryAlphaThresholdEnabled", 0);
    unsigned char nLocal10 = (unsigned char)sub_0000000143038910((Object_143038910*)pArg1, (void*)"MaterialThresholdEnabled", 0);
    int nLocal11 = nLocal8 + nLocal9 * 2;
    char aLocal12[144];
    sub_0000000143057AC0(aLocal12);
    void* pLocal13 = (void*)"AlbedoTexture";
    sub_000000014103BE40(aLocal12, &pLocal13);
    void* pLocal14 = (void*)"NormalTexture";
    sub_000000014103BE40(aLocal12, &pLocal14);
    void* pLocal15 = (void*)"ORMTexture";
    sub_000000014103BE40(aLocal12, &pLocal15);
    Object_143036D60 tLocal17;
    if (nLocal4 || nLocal3)
    {
        void* pLocal16 = (void*)"MaskTexture";
        sub_000000014103BE40(aLocal12, &pLocal16);
    }
    else
    {
        tLocal17.p50 = 0;
        sub_0000000142D47EA0(aLocal12, &tLocal17.p50);
    }
    if (nLocal10 || nLocal9)
    {
        tLocal17.p58 = (void*)"ThresholdTexture";
        sub_000000014103BE40(aLocal12, &tLocal17.p58);
    }
    else
    {
        tLocal17.p60 = 0;
        sub_0000000142D47EA0(aLocal12, &tLocal17.p60);
    }
    if (nLocal5)
    {
        tLocal17.p68 = (void*)"ThicknessTexture";
        sub_000000014103BE40(aLocal12, &tLocal17.p68);
    }
    else
    {
        tLocal17.p70 = 0;
        sub_0000000142D47EA0(aLocal12, &tLocal17.p70);
    }
    tLocal17.p78 = 0;
    sub_0000000142D47EA0(aLocal12, &tLocal17.p78);
    if (nLocal10)
    {
        tLocal17.p80 = (void*)"AlbedoTexture2";
        sub_000000014103BE40(aLocal12, &tLocal17.p80);
        tLocal17.p88 = (void*)"NormalTexture2";
        sub_000000014103BE40(aLocal12, &tLocal17.p88);
        tLocal17.p90 = (void*)"ORMTexture2";
        sub_000000014103BE40(aLocal12, &tLocal17.p90);
    }
    else
    {
        tLocal17.p98 = 0;
        sub_0000000142D47EA0(aLocal12, &tLocal17.p98);
        tLocal17.pA0 = 0;
        sub_0000000142D47EA0(aLocal12, &tLocal17.pA0);
        tLocal17.pA8 = 0;
        sub_0000000142D47EA0(aLocal12, &tLocal17.pA8);
    }
    char aLocal18[144];
    sub_0000000143057B20(aLocal18);
    Object_143036D60_1 tLocal19;
    sub_0000000143055820(&tLocal19, aLocal12);
    if (!sub_0000000143033530((Object_143033530*)pArg1, (Object_143068CA0*)(&tLocal19), aLocal18))
    {
        tLocal17.pB0 = 0;
        ((Array_1407D2E40*)aLocal18)->Array_1407D2E40::~Array_1407D2E40();
        sub_000000014305A310(aLocal12);
        return tLocal17.pB0;
    }
    if (nLocal5)
    {
        int nLocal20 = 6;
        tLocal17.pB8 = sub_0000000143155B30(&tLocal17.nC0);
        ((Class_1412CFB90*)sub_000000014305CA10(aLocal18, (void*)6))->operator=(tLocal17.pB8);
        ((Temp_1410668D0*)(&tLocal17.nC0))->Temp_1410668D0::~Temp_1410668D0();
    }
    if (nLocal7)
    {
        void* pLocal21 = sub_0000000143061950();
        unsigned int nLocal22 = sub_000000014305CC50(0);
        for (; nLocal22 < (unsigned int)sub_000000014305CC50(4); ++nLocal22)
        {
            tLocal17.pD0 = sub_000000014038F960();
            tLocal17.pC8 = c_str(&((Vector_140867FC0*)pLocal21)->operator[]((unsigned long long)nLocal22));
            sub_0000000142D9C7B0(aLocal18, FindOrLoadTexture(tLocal17.pD0, &tLocal17.nD8, tLocal17.pC8));
            ((Temp_1410668D0*)(&tLocal17.nD8))->Temp_1410668D0::~Temp_1410668D0();
        }
        if (nArg5 == 512)
        {
            if (bcStrStr(pArg1->p00, (void*)"Body"))
            {
                tLocal17.pE8 = sub_000000014038F960();
                tLocal17.pE0 = c_str(&((Vector_140867FC0*)pLocal21)->operator[]((unsigned long long)(unsigned int)sub_000000014305CC50(4)));
                sub_0000000142D9C7B0(aLocal18, FindOrLoadTexture(tLocal17.pE8, &tLocal17.nF0, tLocal17.pE0));
                ((Temp_1410668D0*)(&tLocal17.nF0))->Temp_1410668D0::~Temp_1410668D0();
            }
            else
            {
                tLocal17.p100 = sub_000000014038F960();
                tLocal17.pF8 = c_str(&((Vector_140867FC0*)pLocal21)->operator[]((unsigned long long)(unsigned int)sub_000000014305CC50(5)));
                sub_0000000142D9C7B0(aLocal18, FindOrLoadTexture(tLocal17.p100, &tLocal17.n108, tLocal17.pF8));
                ((Temp_1410668D0*)(&tLocal17.n108))->Temp_1410668D0::~Temp_1410668D0();
            }
        }
        else
        {
            tLocal17.p110 = sub_000000014038F960();
            sub_0000000142D9C7B0(aLocal18, FindOrLoadTexture(tLocal17.p110, &tLocal17.n118, (void*)"data/hd/global/textures/white4x4_alb.texture"));
            ((Temp_1410668D0*)(&tLocal17.n118))->Temp_1410668D0::~Temp_1410668D0();
        }
    }
    int nLocal23 = sub_00000001430332A0((Object_1430332A0*)pArg3);
    void* pLocal24 = g_000000014B0284D0;
    if (nLocal23 == 4)
    {
        pLocal24 = g_000000014B0284F0;
    }
    else
    {
        if (nLocal23 == 8)
        {
            pLocal24 = g_000000014B0284F8;
        }
        else
        {
            if (nLocal2)
            {
                pLocal24 = g_000000014B0284E0;
            }
        }
    }
    unsigned char nLocal25 = nLocal2;
    Object_143036D60_3 tLocal26;
    sub_0000000143058D00((Object_143058D00*)(&tLocal26.n68), 12, nLocal2);
    sub_0000000142C94E70((Object_142C94E70*)(&tLocal26.n80), 17, nLocal23);
    Object_143036D60_4 tLocal27;
    sub_0000000142C86D20(&tLocal27, &tLocal26.n68, (char*)(&tLocal26.n68) + 48);
    void* pLocal28 = &tLocal27;
    sub_0000000142C94E70((Object_142C94E70*)(&tLocal26.n28), 30, nLocal11);
    sub_0000000142C86D20(&tLocal17.n20, &tLocal26.n28, (char*)(&tLocal26.n28) + 24);
    char aLocal29[400];
    sub_0000000142C94E70((Object_142C94E70*)(&aLocal29[80]), 18, nLocal4 ? 1 : (nLocal3 ? 2 : 0));
    sub_0000000142C94E70((Object_142C94E70*)(&aLocal29[104]), 30, 0);
    sub_0000000142C94E70((Object_142C94E70*)(&aLocal29[128]), 31, nLocal10 != 0);
    sub_0000000142C94E70((Object_142C94E70*)(&aLocal29[152]), 32, 0);
    sub_0000000143058D00((Object_143058D00*)(&aLocal29[176]), 33, nLocal5);
    sub_0000000142C94E70((Object_142C94E70*)(&aLocal29[200]), 15, nLocal7 != 0);
    Object_143036D60_5 tLocal30;
    sub_0000000142C86D20(&tLocal30, aLocal29, (char*)aLocal29 + 144);
    sub_0000000142C94E70((Object_142C94E70*)(&aLocal29[240]), 18, nLocal4 ? 1 : (nLocal3 ? 2 : 0));
    sub_0000000142C94E70((Object_142C94E70*)(&aLocal29[264]), 30, nLocal11);
    sub_0000000142C94E70((Object_142C94E70*)(&aLocal29[288]), 31, nLocal10 != 0);
    sub_0000000142C94E70((Object_142C94E70*)(&aLocal29[312]), 32, 1);
    sub_0000000143058D00((Object_143058D00*)(&aLocal29[336]), 33, nLocal5);
    sub_0000000142C94E70((Object_142C94E70*)(&aLocal29[360]), 15, nLocal7 != 0);
    Object_143036D60_6 tLocal31;
    sub_0000000142C86D20(&tLocal31, aLocal29, (char*)aLocal29 + 144);
    sub_0000000142C94E70((Object_142C94E70*)(&tLocal26.n48), 30, nLocal11);
    Object_143036D60_7 tLocal32;
    sub_0000000142C86D20(&tLocal32, &tLocal26.n48, (char*)(&tLocal26.n48) + 24);
    tLocal17.p120 = sub_0000000142B63A00();
    Object_143036D60_8 tLocal33;
    tLocal33 = *(Object_143036D60_8*)(&tLocal17.n20);
    Object_143036D60_8 tLocal34;
    tLocal34 = *(Object_143036D60_8*)(&tLocal27);
    Object_143036D60_11 tLocal35;
    ShaderManager::LoadShader(tLocal17.p120, &tLocal35, (void*)"models_shadows_v", tLocal34, (void*)"models_shadows_p", tLocal33, 0, 0);
    tLocal17.p128 = sub_0000000142B63A00();
    Object_143036D60_8 tLocal36;
    tLocal36 = *(Object_143036D60_8*)(&tLocal17.n20);
    Object_143036D60_8 tLocal37;
    tLocal37 = *(Object_143036D60_8*)(&tLocal27);
    Object_143036D60_14 tLocal38;
    ShaderManager::LoadShader(tLocal17.p128, &tLocal38, (void*)"models_shadows_v", tLocal37, (void*)"models_velocity_p", tLocal36, 0, 0);
    tLocal17.p130 = sub_0000000142B63A00();
    Object_143036D60_8 tLocal39;
    tLocal39 = *(Object_143036D60_8*)(&tLocal17.n20);
    Object_143036D60_8 tLocal40;
    tLocal40 = *(Object_143036D60_8*)(&tLocal27);
    Object_143036D60_17 tLocal41;
    ShaderManager::LoadShader(tLocal17.p130, &tLocal41, (void*)"models_shadows_v", tLocal40, (void*)"models_shadows_dither_p", tLocal39, 0, 0);
    tLocal17.p138 = sub_0000000142B63A00();
    Object_143036D60_8 tLocal42;
    tLocal42 = *(Object_143036D60_8*)(&tLocal17.n20);
    Object_143036D60_8 tLocal43;
    tLocal43 = *(Object_143036D60_8*)(&tLocal27);
    Object_143036D60_20 tLocal44;
    ShaderManager::LoadShader(tLocal17.p138, &tLocal44, (void*)"models_shadows_v", tLocal43, (void*)"models_shadows_point_p", tLocal42, 0, 0);
    tLocal17.p140 = sub_0000000142B63A00();
    Object_143036D60_8 tLocal45;
    tLocal45 = *(Object_143036D60_8*)(&tLocal30);
    Object_143036D60_8 tLocal46;
    tLocal46 = *(Object_143036D60_8*)pLocal28;
    Object_143036D60_23 tLocal47;
    ShaderManager::LoadShader(tLocal17.p140, &tLocal47, (void*)"models_v", tLocal46, (void*)"models_p", tLocal45, 0, 0);
    tLocal17.p148 = sub_0000000142B63A00();
    Object_143036D60_8 tLocal48;
    tLocal48 = *(Object_143036D60_8*)(&tLocal31);
    Object_143036D60_8 tLocal49;
    tLocal49 = *(Object_143036D60_8*)pLocal28;
    Object_143036D60_26 tLocal50;
    ShaderManager::LoadShader(tLocal17.p148, &tLocal50, (void*)"models_v", tLocal49, (void*)"models_p", tLocal48, 0, 0);
    tLocal17.p150 = sub_0000000142B63A00();
    Object_143036D60_8 tLocal51;
    tLocal51 = *(Object_143036D60_8*)(&tLocal32);
    Object_143036D60_8 tLocal52;
    tLocal52 = *(Object_143036D60_8*)(&tLocal27);
    Object_143036D60_29 tLocal53;
    ShaderManager::LoadShader(tLocal17.p150, &tLocal53, (void*)"models_shadows_v", tLocal52, (void*)"ghost_depth_dither_p", tLocal51, 0, 0);
    tLocal17.p158 = sub_0000000142B63A00();
    Object_143036D60_8 tLocal54;
    tLocal54 = sub_0000000142B6D9E0();
    Object_143036D60_8 tLocal55;
    tLocal55 = *(Object_143036D60_8*)(&tLocal27);
    Object_143036D60_8 tLocal56;
    tLocal56 = tLocal55;
    Object_143036D60_33 tLocal57;
    ShaderManager::LoadShader(tLocal17.p158, &tLocal57, (void*)"models_grass_force_v", tLocal56, (void*)"models_grass_force_p", tLocal54, 0, 0);
    tLocal17.p160 = sub_0000000142B63A00();
    Object_143036D60_8 tLocal58;
    tLocal58 = sub_0000000142B6D9E0();
    Object_143036D60_8 tLocal59;
    tLocal59 = *(Object_143036D60_8*)pLocal28;
    Object_143036D60_8 tLocal60;
    tLocal60 = tLocal59;
    Object_143036D60_37 tLocal61;
    ShaderManager::LoadShader(tLocal17.p160, &tLocal61, (void*)"models_v", tLocal60, (void*)"models_outline_p", tLocal58, 0, 0);
    Object_143036D60_38 tLocal62;
    sub_0000000142C99D20((Object_142C99D20*)(&tLocal62.n30));
    tLocal62.n30 = 1;
    tLocal62.n31 = 0;
    sub_0000000142C99D20((Object_142C99D20*)(&tLocal62));
    tLocal62.n01 = 0;
    tLocal62.n02 = 2;
    sub_0000000142C99D20((Object_142C99D20*)(&tLocal62.n04));
    tLocal62.n05 = 0;
    tLocal62.n06 = 6;
    int nLocal63;
    sub_0000000142C99D20((Object_142C99D20*)(&nLocal63));
    sub_0000000142E77270((Object_142E77270*)(&nLocal63));
    char aLocal64[68];
    sub_0000000142C99C00((Object_142C99C00*)aLocal64);
    sub_0000000142E771A0((Object_142E771A0*)aLocal64);
    sub_0000000142C99C00((Object_142C99C00*)aLocal29);
    sub_0000000142E772A0((Object_142E772A0*)aLocal29);
    int nLocal65;
    sub_0000000142C99D20((Object_142C99D20*)(&nLocal65));
    sub_0000000142E77300((Object_142E77300*)(&nLocal65));
    sub_0000000142C99D20((Object_142C99D20*)(&tLocal62.n08));
    tLocal62.n08 = 0;
    tLocal62.n09 = 0;
    Object_143036D60_39 tLocal66;
    sub_0000000142C99C00((Object_142C99C00*)(&tLocal66));
    tLocal66.a00[0].n02 = 1;
    tLocal66.a00[0].n03 = 1;
    tLocal66.a00[0].n04 = 1;
    tLocal66.a00[0].n05 = 0;
    sub_0000000142C99F50((Object_142C99F50*)(&tLocal17.n30));
    sub_0000000143036BE0((Object_143036BE0*)(&tLocal17.n30), nArg5, nLocal6);
    sub_0000000143058E50(&tLocal26);
    tLocal17.p168 = sub_0000000143061310((Object_143061310*)(&tLocal26), 8);
    sub_0000000143061310((Object_143061310*)tLocal17.p168, nLocal25 ? 4 : 0);
    Object_143036D60_41 tLocal67;
    sub_0000000142C99DE0((Object_142C99DE0*)(&tLocal67));
    tLocal67.n01 = nLocal6 ? (unsigned char)0 : (unsigned char)2;
    sub_0000000143055DD0(&tLocal17, &tLocal26, &pLocal24, aLocal18, &tLocal67);
    void* pLocal68 = sub_000000014304D0B0((Object_14304D0B0*)(&tLocal17), (void*)4, Object_142B6DD10(&tLocal38));
    sub_0000000143062020((Object_143062020*)pLocal68, (Object_143062020_1*)(&tLocal17.n30));
    sub_0000000142C99F50((Object_142C99F50*)(&tLocal17.n40));
    sub_0000000142E77330((Object_142E77330*)(&tLocal17.n40));
    void* pLocal69 = sub_000000014304D0B0((Object_14304D0B0*)(&tLocal17), (void*)1, Object_142B6DD10(&tLocal47));
    void* pLocal70 = sub_0000000143061040((Object_143061040*)pLocal69, (Object_143061040_1*)(&tLocal62));
    sub_0000000143062020((Object_143062020*)pLocal70, (Object_143062020_1*)(&tLocal17.n40));
    void* pLocal71 = sub_000000014304D0B0((Object_14304D0B0*)(&tLocal17), (void*)0x800000000ULL, Object_142B6DD10(&tLocal61));
    sub_0000000143061040((Object_143061040*)pLocal71, (Object_143061040_1*)(&tLocal62.n04));
    void* pLocal72 = sub_000000014304D0B0((Object_14304D0B0*)(&tLocal17), (void*)8388608, Object_142B6DD10(&tLocal35));
    sub_0000000143061350((Object_143061350*)pLocal72, 256);
    void* pLocal73 = sub_000000014304D0B0((Object_14304D0B0*)(&tLocal17), (void*)16777216, Object_142B6DD10(&tLocal50));
    void* pLocal74 = sub_000000014305FEE0((Object_14305FEE0*)pLocal73, (Object_14305FEE0_1*)aLocal64);
    void* pLocal75 = sub_0000000143061040((Object_143061040*)pLocal74, (Object_143061040_1*)(&nLocal63));
    sub_0000000143061350((Object_143061350*)pLocal75, 256);
    void* pLocal76 = sub_000000014304D0B0((Object_14304D0B0*)(&tLocal17), (void*)536870912, Object_142B6DD10(&tLocal53));
    void* pLocal77 = sub_000000014305FEE0((Object_14305FEE0*)pLocal76, (Object_14305FEE0_1*)aLocal29);
    void* pLocal78 = sub_0000000143061040((Object_143061040*)pLocal77, (Object_143061040_1*)(&nLocal65));
    sub_0000000143061350((Object_143061350*)pLocal78, 256);
    std::initializer_list<long long>&& listD8 = { 0x2000, 0x10000 };
    Object_143036D60_42* pLocal79 = (Object_143036D60_42*)std::begin(listD8);
    void* pLocal80 = (void*)std::end(listD8);
    for (; pLocal79 != pLocal80; pLocal79 = (Object_143036D60_42*)(&pLocal79->n08))
    {
        void* pLocal81 = pLocal79->p00;
        sub_000000014304D0B0((Object_14304D0B0*)(&tLocal17), pLocal81, Object_142B6DD10(&tLocal35));
    }
    sub_000000014304D0B0((Object_14304D0B0*)(&tLocal17), (void*)16384, Object_142B6DD10(&tLocal41));
    sub_000000014304D0B0((Object_14304D0B0*)(&tLocal17), (void*)32768, Object_142B6DD10(&tLocal44));
    void* pLocal82 = sub_0000000142B63A00();
    Object_143036D60_8 tLocal83;
    tLocal83 = sub_0000000142B6D9E0();
    Object_143036D60_8 tLocal84;
    tLocal84 = *(Object_143036D60_8*)(&tLocal27);
    Object_143036D60_8 tLocal85;
    tLocal85 = tLocal84;
    Object_143036D60_46 tLocal86;
    ShaderManager::LoadShader(pLocal82, &tLocal86, (void*)"models_shadows_v", tLocal85, (void*)"models_hash_p", tLocal83, 0, 0);
    Object_143036D60_47 tLocal87;
    sub_0000000142C99D20((Object_142C99D20*)(&tLocal87));
    tLocal87.n00 = 1;
    tLocal87.n01 = 0;
    tLocal87.n02 = 2;
    void* pLocal88 = sub_000000014304D0B0((Object_14304D0B0*)(&tLocal17), (void*)0x80000000ULL, Object_142B6DD10(&tLocal86));
    sub_0000000143061040((Object_143061040*)pLocal88, (Object_143061040_1*)(&tLocal87));
    ((SharedRef_1407E4300*)(&tLocal86))->SharedRef_1407E4300::~SharedRef_1407E4300();
    void* pLocal89 = sub_000000014304D0B0((Object_14304D0B0*)(&tLocal17), (void*)67108864, Object_142B6DD10(&tLocal57));
    void* pLocal90 = sub_0000000143061040((Object_143061040*)pLocal89, (Object_143061040_1*)(&tLocal62.n08));
    sub_000000014305FEE0((Object_14305FEE0*)pLocal90, (Object_14305FEE0_1*)(&tLocal66));
    void* pLocal91 = sub_000000014315E020();
    Create_14315E0B0((Object_14315E0B0_2*)pLocal91, pArg4, aLocal18, (Object_14315E0B0_3*)(&tLocal26));
    void* pLocal92 = pLocal91;
    sub_000000014305A7D0(&tLocal26);
    ((SharedRef_1407E4300*)(&tLocal61))->SharedRef_1407E4300::~SharedRef_1407E4300();
    ((SharedRef_1407E4300*)(&tLocal57))->SharedRef_1407E4300::~SharedRef_1407E4300();
    ((SharedRef_1407E4300*)(&tLocal53))->SharedRef_1407E4300::~SharedRef_1407E4300();
    ((SharedRef_1407E4300*)(&tLocal50))->SharedRef_1407E4300::~SharedRef_1407E4300();
    ((SharedRef_1407E4300*)(&tLocal47))->SharedRef_1407E4300::~SharedRef_1407E4300();
    ((SharedRef_1407E4300*)(&tLocal44))->SharedRef_1407E4300::~SharedRef_1407E4300();
    ((SharedRef_1407E4300*)(&tLocal41))->SharedRef_1407E4300::~SharedRef_1407E4300();
    ((SharedRef_1407E4300*)(&tLocal38))->SharedRef_1407E4300::~SharedRef_1407E4300();
    ((SharedRef_1407E4300*)(&tLocal35))->SharedRef_1407E4300::~SharedRef_1407E4300();
    ((Array_1407D2E40*)aLocal18)->Array_1407D2E40::~Array_1407D2E40();
    sub_000000014305A310(aLocal12);
    return pLocal92;
}
