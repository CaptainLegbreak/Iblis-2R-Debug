// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"
#include <initializer_list>

#define D2_CAPTURES(...) __VA_ARGS__
// What a report shows of an object.
struct VertexLayout;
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
    void* _unk0x00[2];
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
    void* _unk0x00[2];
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
    void* _unk0x00[5];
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

struct Params_143057B20
{
    ~Params_143057B20();   // 0x000000014305A350
    Params_143057B20();   // 0x0000000143057B20
    // iblis: differs a constructor
    void* _unk0x00[1];
};
struct Passes_143058E50
{
    Passes_143058E50();   // 0x0000000143058E50
    // iblis: differs a constructor
    void* _unk0x00[1];
};
struct Class_14305CA10
{
    void* operator[](void*);   // 0x000000014305CA10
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
extern VertexLayout* g_000000014B0284E0;   // 0x000000014B0284E0
extern VertexLayout* g_000000014B0284F0;   // 0x000000014B0284F0
extern VertexLayout* g_000000014B0284F8;   // 0x000000014B0284F8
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
void* sub_0000000142C99C00(Object_142C99C00*);   // 0x0000000142C99C00
void* sub_0000000142C99D20(Object_142C99D20*);   // 0x0000000142C99D20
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
void* Span_143055820(void*, void*);   // 0x0000000143055820
void sub_0000000143055DD0(void*, void*, void*, void*, void*);   // 0x0000000143055DD0
void Names_143057AC0(void*);   // 0x0000000143057AC0
void sub_000000014305A310(void*);   // 0x000000014305A310
void sub_000000014305A7D0(void*);   // 0x000000014305A7D0
unsigned int sub_000000014305CC50(int);   // 0x000000014305CC50
void* sub_000000014305FEE0(Object_14305FEE0*, Object_14305FEE0_1*);   // 0x000000014305FEE0
void* sub_0000000143061040(Object_143061040*, Object_143061040_1*);   // 0x0000000143061040
void* sub_0000000143061310(Object_143061310*, int);   // 0x0000000143061310
void* sub_0000000143061350(Object_143061350*, int);   // 0x0000000143061350
Vector_140867FC0* sub_0000000143061950();   // 0x0000000143061950
void* sub_0000000143062020(Object_143062020*, Object_143062020_1*);   // 0x0000000143062020
void* sub_0000000143155B30(void*);   // 0x0000000143155B30
void* sub_000000014315E020();   // 0x000000014315E020
void Create_14315E0B0(Object_14315E0B0_2*, void*, void*, Object_14315E0B0_3*);   // 0x000000014315E0B0
int sub_00000001437763E0(unsigned char*, unsigned char*);   // 0x00000001437763E0
char const* bcStrStr(void*, void*);   // 0x00000001437767A0

struct Define_142C94E70
{
    Define_142C94E70(int, int);   // 0x0000000142C94E70
    // iblis: differs a constructor
    int n00;                            // 0x00
    int n04;                            // 0x04
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};
// the other constructor, from a flag: written as a function that hands the object back, since the two would need one marker each
Define_142C94E70 Define_143058D00(int, unsigned char);   // 0x0000000143058D00
// iblis: differs a constructor
struct State_142C99D20
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
    unsigned char n03;                  // 0x03
};
struct Sampler_142C99DE0
{
    Sampler_142C99DE0();   // 0x0000000142C99DE0
    // iblis: differs a constructor
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
    int n04;                            // 0x04
    float f08;                          // 0x08
    float f0C;                          // 0x0C
    unsigned char n10;                  // 0x10
};
struct Shader_143036D60
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct NameList_143057AC0
{
    char _unk0x00[0x90];
};
struct ParamsData_143036D60
{
    long long _unk0x00[18];
};
struct Target_142C99C00
{
    unsigned char n00, n01;             // 0x00
    unsigned char n02;                  // 0x02
    unsigned char n03;                  // 0x03
    unsigned char n04;                  // 0x04
    unsigned char n05;                  // 0x05
    unsigned char n06, n07;             // 0x06
};
struct Blend_142C99C00
{
    Target_142C99C00 a00[8];            // 0x00
    long long n40;                      // 0x40
};
struct Depth_142C99F50
{
    Depth_142C99F50() = default; Depth_142C99F50(int);
    unsigned char _unk0x00, _unk0x01, _unk0x02, _unk0x03, _unk0x04, _unk0x05, _unk0x06, _unk0x07, _unk0x08, _unk0x09, _unk0x0A;
};
struct Technique_143055DD0
{
    void* _unk0x00[4];
};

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
    NameList_143057AC0 aLocal12;
    Names_143057AC0(&aLocal12);
    void* pAlbedo = (void*)"AlbedoTexture";
    sub_000000014103BE40(&aLocal12, &pAlbedo);
    void* pNormal = (void*)"NormalTexture";
    sub_000000014103BE40(&aLocal12, &pNormal);
    void* pLocal14 = (void*)"ORMTexture";
    sub_000000014103BE40(&aLocal12, &pLocal14);
    if (nLocal4 || nLocal3)
    {
        void* pLocal15 = (void*)"MaskTexture";
        sub_000000014103BE40(&aLocal12, &pLocal15);
    }
    else
    {
        void* p16_50 = 0;
        sub_0000000142D47EA0(&aLocal12, &p16_50);
    }
    if (nLocal10 || nLocal9)
    {
        void* p16_58 = (void*)"ThresholdTexture";
        sub_000000014103BE40(&aLocal12, &p16_58);
    }
    else
    {
        void* p16_60 = 0;
        sub_0000000142D47EA0(&aLocal12, &p16_60);
    }
    if (nLocal5)
    {
        void* p16_68 = (void*)"ThicknessTexture";
        sub_000000014103BE40(&aLocal12, &p16_68);
    }
    else
    {
        void* p16_70 = 0;
        sub_0000000142D47EA0(&aLocal12, &p16_70);
    }
    void* p16_78 = 0;
    sub_0000000142D47EA0(&aLocal12, &p16_78);
    if (nLocal10)
    {
        void* p16_80 = (void*)"AlbedoTexture2";
        sub_000000014103BE40(&aLocal12, &p16_80);
        void* p16_88 = (void*)"NormalTexture2";
        sub_000000014103BE40(&aLocal12, &p16_88);
        void* p16_90 = (void*)"ORMTexture2";
        sub_000000014103BE40(&aLocal12, &p16_90);
    }
    else
    {
        void* p16_98 = 0;
        sub_0000000142D47EA0(&aLocal12, &p16_98);
        void* p16_A0 = 0;
        sub_0000000142D47EA0(&aLocal12, &p16_A0);
        void* p16_A8 = 0;
        sub_0000000142D47EA0(&aLocal12, &p16_A8);
    }
    ParamsData_143036D60 tParams;
    ((Params_143057B20*)(&tParams))->Params_143057B20::Params_143057B20();
    Object_143036D60_2 tLocal18;
    Span_143055820(&tLocal18, &aLocal12);
    if (!sub_0000000143033530((Object_143033530*)pArg1, (Object_143068CA0*)(&tLocal18), &tParams))
    {
        void* pNone = 0;
        ((Params_143057B20*)(&tParams))->Params_143057B20::~Params_143057B20();
        sub_000000014305A310(&aLocal12);
        return pNone;
    }
    if (nLocal5)
    {
        int nLocal19 = 6;
        void* p16_C0;
        void* p16_B8 = sub_0000000143155B30(&p16_C0);
        ((Class_1412CFB90*)((Class_14305CA10*)(&tParams))->operator[]((void*)6))->operator=(p16_B8);
        ((Temp_1410668D0*)(&p16_C0))->Temp_1410668D0::~Temp_1410668D0();
    }
    if (nLocal7)
    {
        Vector_140867FC0* pLocal20 = sub_0000000143061950();
        unsigned int nLocal21 = sub_000000014305CC50(0);
        for (; nLocal21 < sub_000000014305CC50(4); ++nLocal21)
        {
            void* p16_D0 = sub_000000014038F960();
            void* p16_C8 = c_str(&pLocal20->operator[]((unsigned long long)nLocal21));
            void* p16_D8;
            sub_0000000142D9C7B0(&tParams, FindOrLoadTexture(p16_D0, &p16_D8, p16_C8));
            ((Temp_1410668D0*)(&p16_D8))->Temp_1410668D0::~Temp_1410668D0();
        }
        if (nArg5 == 512)
        {
            if (bcStrStr(pArg1->p00, (void*)"Body"))
            {
                void* p16_E8 = sub_000000014038F960();
                void* p16_E0 = c_str(&pLocal20->operator[]((unsigned long long)sub_000000014305CC50(4)));
                void* p16_F0;
                sub_0000000142D9C7B0(&tParams, FindOrLoadTexture(p16_E8, &p16_F0, p16_E0));
                ((Temp_1410668D0*)(&p16_F0))->Temp_1410668D0::~Temp_1410668D0();
            }
            else
            {
                void* p16_100 = sub_000000014038F960();
                void* p16_F8 = c_str(&pLocal20->operator[]((unsigned long long)sub_000000014305CC50(5)));
                void* p16_108;
                sub_0000000142D9C7B0(&tParams, FindOrLoadTexture(p16_100, &p16_108, p16_F8));
                ((Temp_1410668D0*)(&p16_108))->Temp_1410668D0::~Temp_1410668D0();
            }
        }
        else
        {
            void* p16_110 = sub_000000014038F960();
            void* p16_118;
            sub_0000000142D9C7B0(&tParams, FindOrLoadTexture(p16_110, &p16_118, (void*)"data/hd/global/textures/white4x4_alb.texture"));
            ((Temp_1410668D0*)(&p16_118))->Temp_1410668D0::~Temp_1410668D0();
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
    std::initializer_list<Define_142C94E70> tLocal26 = { Define_143058D00(12, nLocal2), Define_142C94E70(17, nLocal22) };
    void* pLocal27 = &tLocal26;
    std::initializer_list<Define_142C94E70> tShadow = { Define_142C94E70(30, nLocal11) };
    std::initializer_list<Define_142C94E70> tLocal29 = { Define_142C94E70(18, nLocal4 ? 1 : (nLocal3 ? 2 : 0)), Define_142C94E70(30, 0), Define_142C94E70(31, nLocal10 != 0), Define_142C94E70(32, 0), Define_143058D00(33, nLocal5), Define_142C94E70(15, nLocal7 != 0) };
    std::initializer_list<Define_142C94E70> tLocal31 = { Define_142C94E70(18, nLocal4 ? 1 : (nLocal3 ? 2 : 0)), Define_142C94E70(30, nLocal11), Define_142C94E70(31, nLocal10 != 0), Define_142C94E70(32, 1), Define_143058D00(33, nLocal5), Define_142C94E70(15, nLocal7 != 0) };
    std::initializer_list<Define_142C94E70> tLocal33 = { Define_142C94E70(30, nLocal11) };
    void* p16_120 = sub_0000000142B63A00();
    Object_143036D60_12 tLocal34;
    tLocal34 = *(Object_143036D60_12*)(&tShadow);
    Object_143036D60_12 tLocal35;
    tLocal35 = *(Object_143036D60_12*)(&tLocal26);
    Shader_143036D60 tLocal36;
    ShaderManager::LoadShader(p16_120, &tLocal36, (void*)"models_shadows_v", tLocal35, (void*)"models_shadows_p", tLocal34, 0, 0);
    void* p16_128 = sub_0000000142B63A00();
    Object_143036D60_12 tLocal37;
    tLocal37 = *(Object_143036D60_12*)(&tShadow);
    Object_143036D60_12 tLocal38;
    tLocal38 = *(Object_143036D60_12*)(&tLocal26);
    Shader_143036D60 tLocal39;
    ShaderManager::LoadShader(p16_128, &tLocal39, (void*)"models_shadows_v", tLocal38, (void*)"models_velocity_p", tLocal37, 0, 0);
    void* p16_130 = sub_0000000142B63A00();
    Object_143036D60_12 tLocal40;
    tLocal40 = *(Object_143036D60_12*)(&tShadow);
    Object_143036D60_12 tLocal41;
    tLocal41 = *(Object_143036D60_12*)(&tLocal26);
    Shader_143036D60 tLocal42;
    ShaderManager::LoadShader(p16_130, &tLocal42, (void*)"models_shadows_v", tLocal41, (void*)"models_shadows_dither_p", tLocal40, 0, 0);
    void* p16_138 = sub_0000000142B63A00();
    Object_143036D60_12 tLocal43;
    tLocal43 = *(Object_143036D60_12*)(&tShadow);
    Object_143036D60_12 tLocal44;
    tLocal44 = *(Object_143036D60_12*)(&tLocal26);
    Shader_143036D60 tLocal45;
    ShaderManager::LoadShader(p16_138, &tLocal45, (void*)"models_shadows_v", tLocal44, (void*)"models_shadows_point_p", tLocal43, 0, 0);
    void* p16_140 = sub_0000000142B63A00();
    Object_143036D60_12 tLocal46;
    tLocal46 = *(Object_143036D60_12*)(&tLocal29);
    Object_143036D60_12 tLocal47;
    tLocal47 = *(Object_143036D60_12*)pLocal27;
    Shader_143036D60 tLocal48;
    ShaderManager::LoadShader(p16_140, &tLocal48, (void*)"models_v", tLocal47, (void*)"models_p", tLocal46, 0, 0);
    void* p16_148 = sub_0000000142B63A00();
    Object_143036D60_12 tLocal49;
    tLocal49 = *(Object_143036D60_12*)(&tLocal31);
    Object_143036D60_12 tLocal50;
    tLocal50 = *(Object_143036D60_12*)pLocal27;
    Shader_143036D60 tLocal51;
    ShaderManager::LoadShader(p16_148, &tLocal51, (void*)"models_v", tLocal50, (void*)"models_p", tLocal49, 0, 0);
    void* p16_150 = sub_0000000142B63A00();
    Object_143036D60_12 tLocal52;
    tLocal52 = *(Object_143036D60_12*)(&tLocal33);
    Object_143036D60_12 tLocal53;
    tLocal53 = *(Object_143036D60_12*)(&tLocal26);
    Shader_143036D60 tLocal54;
    ShaderManager::LoadShader(p16_150, &tLocal54, (void*)"models_shadows_v", tLocal53, (void*)"ghost_depth_dither_p", tLocal52, 0, 0);
    void* p16_158 = sub_0000000142B63A00();
    Object_143036D60_12 tLocal55;
    tLocal55 = sub_0000000142B6D9E0();
    Object_143036D60_12 tLocal56;
    tLocal56 = *(Object_143036D60_12*)(&tLocal26);
    Object_143036D60_12 tLocal57;
    tLocal57 = tLocal56;
    Shader_143036D60 tLocal58;
    ShaderManager::LoadShader(p16_158, &tLocal58, (void*)"models_grass_force_v", tLocal57, (void*)"models_grass_force_p", tLocal55, 0, 0);
    void* p16_160 = sub_0000000142B63A00();
    Object_143036D60_12 tLocal59;
    tLocal59 = sub_0000000142B6D9E0();
    Object_143036D60_12 tLocal60;
    tLocal60 = *(Object_143036D60_12*)pLocal27;
    Object_143036D60_12 tLocal61;
    tLocal61 = tLocal60;
    Shader_143036D60 tLocal62;
    ShaderManager::LoadShader(p16_160, &tLocal62, (void*)"models_v", tLocal61, (void*)"models_outline_p", tLocal59, 0, 0);
    State_142C99D20 tOpaque;
    sub_0000000142C99D20((Object_142C99D20*)(&tOpaque));
    tOpaque.n00 = 1;
    tOpaque.n01 = 0;
    State_142C99D20 tMain;
    sub_0000000142C99D20((Object_142C99D20*)(&tMain));
    tMain.n01 = 0;
    tMain.n02 = 2;
    State_142C99D20 tOutline;
    sub_0000000142C99D20((Object_142C99D20*)(&tOutline));
    tOutline.n01 = 0;
    tOutline.n02 = 6;
    State_142C99D20 nLocal64;
    sub_0000000142C99D20((Object_142C99D20*)(&nLocal64));
    sub_0000000142E77270((Object_142E77270*)(&nLocal64));
    Blend_142C99C00 tBlend;
    sub_0000000142C99C00((Object_142C99C00*)(&tBlend));
    sub_0000000142E771A0((Object_142E771A0*)(&tBlend));
    Blend_142C99C00 tBlend2;
    sub_0000000142C99C00((Object_142C99C00*)(&tBlend2));
    sub_0000000142E772A0((Object_142E772A0*)(&tBlend2));
    State_142C99D20 nLocal65;
    sub_0000000142C99D20((Object_142C99D20*)(&nLocal65));
    sub_0000000142E77300((Object_142E77300*)(&nLocal65));
    State_142C99D20 tGrass;
    sub_0000000142C99D20((Object_142C99D20*)(&tGrass));
    tGrass.n00 = 0;
    tGrass.n01 = 0;
    Blend_142C99C00 tBlend3;
    sub_0000000142C99C00((Object_142C99C00*)(&tBlend3));
    tBlend3.a00[0].n02 = 1;
    tBlend3.a00[0].n03 = 1;
    tBlend3.a00[0].n04 = 1;
    tBlend3.a00[0].n05 = 0;
    Depth_142C99F50 tDepth;
    sub_0000000142C99F50((Object_142C99F50*)(&tDepth));
    sub_0000000143036BE0((Object_143036BE0*)(&tDepth), nArg5, nLocal6);
    Object_143036D60_45 tLocal66;
    ((Passes_143058E50*)(&tLocal66))->Passes_143058E50::Passes_143058E50();
    void* p16_168 = sub_0000000143061310((Object_143061310*)(&tLocal66), 8);
    sub_0000000143061310((Object_143061310*)p16_168, nLocal24 ? 4 : 0);
    Sampler_142C99DE0 tLocal67;
    tLocal67.n01 = nLocal6 ? (unsigned char)0 : (unsigned char)2;
    Technique_143055DD0 tTechnique;
    sub_0000000143055DD0(&tTechnique, &tLocal66, &pLocal23, &tParams, &tLocal67);
    void* pLocal68 = sub_000000014304D0B0((Object_14304D0B0*)(&tTechnique), (void*)4, Object_142B6DD10(&tLocal39));
    sub_0000000143062020((Object_143062020*)pLocal68, (Object_143062020_1*)(&tDepth));
    Depth_142C99F50 tDepth2;
    sub_0000000142C99F50((Object_142C99F50*)(&tDepth2));
    sub_0000000142E77330((Object_142E77330*)(&tDepth2));
    void* pLocal69 = sub_000000014304D0B0((Object_14304D0B0*)(&tTechnique), (void*)1, Object_142B6DD10(&tLocal48));
    void* pLocal70 = sub_0000000143061040((Object_143061040*)pLocal69, (Object_143061040_1*)(&tMain));
    sub_0000000143062020((Object_143062020*)pLocal70, (Object_143062020_1*)(&tDepth2));
    void* pLocal71 = sub_000000014304D0B0((Object_14304D0B0*)(&tTechnique), (void*)0x800000000ULL, Object_142B6DD10(&tLocal62));
    sub_0000000143061040((Object_143061040*)pLocal71, (Object_143061040_1*)(&tOutline));
    void* pLocal72 = sub_000000014304D0B0((Object_14304D0B0*)(&tTechnique), (void*)8388608, Object_142B6DD10(&tLocal36));
    sub_0000000143061350((Object_143061350*)pLocal72, 256);
    void* pLocal73 = sub_000000014304D0B0((Object_14304D0B0*)(&tTechnique), (void*)16777216, Object_142B6DD10(&tLocal51));
    void* pLocal74 = sub_000000014305FEE0((Object_14305FEE0*)pLocal73, (Object_14305FEE0_1*)(&tBlend));
    void* pLocal75 = sub_0000000143061040((Object_143061040*)pLocal74, (Object_143061040_1*)(&nLocal64));
    sub_0000000143061350((Object_143061350*)pLocal75, 256);
    void* pLocal76 = sub_000000014304D0B0((Object_14304D0B0*)(&tTechnique), (void*)536870912, Object_142B6DD10(&tLocal54));
    void* pLocal77 = sub_000000014305FEE0((Object_14305FEE0*)pLocal76, (Object_14305FEE0_1*)(&tBlend2));
    void* pLocal78 = sub_0000000143061040((Object_143061040*)pLocal77, (Object_143061040_1*)(&nLocal65));
    sub_0000000143061350((Object_143061350*)pLocal78, 256);
    std::initializer_list<long long>&& listD8 = { 0x2000, 0x10000 };
    Object_143036D60_47* pLocal79 = (Object_143036D60_47*)std::begin(listD8);
    void* pLocal80 = (void*)std::end(listD8);
    for (; pLocal79 != pLocal80; pLocal79 = (Object_143036D60_47*)(&pLocal79->n08))
    {
        void* pLocal81 = pLocal79->p00;
        sub_000000014304D0B0((Object_14304D0B0*)(&tTechnique), pLocal81, Object_142B6DD10(&tLocal36));
    }
    sub_000000014304D0B0((Object_14304D0B0*)(&tTechnique), (void*)16384, Object_142B6DD10(&tLocal42));
    sub_000000014304D0B0((Object_14304D0B0*)(&tTechnique), (void*)32768, Object_142B6DD10(&tLocal45));
    void* pLocal82 = sub_0000000142B63A00();
    Object_143036D60_12 tLocal83;
    tLocal83 = sub_0000000142B6D9E0();
    Object_143036D60_12 tLocal84;
    tLocal84 = *(Object_143036D60_12*)(&tLocal26);
    Object_143036D60_12 tLocal85;
    tLocal85 = tLocal84;
    Shader_143036D60 tLocal86;
    ShaderManager::LoadShader(pLocal82, &tLocal86, (void*)"models_shadows_v", tLocal85, (void*)"models_hash_p", tLocal83, 0, 0);
    State_142C99D20 tLocal87;
    sub_0000000142C99D20((Object_142C99D20*)(&tLocal87));
    tLocal87.n00 = 1;
    tLocal87.n01 = 0;
    tLocal87.n02 = 2;
    void* pLocal88 = sub_000000014304D0B0((Object_14304D0B0*)(&tTechnique), (void*)0x80000000ULL, Object_142B6DD10(&tLocal86));
    sub_0000000143061040((Object_143061040*)pLocal88, (Object_143061040_1*)(&tLocal87));
    ((SharedRef_1407E4300*)(&tLocal86))->SharedRef_1407E4300::~SharedRef_1407E4300();
    void* pLocal89 = sub_000000014304D0B0((Object_14304D0B0*)(&tTechnique), (void*)67108864, Object_142B6DD10(&tLocal58));
    void* pLocal90 = sub_0000000143061040((Object_143061040*)pLocal89, (Object_143061040_1*)(&tGrass));
    sub_000000014305FEE0((Object_14305FEE0*)pLocal90, (Object_14305FEE0_1*)(&tBlend3));
    void* pLocal91 = sub_000000014315E020();
    Create_14315E0B0((Object_14315E0B0_2*)pLocal91, pArg4, &tParams, (Object_14315E0B0_3*)(&tLocal66));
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
    ((Params_143057B20*)(&tParams))->Params_143057B20::~Params_143057B20();
    sub_000000014305A310(&aLocal12);
    return pLocal92;
}
