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
struct Object_143036D60_9;
struct Object_143036D60_10;
struct Object_143036D60_11;
struct Object_143036D60_12;
struct Object_143036D60_12;
struct Object_143036D60_12;
struct Object_143036D60_15;
struct Object_143036D60_12;
struct Object_143036D60_12;
struct Object_143036D60_18;
struct Object_143036D60_12;
struct Object_143036D60_12;
struct Object_143036D60_21;
struct Object_143036D60_12;
struct Object_143036D60_12;
struct Object_143036D60_24;
struct Object_143036D60_12;
struct Object_143036D60_12;
struct Object_143036D60_27;
struct Object_143036D60_12;
struct Object_143036D60_12;
struct Object_143036D60_30;
struct Object_143036D60_12;
struct Object_143036D60_12;
struct Object_143036D60_33;
struct Object_143036D60_12;
struct Object_143036D60_12;
struct Object_143036D60_12;
struct Object_143036D60_37;
struct Object_143036D60_12;
struct Object_143036D60_12;
struct Object_143036D60_12;
struct Object_143036D60_41;
struct Object_143036D60_42;
struct Object_143036D60_43;
struct Object_143036D60_44;
struct Object_143036D60_45;
struct Object_143036D60_46;
struct Object_143036D60_47;
struct Object_143036D60_12;
struct Object_143036D60_12;
struct Object_143036D60_12;
struct Object_143036D60_51;
struct Object_143036D60_52;
struct Object_142B6DD10
{
    Object_142B6DD10(void*);   // 0x0000000142B6DD10
    Object_142B6DD10(const Object_142B6DD10&);
    void* _unk0x00[2];
};
struct Object_143036D60
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_143036D60_1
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
struct Object_143036D60_2
{
    long long _unk0x00[2];
};
struct Object_143036D60_3
{
    void* p00;                          // 0x00
};
struct Object_143036D60_4
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x17];
};
struct Object_143036D60_5
{
    void* _unk0x00[2];
};
struct Object_143036D60_6
{
    int _unk0x00[7];
};
struct Object_143036D60_7
{
    long long _unk0x00[2];
};
struct Object_143036D60_8
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x17];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x17];
    unsigned char n48;                  // 0x48
    char _unk0x49[0x17];
    unsigned char n60;                  // 0x60
    char _unk0x61[0x17];
    unsigned char n78;                  // 0x78
    char _unk0x79[0x17];
};
struct Object_143036D60_9
{
    long long _unk0x00[2];
};
struct Object_143036D60_10
{
    int _unk0x00[7];
};
struct Object_143036D60_11
{
    long long _unk0x00[2];
};
struct Object_143036D60_12
{
    long long _unk0x00[2];
};
struct Object_143036D60_15
{
    void* _unk0x00[2];
};
struct Object_143036D60_18
{
    long long _unk0x00[2];
};
struct Object_143036D60_21
{
    long long _unk0x00[2];
};
struct Object_143036D60_24
{
    long long _unk0x00[2];
};
struct Object_143036D60_27
{
    long long _unk0x00[2];
};
struct Object_143036D60_30
{
    long long _unk0x00[2];
};
struct Object_143036D60_33
{
    long long _unk0x00[2];
};
struct Object_143036D60_37
{
    int _unk0x00[3];
};
struct Object_143036D60_41
{
    int _unk0x00[3];
};
struct Object_143036D60_42
{
    Object_143036D60_42() = default; Object_143036D60_42(int);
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
struct Object_143036D60_44
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
    unsigned char n03;                  // 0x03
    unsigned char n04;                  // 0x04
    unsigned char n05;                  // 0x05
    char _unk0x06[0x2];
};
struct Object_143036D60_43
{
    Object_143036D60_44 a00[10];
    unsigned char n50;                  // 0x50
    char _unk0x51[0x8F];
    unsigned char nE0;                  // 0xE0
    char _unk0xE1[0x4F];
    unsigned char n130;                 // 0x130
    char _unk0x131[0x4F];
    unsigned char n180;                 // 0x180
    char _unk0x181[0x17];
    unsigned char n198;                 // 0x198
    char _unk0x199[0x17];
    unsigned char n1B0;                 // 0x1B0
    char _unk0x1B1[0x17];
    unsigned char n1C8;                 // 0x1C8
    char _unk0x1C9[0x17];
    unsigned char n1E0;                 // 0x1E0
    char _unk0x1E1[0x17];
    unsigned char n1F8;                 // 0x1F8
    char _unk0x1F9[0x27];
};
struct Object_143036D60_45
{
    long long _unk0x00[5];
};
struct Object_143036D60_46
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
    char _unk0x02[0x12];
};
struct Object_143036D60_47
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_143036D60_51
{
    long long _unk0x00[2];
};
struct Object_143036D60_52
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
void* LoadShader(void*, void*, void*, Object_143036D60_12, void*, Object_143036D60_12, void*, void*);   // 0x0000000142B63F90
// iblis: differs a struct is passed by value
}
Object_143036D60_12 sub_0000000142B6D9E0();   // 0x0000000142B6D9E0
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
void* sub_0000000143036D60(Object_143036D60_3* pArg1, void* pArg2, void* pArg3, void* pArg4, int nArg5)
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
    Object_143036D60 tLocal13;
    tLocal13.p00 = (void*)"AlbedoTexture";
    sub_000000014103BE40(aLocal12, &tLocal13);
    tLocal13.p08 = (void*)"NormalTexture";
    sub_000000014103BE40(aLocal12, &tLocal13.p08);
    void* pLocal14 = (void*)"ORMTexture";
    sub_000000014103BE40(aLocal12, &pLocal14);
    Object_143036D60_1 tLocal16;
    if (nLocal4 || nLocal3)
    {
        void* pLocal15 = (void*)"MaskTexture";
        sub_000000014103BE40(aLocal12, &pLocal15);
    }
    else
    {
        tLocal16.p50 = 0;
        sub_0000000142D47EA0(aLocal12, &tLocal16.p50);
    }
    if (nLocal10 || nLocal9)
    {
        tLocal16.p58 = (void*)"ThresholdTexture";
        sub_000000014103BE40(aLocal12, &tLocal16.p58);
    }
    else
    {
        tLocal16.p60 = 0;
        sub_0000000142D47EA0(aLocal12, &tLocal16.p60);
    }
    if (nLocal5)
    {
        tLocal16.p68 = (void*)"ThicknessTexture";
        sub_000000014103BE40(aLocal12, &tLocal16.p68);
    }
    else
    {
        tLocal16.p70 = 0;
        sub_0000000142D47EA0(aLocal12, &tLocal16.p70);
    }
    tLocal16.p78 = 0;
    sub_0000000142D47EA0(aLocal12, &tLocal16.p78);
    if (nLocal10)
    {
        tLocal16.p80 = (void*)"AlbedoTexture2";
        sub_000000014103BE40(aLocal12, &tLocal16.p80);
        tLocal16.p88 = (void*)"NormalTexture2";
        sub_000000014103BE40(aLocal12, &tLocal16.p88);
        tLocal16.p90 = (void*)"ORMTexture2";
        sub_000000014103BE40(aLocal12, &tLocal16.p90);
    }
    else
    {
        tLocal16.p98 = 0;
        sub_0000000142D47EA0(aLocal12, &tLocal16.p98);
        tLocal16.pA0 = 0;
        sub_0000000142D47EA0(aLocal12, &tLocal16.pA0);
        tLocal16.pA8 = 0;
        sub_0000000142D47EA0(aLocal12, &tLocal16.pA8);
    }
    Object_143036D60_43 tLocal17;
    sub_0000000143057B20(&tLocal17.n50);
    Object_143036D60_2 tLocal18;
    sub_0000000143055820(&tLocal18, aLocal12);
    if (!sub_0000000143033530((Object_143033530*)pArg1, (Object_143068CA0*)(&tLocal18), &tLocal17.n50))
    {
        tLocal16.pB0 = 0;
        ((Array_1407D2E40*)(&tLocal17.n50))->Array_1407D2E40::~Array_1407D2E40();
        sub_000000014305A310(aLocal12);
        return tLocal16.pB0;
    }
    if (nLocal5)
    {
        int nLocal19 = 6;
        tLocal16.pB8 = sub_0000000143155B30(&tLocal16.nC0);
        ((Class_1412CFB90*)sub_000000014305CA10(&tLocal17.n50, (void*)6))->operator=(tLocal16.pB8);
        ((Temp_1410668D0*)(&tLocal16.nC0))->Temp_1410668D0::~Temp_1410668D0();
    }
    if (nLocal7)
    {
        void* pLocal20 = sub_0000000143061950();
        unsigned int nLocal21 = sub_000000014305CC50(0);
        for (; nLocal21 < (unsigned int)sub_000000014305CC50(4); ++nLocal21)
        {
            tLocal16.pD0 = sub_000000014038F960();
            tLocal16.pC8 = c_str(&((Vector_140867FC0*)pLocal20)->operator[]((unsigned long long)nLocal21));
            sub_0000000142D9C7B0(&tLocal17.n50, FindOrLoadTexture(tLocal16.pD0, &tLocal16.nD8, tLocal16.pC8));
            ((Temp_1410668D0*)(&tLocal16.nD8))->Temp_1410668D0::~Temp_1410668D0();
        }
        if (nArg5 == 512)
        {
            if (bcStrStr(pArg1->p00, (void*)"Body"))
            {
                tLocal16.pE8 = sub_000000014038F960();
                tLocal16.pE0 = c_str(&((Vector_140867FC0*)pLocal20)->operator[]((unsigned long long)(unsigned int)sub_000000014305CC50(4)));
                sub_0000000142D9C7B0(&tLocal17.n50, FindOrLoadTexture(tLocal16.pE8, &tLocal16.nF0, tLocal16.pE0));
                ((Temp_1410668D0*)(&tLocal16.nF0))->Temp_1410668D0::~Temp_1410668D0();
            }
            else
            {
                tLocal16.p100 = sub_000000014038F960();
                tLocal16.pF8 = c_str(&((Vector_140867FC0*)pLocal20)->operator[]((unsigned long long)(unsigned int)sub_000000014305CC50(5)));
                sub_0000000142D9C7B0(&tLocal17.n50, FindOrLoadTexture(tLocal16.p100, &tLocal16.n108, tLocal16.pF8));
                ((Temp_1410668D0*)(&tLocal16.n108))->Temp_1410668D0::~Temp_1410668D0();
            }
        }
        else
        {
            tLocal16.p110 = sub_000000014038F960();
            sub_0000000142D9C7B0(&tLocal17.n50, FindOrLoadTexture(tLocal16.p110, &tLocal16.n118, (void*)"data/hd/global/textures/white4x4_alb.texture"));
            ((Temp_1410668D0*)(&tLocal16.n118))->Temp_1410668D0::~Temp_1410668D0();
        }
    }
    int nLocal22 = sub_00000001430332A0((Object_1430332A0*)pArg3);
    void* pLocal23 = g_000000014B0284D0;
    if (nLocal22 == 4)
    {
        pLocal23 = g_000000014B0284F0;
    }
    else
    {
        if (nLocal22 == 8)
        {
            pLocal23 = g_000000014B0284F8;
        }
        else
        {
            if (nLocal2)
            {
                pLocal23 = g_000000014B0284E0;
            }
        }
    }
    unsigned char nLocal24 = nLocal2;
    Object_143036D60_4 tLocal25;
    sub_0000000143058D00((Object_143058D00*)(&tLocal25), 12, nLocal2);
    sub_0000000142C94E70((Object_142C94E70*)(&tLocal25.n18), 17, nLocal22);
    Object_143036D60_5 tLocal26;
    sub_0000000142C86D20(&tLocal26, &tLocal25, (char*)(&tLocal25) + 48);
    void* pLocal27 = &tLocal26;
    Object_143036D60_6 tLocal28;
    sub_0000000142C94E70((Object_142C94E70*)(&tLocal28), 30, nLocal11);
    sub_0000000142C86D20(&tLocal16.n20, &tLocal28, (char*)(&tLocal28) + 24);
    sub_0000000142C94E70((Object_142C94E70*)(&tLocal17.n180), 18, nLocal4 ? 1 : (nLocal3 ? 2 : 0));
    sub_0000000142C94E70((Object_142C94E70*)(&tLocal17.n198), 30, 0);
    sub_0000000142C94E70((Object_142C94E70*)(&tLocal17.n1B0), 31, nLocal10 != 0);
    sub_0000000142C94E70((Object_142C94E70*)(&tLocal17.n1C8), 32, 0);
    sub_0000000143058D00((Object_143058D00*)(&tLocal17.n1E0), 33, nLocal5);
    sub_0000000142C94E70((Object_142C94E70*)(&tLocal17.n1F8), 15, nLocal7 != 0);
    Object_143036D60_7 tLocal29;
    sub_0000000142C86D20(&tLocal29, &tLocal17.n180, (char*)(&tLocal17.n180) + 144);
    Object_143036D60_8 tLocal30;
    sub_0000000142C94E70((Object_142C94E70*)(&tLocal30), 18, nLocal4 ? 1 : (nLocal3 ? 2 : 0));
    sub_0000000142C94E70((Object_142C94E70*)(&tLocal30.n18), 30, nLocal11);
    sub_0000000142C94E70((Object_142C94E70*)(&tLocal30.n30), 31, nLocal10 != 0);
    sub_0000000142C94E70((Object_142C94E70*)(&tLocal30.n48), 32, 1);
    sub_0000000143058D00((Object_143058D00*)(&tLocal30.n60), 33, nLocal5);
    sub_0000000142C94E70((Object_142C94E70*)(&tLocal30.n78), 15, nLocal7 != 0);
    Object_143036D60_9 tLocal31;
    sub_0000000142C86D20(&tLocal31, &tLocal30, (char*)(&tLocal30) + 144);
    Object_143036D60_10 tLocal32;
    sub_0000000142C94E70((Object_142C94E70*)(&tLocal32), 30, nLocal11);
    Object_143036D60_11 tLocal33;
    sub_0000000142C86D20(&tLocal33, &tLocal32, (char*)(&tLocal32) + 24);
    tLocal16.p120 = sub_0000000142B63A00();
    Object_143036D60_12 tLocal34;
    tLocal34 = *(Object_143036D60_12*)(&tLocal16.n20);
    Object_143036D60_12 tLocal35;
    tLocal35 = *(Object_143036D60_12*)(&tLocal26);
    Object_143036D60_15 tLocal36;
    ShaderManager::LoadShader(tLocal16.p120, &tLocal36, (void*)"models_shadows_v", tLocal35, (void*)"models_shadows_p", tLocal34, 0, 0);
    tLocal16.p128 = sub_0000000142B63A00();
    Object_143036D60_12 tLocal37;
    tLocal37 = *(Object_143036D60_12*)(&tLocal16.n20);
    Object_143036D60_12 tLocal38;
    tLocal38 = *(Object_143036D60_12*)(&tLocal26);
    Object_143036D60_18 tLocal39;
    ShaderManager::LoadShader(tLocal16.p128, &tLocal39, (void*)"models_shadows_v", tLocal38, (void*)"models_velocity_p", tLocal37, 0, 0);
    tLocal16.p130 = sub_0000000142B63A00();
    Object_143036D60_12 tLocal40;
    tLocal40 = *(Object_143036D60_12*)(&tLocal16.n20);
    Object_143036D60_12 tLocal41;
    tLocal41 = *(Object_143036D60_12*)(&tLocal26);
    Object_143036D60_21 tLocal42;
    ShaderManager::LoadShader(tLocal16.p130, &tLocal42, (void*)"models_shadows_v", tLocal41, (void*)"models_shadows_dither_p", tLocal40, 0, 0);
    tLocal16.p138 = sub_0000000142B63A00();
    Object_143036D60_12 tLocal43;
    tLocal43 = *(Object_143036D60_12*)(&tLocal16.n20);
    Object_143036D60_12 tLocal44;
    tLocal44 = *(Object_143036D60_12*)(&tLocal26);
    Object_143036D60_24 tLocal45;
    ShaderManager::LoadShader(tLocal16.p138, &tLocal45, (void*)"models_shadows_v", tLocal44, (void*)"models_shadows_point_p", tLocal43, 0, 0);
    tLocal16.p140 = sub_0000000142B63A00();
    Object_143036D60_12 tLocal46;
    tLocal46 = *(Object_143036D60_12*)(&tLocal29);
    Object_143036D60_12 tLocal47;
    tLocal47 = *(Object_143036D60_12*)pLocal27;
    Object_143036D60_27 tLocal48;
    ShaderManager::LoadShader(tLocal16.p140, &tLocal48, (void*)"models_v", tLocal47, (void*)"models_p", tLocal46, 0, 0);
    tLocal16.p148 = sub_0000000142B63A00();
    Object_143036D60_12 tLocal49;
    tLocal49 = *(Object_143036D60_12*)(&tLocal31);
    Object_143036D60_12 tLocal50;
    tLocal50 = *(Object_143036D60_12*)pLocal27;
    Object_143036D60_30 tLocal51;
    ShaderManager::LoadShader(tLocal16.p148, &tLocal51, (void*)"models_v", tLocal50, (void*)"models_p", tLocal49, 0, 0);
    tLocal16.p150 = sub_0000000142B63A00();
    Object_143036D60_12 tLocal52;
    tLocal52 = *(Object_143036D60_12*)(&tLocal33);
    Object_143036D60_12 tLocal53;
    tLocal53 = *(Object_143036D60_12*)(&tLocal26);
    Object_143036D60_33 tLocal54;
    ShaderManager::LoadShader(tLocal16.p150, &tLocal54, (void*)"models_shadows_v", tLocal53, (void*)"ghost_depth_dither_p", tLocal52, 0, 0);
    tLocal16.p158 = sub_0000000142B63A00();
    Object_143036D60_12 tLocal55;
    tLocal55 = sub_0000000142B6D9E0();
    Object_143036D60_12 tLocal56;
    tLocal56 = *(Object_143036D60_12*)(&tLocal26);
    Object_143036D60_12 tLocal57;
    tLocal57 = tLocal56;
    Object_143036D60_37 tLocal58;
    ShaderManager::LoadShader(tLocal16.p158, &tLocal58, (void*)"models_grass_force_v", tLocal57, (void*)"models_grass_force_p", tLocal55, 0, 0);
    tLocal16.p160 = sub_0000000142B63A00();
    Object_143036D60_12 tLocal59;
    tLocal59 = sub_0000000142B6D9E0();
    Object_143036D60_12 tLocal60;
    tLocal60 = *(Object_143036D60_12*)pLocal27;
    Object_143036D60_12 tLocal61;
    tLocal61 = tLocal60;
    Object_143036D60_41 tLocal62;
    ShaderManager::LoadShader(tLocal16.p160, &tLocal62, (void*)"models_v", tLocal61, (void*)"models_outline_p", tLocal59, 0, 0);
    Object_143036D60_42 tLocal63;
    sub_0000000142C99D20((Object_142C99D20*)(&tLocal63.n30));
    tLocal63.n30 = 1;
    tLocal63.n31 = 0;
    sub_0000000142C99D20((Object_142C99D20*)(&tLocal63));
    tLocal63.n01 = 0;
    tLocal63.n02 = 2;
    sub_0000000142C99D20((Object_142C99D20*)(&tLocal63.n04));
    tLocal63.n05 = 0;
    tLocal63.n06 = 6;
    int nLocal64;
    sub_0000000142C99D20((Object_142C99D20*)(&nLocal64));
    sub_0000000142E77270((Object_142E77270*)(&nLocal64));
    sub_0000000142C99C00((Object_142C99C00*)(&tLocal17.nE0));
    sub_0000000142E771A0((Object_142E771A0*)(&tLocal17.nE0));
    sub_0000000142C99C00((Object_142C99C00*)(&tLocal17.n130));
    sub_0000000142E772A0((Object_142E772A0*)(&tLocal17.n130));
    int nLocal65;
    sub_0000000142C99D20((Object_142C99D20*)(&nLocal65));
    sub_0000000142E77300((Object_142E77300*)(&nLocal65));
    sub_0000000142C99D20((Object_142C99D20*)(&tLocal63.n08));
    tLocal63.n08 = 0;
    tLocal63.n09 = 0;
    sub_0000000142C99C00((Object_142C99C00*)(&tLocal17));
    tLocal17.a00[0].n02 = 1;
    tLocal17.a00[0].n03 = 1;
    tLocal17.a00[0].n04 = 1;
    tLocal17.a00[0].n05 = 0;
    sub_0000000142C99F50((Object_142C99F50*)(&tLocal16.n30));
    sub_0000000143036BE0((Object_143036BE0*)(&tLocal16.n30), nArg5, nLocal6);
    Object_143036D60_45 tLocal66;
    sub_0000000143058E50(&tLocal66);
    tLocal16.p168 = sub_0000000143061310((Object_143061310*)(&tLocal66), 8);
    sub_0000000143061310((Object_143061310*)tLocal16.p168, nLocal24 ? 4 : 0);
    Object_143036D60_46 tLocal67;
    sub_0000000142C99DE0((Object_142C99DE0*)(&tLocal67));
    tLocal67.n01 = nLocal6 ? (unsigned char)0 : (unsigned char)2;
    sub_0000000143055DD0(&tLocal16, &tLocal66, &pLocal23, &tLocal17.n50, &tLocal67);
    void* pLocal68 = sub_000000014304D0B0((Object_14304D0B0*)(&tLocal16), (void*)4, Object_142B6DD10(&tLocal39));
    sub_0000000143062020((Object_143062020*)pLocal68, (Object_143062020_1*)(&tLocal16.n30));
    sub_0000000142C99F50((Object_142C99F50*)(&tLocal16.n40));
    sub_0000000142E77330((Object_142E77330*)(&tLocal16.n40));
    void* pLocal69 = sub_000000014304D0B0((Object_14304D0B0*)(&tLocal16), (void*)1, Object_142B6DD10(&tLocal48));
    void* pLocal70 = sub_0000000143061040((Object_143061040*)pLocal69, (Object_143061040_1*)(&tLocal63));
    sub_0000000143062020((Object_143062020*)pLocal70, (Object_143062020_1*)(&tLocal16.n40));
    void* pLocal71 = sub_000000014304D0B0((Object_14304D0B0*)(&tLocal16), (void*)0x800000000ULL, Object_142B6DD10(&tLocal62));
    sub_0000000143061040((Object_143061040*)pLocal71, (Object_143061040_1*)(&tLocal63.n04));
    void* pLocal72 = sub_000000014304D0B0((Object_14304D0B0*)(&tLocal16), (void*)8388608, Object_142B6DD10(&tLocal36));
    sub_0000000143061350((Object_143061350*)pLocal72, 256);
    void* pLocal73 = sub_000000014304D0B0((Object_14304D0B0*)(&tLocal16), (void*)16777216, Object_142B6DD10(&tLocal51));
    void* pLocal74 = sub_000000014305FEE0((Object_14305FEE0*)pLocal73, (Object_14305FEE0_1*)(&tLocal17.nE0));
    void* pLocal75 = sub_0000000143061040((Object_143061040*)pLocal74, (Object_143061040_1*)(&nLocal64));
    sub_0000000143061350((Object_143061350*)pLocal75, 256);
    void* pLocal76 = sub_000000014304D0B0((Object_14304D0B0*)(&tLocal16), (void*)536870912, Object_142B6DD10(&tLocal54));
    void* pLocal77 = sub_000000014305FEE0((Object_14305FEE0*)pLocal76, (Object_14305FEE0_1*)(&tLocal17.n130));
    void* pLocal78 = sub_0000000143061040((Object_143061040*)pLocal77, (Object_143061040_1*)(&nLocal65));
    sub_0000000143061350((Object_143061350*)pLocal78, 256);
    std::initializer_list<long long>&& listD8 = { 0x2000, 0x10000 };
    Object_143036D60_47* pLocal79 = (Object_143036D60_47*)std::begin(listD8);
    void* pLocal80 = (void*)std::end(listD8);
    for (; pLocal79 != pLocal80; pLocal79 = (Object_143036D60_47*)(&pLocal79->n08))
    {
        void* pLocal81 = pLocal79->p00;
        sub_000000014304D0B0((Object_14304D0B0*)(&tLocal16), pLocal81, Object_142B6DD10(&tLocal36));
    }
    sub_000000014304D0B0((Object_14304D0B0*)(&tLocal16), (void*)16384, Object_142B6DD10(&tLocal42));
    sub_000000014304D0B0((Object_14304D0B0*)(&tLocal16), (void*)32768, Object_142B6DD10(&tLocal45));
    void* pLocal82 = sub_0000000142B63A00();
    Object_143036D60_12 tLocal83;
    tLocal83 = sub_0000000142B6D9E0();
    Object_143036D60_12 tLocal84;
    tLocal84 = *(Object_143036D60_12*)(&tLocal26);
    Object_143036D60_12 tLocal85;
    tLocal85 = tLocal84;
    Object_143036D60_51 tLocal86;
    ShaderManager::LoadShader(pLocal82, &tLocal86, (void*)"models_shadows_v", tLocal85, (void*)"models_hash_p", tLocal83, 0, 0);
    Object_143036D60_52 tLocal87;
    sub_0000000142C99D20((Object_142C99D20*)(&tLocal87));
    tLocal87.n00 = 1;
    tLocal87.n01 = 0;
    tLocal87.n02 = 2;
    void* pLocal88 = sub_000000014304D0B0((Object_14304D0B0*)(&tLocal16), (void*)0x80000000ULL, Object_142B6DD10(&tLocal86));
    sub_0000000143061040((Object_143061040*)pLocal88, (Object_143061040_1*)(&tLocal87));
    ((SharedRef_1407E4300*)(&tLocal86))->SharedRef_1407E4300::~SharedRef_1407E4300();
    void* pLocal89 = sub_000000014304D0B0((Object_14304D0B0*)(&tLocal16), (void*)67108864, Object_142B6DD10(&tLocal58));
    void* pLocal90 = sub_0000000143061040((Object_143061040*)pLocal89, (Object_143061040_1*)(&tLocal63.n08));
    sub_000000014305FEE0((Object_14305FEE0*)pLocal90, (Object_14305FEE0_1*)(&tLocal17));
    void* pLocal91 = sub_000000014315E020();
    Create_14315E0B0((Object_14315E0B0_2*)pLocal91, pArg4, &tLocal17.n50, (Object_14315E0B0_3*)(&tLocal66));
    void* pLocal92 = pLocal91;
    sub_000000014305A7D0(&tLocal66);
    ((SharedRef_1407E4300*)(&tLocal62))->SharedRef_1407E4300::~SharedRef_1407E4300();
    ((SharedRef_1407E4300*)(&tLocal58))->SharedRef_1407E4300::~SharedRef_1407E4300();
    ((SharedRef_1407E4300*)(&tLocal54))->SharedRef_1407E4300::~SharedRef_1407E4300();
    ((SharedRef_1407E4300*)(&tLocal51))->SharedRef_1407E4300::~SharedRef_1407E4300();
    ((SharedRef_1407E4300*)(&tLocal48))->SharedRef_1407E4300::~SharedRef_1407E4300();
    ((SharedRef_1407E4300*)(&tLocal45))->SharedRef_1407E4300::~SharedRef_1407E4300();
    ((SharedRef_1407E4300*)(&tLocal42))->SharedRef_1407E4300::~SharedRef_1407E4300();
    ((SharedRef_1407E4300*)(&tLocal39))->SharedRef_1407E4300::~SharedRef_1407E4300();
    ((SharedRef_1407E4300*)(&tLocal36))->SharedRef_1407E4300::~SharedRef_1407E4300();
    ((Array_1407D2E40*)(&tLocal17.n50))->Array_1407D2E40::~Array_1407D2E40();
    sub_000000014305A310(aLocal12);
    return pLocal92;
}
