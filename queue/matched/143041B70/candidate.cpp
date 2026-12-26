// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include <initializer_list>
#include "intrin.h"
#include <xmmintrin.h>

enum class E8 : unsigned char {};
struct Object_14106F570;
struct Object_142B63F90_12;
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
struct Object_143033530;
struct Object_143036BE0;
struct Object_143038910;
struct Object_143043330;
struct Object_14304D440;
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
struct Result_1410668D0;
struct VertexLayout;
struct Result_1410668D0
{
    ~Result_1410668D0();   // 0x00000001410668D0
    // iblis: differs a destructor
    void* _unk0x00[1];
};
struct Object_142B6DD10
{
    Object_142B6DD10(void*);   // 0x0000000142B6DD10
    Object_142B6DD10(const Object_142B6DD10&);
    void* _unk0x00[2];
};
struct Object_143041B70
{
    Object_143041B70() = default; Object_143041B70(int);
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
    unsigned char _unk0x03;
    unsigned char n04;                  // 0x04
    unsigned char _unk0x05;
    unsigned short _unk0x06;
    int n08;                            // 0x08
    unsigned char n0C;                  // 0x0C
    unsigned char n0D;                  // 0x0D
    unsigned short _unk0x0E;
    unsigned char n10;                  // 0x10
    unsigned char n11;                  // 0x11
    unsigned char n12;                  // 0x12
    unsigned char _unk0x13;
};
struct Object_143041B70_1
{
    void* _unk0x00[1];
    unsigned char n08;                  // 0x08
    unsigned char _unk0x09;
    unsigned short _unk0x0A;
    int _unk0x0C;
    void* _unk0x10[3];
    unsigned char n28;                  // 0x28
    unsigned char _unk0x29;
    unsigned short _unk0x2A;
    int _unk0x2C;
    void* _unk0x30[2];
    unsigned char n40;                  // 0x40
    unsigned char _unk0x41;
    unsigned short _unk0x42;
    int _unk0x44;
    void* _unk0x48[2];
};
struct Object_143041B70_2
{
    void* _unk0x00[2];
};
struct Object_143041B70_3
{
    void* _unk0x00[2];
};
struct Object_143041B70_4
{
    char _unk0x00[0x90];
    unsigned char n90;                  // 0x90
    char _unk0x91[0x17];
    unsigned char nA8;                  // 0xA8
    char _unk0xA9[0x17];
    unsigned char nC0;                  // 0xC0
    char _unk0xC1[0x1F];
    unsigned char nE0;                  // 0xE0
    char _unk0xE1[0x17];
    unsigned char nF8;                  // 0xF8
    char _unk0xF9[0x17];
    unsigned char n110;                 // 0x110
    char _unk0x111[0x1F];
};
struct Object_143041B70_5
{
    void* _unk0x00[2];
};
struct Object_143041B70_6
{
    void* _unk0x00[2];
};
struct Object_143041B70_7
{
    void* _unk0x00[2];
};
struct Object_143041B70_8
{
    void* _unk0x00[2];
};
struct Object_143041B70_9
{
    void* _unk0x00[2];
};
struct Object_143041B70_12
{
    void* _unk0x00[2];
};
struct Object_143041B70_15
{
    void* _unk0x00[2];
};
struct Object_143041B70_18
{
    void* _unk0x00[2];
};
struct Object_143041B70_21
{
    void* _unk0x00[2];
};
struct Object_143041B70_24
{
    void* _unk0x00[2];
};
struct Object_143041B70_27
{
    void* _unk0x00[2];
};
struct Object_143041B70_30
{
    void* _unk0x00[2];
};
struct Object_143041B70_33
{
    void* _unk0x00[2];
};
struct Object_143041B70_34
{
    union { void* p00; char _bytes[8]; };                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    void* p20;                          // 0x20
};
struct Object_143041B70_35
{
    void* _unk0x00[2];
};
struct Object_143041B70_38
{
    long long _unk0x00[18];
};
struct Object_143041B70_39
{
    void* _unk0x00[2];
};
struct Object_143041B70_40
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    char _unk0x20[0x24];
    float f44;                          // 0x44
    float f48;                          // 0x48
    float f4C;                          // 0x4C
    float f50;                          // 0x50
    float f54;                          // 0x54
    float f58;                          // 0x58
    char _unk0x5C[0x24];
};
struct Object_143041B70_41
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_143041B70_42
{
    long long _unk0x00[9];
};
struct Object_143041B70_43
{
    long long _unk0x00[9];
};
struct Object_143041B70_44
{
    Object_143041B70_44() = default; Object_143041B70_44(int);
    int _unk0x00, _unk0x04, _unk0x08;
};
struct Object_143041B70_45
{
    void* _unk0x00[5];
};
struct Object_143041B70_46
{
    void* _unk0x00[1];
    unsigned char n08;                  // 0x08
    unsigned char _unk0x09;
    unsigned short _unk0x0A;
    int _unk0x0C;
    void* _unk0x10[1];
    unsigned char n18;                  // 0x18
    unsigned char n19;                  // 0x19
    unsigned short _unk0x1A;
    int _unk0x1C;
    void* _unk0x20[2];
};
struct Object_143041B70_47
{
    void* _unk0x00[5];
};
struct Object_143041B70_48
{
    Object_143041B70_48() = default; Object_143041B70_48(int);
    unsigned char _unk0x00;
    unsigned char _unk0x01;
    unsigned char _unk0x02;
    unsigned char _unk0x03;
    unsigned char _unk0x04;
    unsigned char _unk0x05;
    unsigned char _unk0x06;
    unsigned char _unk0x07;
    unsigned char _unk0x08;
    unsigned char _unk0x09;
    unsigned char _unk0x0A;
};
struct Object_143041B70_49
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_143041B70_50
{
    void* _unk0x00[2];
};

struct Params_143057B20
{
    ~Params_143057B20();   // 0x000000014305A350
    Params_143057B20();   // 0x0000000143057B20
    // iblis: differs a constructor
    void* _unk0x00[1];
};
struct Names_143057AC0
{
    ~Names_143057AC0();   // 0x000000014305A310
    void* _unk0x00[1];
};
struct SharedRef_1407E4300
{
    ~SharedRef_1407E4300();   // 0x0000000142B6E9B0
    void* _unk0x00[1];
};
struct Class_14106B4B0
{
    void* operator->();   // 0x000000014106B4B0
    void* _unk0x00[1];
};
struct Class_142D77D50
{
    Result_1410668D0 sub_0000000142D77D50();   // 0x0000000142D77D50
    // iblis: differs it hands back a struct
    void* _unk0x00[1];
};
struct Class_142CA16D0
{
    void* operator=(void*);   // 0x0000000142CA16D0
    void* _unk0x00[1];
};
struct Class_14305CA10
{
    void* operator[](void*);   // 0x000000014305CA10
    void* _unk0x00[1];
};
struct Temp_1410668D0
{
    ~Temp_1410668D0();   // 0x00000001410668D0
    void* _unk0x00[1];
};
struct Class_1412CFB90
{
    void* operator=(void*);   // 0x00000001412CFB90
    void* _unk0x00[1];
};
struct Passes_143058E50
{
    ~Passes_143058E50();   // 0x000000014305A7D0
    Passes_143058E50();   // 0x0000000143058E50
    // iblis: differs a constructor
    void* _unk0x00[1];
};
extern char g_0000000147C71BAA[];   // 0x0000000147C71BAA
extern void* g_000000014B0284D0;   // 0x000000014B0284D0
extern VertexLayout* g_000000014B0284F0;   // 0x000000014B0284F0
extern VertexLayout* g_000000014B0284F8;   // 0x000000014B0284F8
void* sub_000000014038F960();   // 0x000000014038F960
void* Allocator_140586D30(void*);   // 0x0000000140586D30
void* sub_0000000140587300(void*, void*, void*);   // 0x0000000140587300
void* Texture_1410668D0(void*, void*);   // 0x00000001410625B0
bool sub_000000014106F570(Object_14106F570*);   // 0x000000014106F570
bool sub_000000014106F7E0(Object_14106F570*);   // 0x000000014106F7E0
void* sub_0000000142B63A00();   // 0x0000000142B63A00
namespace ShaderManager { 
void* LoadShader(Object_142B63F90_12*, void*, void*, Object_143041B70_9, void*, Object_143041B70_9, void*, void*);   // 0x0000000142B63F90
// iblis: differs a struct is passed by value
}
void* Defines_142B6D9E0(void*);   // 0x0000000142B6D9E0
void* sub_0000000142C99C00(Object_142C99C00*);   // 0x0000000142C99C00
void* sub_0000000142C99D20(Object_142C99D20*);   // 0x0000000142C99D20
void* sub_0000000142C99F50(Object_142C99F50*);   // 0x0000000142C99F50
bool sub_0000000142D4CCA0(void*, void*);   // 0x0000000142D4CCA0
void* FindOrLoadTexture(void*, void*, void*);   // 0x0000000142D775A0
void* FindRuntimeTexture(void*, void*, void*);   // 0x0000000142D77690
void* sub_0000000142D77D80(void*, void*);   // 0x0000000142D77D80
void sub_0000000142E771A0(Object_142E771A0*);   // 0x0000000142E771A0
void sub_0000000142E77270(Object_142E77270*);   // 0x0000000142E77270
void sub_0000000142E772A0(Object_142E772A0*);   // 0x0000000142E772A0
void sub_0000000142E77300(Object_142E77300*);   // 0x0000000142E77300
void sub_0000000142E77330(Object_142E77330*);   // 0x0000000142E77330
__m128 sub_0000000143032F80(void*, void*, __m128);   // 0x0000000143032F80
// iblis: differs a struct is passed by value
float sub_00000001430331E0(void*, void*, float);   // 0x00000001430331E0
bool sub_00000001430332A0(Object_1430332A0*);   // 0x00000001430332A0
bool sub_0000000143033530(Object_143033530*, Object_143068CA0*, void*);   // 0x0000000143033530
void sub_0000000143036BE0(Object_143036BE0*, int, unsigned char);   // 0x0000000143036BE0
bool sub_0000000143038910(Object_143038910*, void*, unsigned char);   // 0x0000000143038910
void* sub_0000000143043330(Object_143043330*, void*, void*);   // 0x0000000143043330
void sub_000000014304A560(void*, void*);   // 0x000000014304A560
void* sub_000000014304D440(Object_14304D440*, void*, Object_142B6DD10);   // 0x000000014304D440
// iblis: differs an object is passed by value
void sub_0000000143053A10(void*, void*);   // 0x0000000143053A10
void sub_00000001430562A0(void*, void*, void*, void*, void*, void*);   // 0x00000001430562A0
void sub_0000000143057A20(void*, void*, void*);   // 0x0000000143057A20
void* sub_000000014305FEE0(Object_14305FEE0*, Object_14305FEE0_1*);   // 0x000000014305FEE0
void* sub_0000000143061040(Object_143061040*, Object_143061040_1*);   // 0x0000000143061040
void* sub_0000000143061310(Object_143061310*, int);   // 0x0000000143061310
void* sub_0000000143061350(Object_143061350*, int);   // 0x0000000143061350
void* sub_0000000143062020(Object_143062020*, Object_143062020_1*);   // 0x0000000143062020
void sub_000000014314F400(void*, void*, void*);   // 0x000000014314F400
void* sub_000000014315E020();   // 0x000000014315E020
void Create_14315E0B0(Object_14315E0B0_2*, void*, void*, Object_14315E0B0_3*);   // 0x000000014315E0B0
void sub_000000014378FC10();   // 0x000000014378FC10
void sub_00000001437D6450(void*, int, void*, int, char const*, ...);   // 0x00000001437D6450
extern "C" void* memset(void*, int, unsigned long long);

struct Define_142C94E70
{
    Define_142C94E70(int, int);   // 0x0000000142C94E70
    // iblis: differs a constructor
    int n00;                            // 0x00
    int n04;                            // 0x04
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};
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
struct Shader_143041B70
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Longs_143041B70
{
    long long a00[5];                   // 0x00
};
struct Names_143041B70
{
    void* a00[5];                       // 0x00
};
struct NameList_143041B70
{
    char _unk0x00[0x90];
};

// 0x0000000143041B70
void* sub_0000000143041B70(void* pArg1, void* pArg2, void* pArg3, int nArg4)
{
    int nLocal1;
    nLocal1 = sub_00000001430332A0((Object_1430332A0*)pArg3);
    void* pLocal2 = g_000000014B0284D0;
    if (nLocal1 == 4)
    {
        pLocal2 = g_000000014B0284F0;
    }
    else
    {
        if (nLocal1 == 8)
        {
            pLocal2 = g_000000014B0284F8;
        }
    }
    unsigned char nLocal3 = (unsigned char)sub_0000000143038910((Object_143038910*)pArg1, (void*)"ColorizationEnabled", 0);
    unsigned char nLocal4 = (unsigned char)sub_0000000143038910((Object_143038910*)pArg1, (void*)"VariantMaterial", 0);
    std::initializer_list<Define_142C94E70> tLocal6 = { Define_142C94E70(12, 0), Define_142C94E70(17, nLocal1) };
    void* pLocal7 = &tLocal6;
    Object_143041B70_3 tLocal8;
    Defines_142B6D9E0(&tLocal8);
    std::initializer_list<Define_142C94E70> tLocal10 = { Define_142C94E70(30, 0), Define_142C94E70(32, 0), Define_142C94E70(18, nLocal4 ? 1 : (nLocal3 ? 2 : 0)) };
    std::initializer_list<Define_142C94E70> tLocal11 = { Define_142C94E70(30, 0), Define_142C94E70(32, 1), Define_142C94E70(18, nLocal4 ? 1 : (nLocal3 ? 2 : 0)) };
    std::initializer_list<Define_142C94E70> tLocal15 = { Define_142C94E70(30, 2), Define_142C94E70(32, 1), Define_142C94E70(18, nLocal4 ? 1 : (nLocal3 ? 2 : 0)) };
    std::initializer_list<Define_142C94E70> tLocal16 = { Define_142C94E70(30, 0) };
    void* pLocal17 = sub_0000000142B63A00();
    Object_143041B70_9 tLocal18;
    tLocal18 = *(Object_143041B70_9*)(&tLocal10);
    Object_143041B70_9 tLocal19;
    tLocal19 = *(Object_143041B70_9*)pLocal7;
    Object_143041B70_12 tLocal20;
    ShaderManager::LoadShader((Object_142B63F90_12*)pLocal17, &tLocal20, (void*)"models_v", tLocal19, (void*)"hair_p", tLocal18, 0, 0);
    void* pLocal21 = sub_0000000142B63A00();
    Object_143041B70_9 tLocal22;
    tLocal22 = *(Object_143041B70_9*)(&tLocal11);
    Object_143041B70_9 tLocal23;
    tLocal23 = *(Object_143041B70_9*)pLocal7;
    Object_143041B70_15 tLocal24;
    ShaderManager::LoadShader((Object_142B63F90_12*)pLocal21, &tLocal24, (void*)"models_v", tLocal23, (void*)"hair_p", tLocal22, 0, 0);
    void* pLocal25 = sub_0000000142B63A00();
    Object_143041B70_9 tLocal26;
    tLocal26 = *(Object_143041B70_9*)(&tLocal15);
    Object_143041B70_9 tLocal27;
    tLocal27 = *(Object_143041B70_9*)pLocal7;
    Object_143041B70_18 tLocal28;
    ShaderManager::LoadShader((Object_142B63F90_12*)pLocal25, &tLocal28, (void*)"models_v", tLocal27, (void*)"hair_p", tLocal26, 0, 0);
    void* pLocal29 = sub_0000000142B63A00();
    Object_143041B70_9 tLocal30;
    tLocal30 = *(Object_143041B70_9*)(&tLocal8);
    Object_143041B70_9 tLocal31;
    tLocal31 = *(Object_143041B70_9*)(&tLocal6);
    Object_143041B70_21 tLocal32;
    ShaderManager::LoadShader((Object_142B63F90_12*)pLocal29, &tLocal32, (void*)"models_shadows_v", tLocal31, (void*)"hair_shadows_p", tLocal30, 0, 0);
    void* pLocal33 = sub_0000000142B63A00();
    Object_143041B70_9 tLocal34;
    tLocal34 = *(Object_143041B70_9*)(&tLocal8);
    Object_143041B70_9 tLocal35;
    tLocal35 = *(Object_143041B70_9*)(&tLocal6);
    Object_143041B70_24 tLocal36;
    ShaderManager::LoadShader((Object_142B63F90_12*)pLocal33, &tLocal36, (void*)"models_shadows_v", tLocal35, (void*)"hair_velocity_p", tLocal34, 0, 0);
    void* pLocal37 = sub_0000000142B63A00();
    Object_143041B70_9 tLocal38;
    tLocal38 = *(Object_143041B70_9*)(&tLocal8);
    Object_143041B70_9 tLocal39;
    tLocal39 = *(Object_143041B70_9*)(&tLocal6);
    Object_143041B70_27 tLocal40;
    ShaderManager::LoadShader((Object_142B63F90_12*)pLocal37, &tLocal40, (void*)"models_shadows_v", tLocal39, (void*)"hair_shadows_dither_p", tLocal38, 0, 0);
    void* pLocal41 = sub_0000000142B63A00();
    Object_143041B70_9 tLocal42;
    tLocal42 = *(Object_143041B70_9*)(&tLocal8);
    Object_143041B70_9 tLocal43;
    tLocal43 = *(Object_143041B70_9*)(&tLocal6);
    Object_143041B70_30 tLocal44;
    ShaderManager::LoadShader((Object_142B63F90_12*)pLocal41, &tLocal44, (void*)"models_shadows_v", tLocal43, (void*)"hair_shadows_point_p", tLocal42, 0, 0);
    void* pLocal45 = sub_0000000142B63A00();
    Object_143041B70_9 tLocal46;
    tLocal46 = *(Object_143041B70_9*)(&tLocal16);
    Object_143041B70_9 tLocal47;
    tLocal47 = *(Object_143041B70_9*)(&tLocal6);
    Object_143041B70_33 tLocal48;
    ShaderManager::LoadShader((Object_142B63F90_12*)pLocal45, &tLocal48, (void*)"models_shadows_v", tLocal47, (void*)"ghost_depth_dither_p", tLocal46, 0, 0);
    unsigned char nAllocator;
    void* pLocal49 = Allocator_140586D30(&nAllocator);
    Longs_143041B70 tLocal50 = { { (long long)((void*)"AlbedoTexture"), (long long)((void*)"HRTTexture"), (long long)((void*)"FlowTexture"), (long long)(0), (long long)(!nLocal4 && !nLocal3 ? 0 : (void*)"MaskTexture") } };
    Object_143041B70_9 tLocal52;
    Object_143041B70_35 tLocal51;
    tLocal52 = *(Object_143041B70_9*)sub_0000000140587300(&tLocal51, &tLocal50, &tLocal50 + 1);
    Object_143041B70_9 tLocal53;
    tLocal53 = tLocal52;
    NameList_143041B70 tLocal9;
    sub_0000000143057A20(&tLocal9, &tLocal53, pLocal49);
    void* pLocal54 = (void*)3;
    Object_143041B70_38 tLocal55;
    ((Params_143057B20*)(&tLocal55))->Params_143057B20::Params_143057B20();
    Object_143041B70_39 tLocal56;
    sub_000000014304A560(&tLocal56, &tLocal9);
    if (!sub_0000000143033530((Object_143033530*)pArg1, (Object_143068CA0*)(&tLocal56), &tLocal55))
    {
        void* pLocal57 = 0;
        ((Params_143057B20*)(&tLocal55))->Params_143057B20::~Params_143057B20();
        ((Names_143057AC0*)(&tLocal9))->Names_143057AC0::~Names_143057AC0();
        ((SharedRef_1407E4300*)(&tLocal48))->SharedRef_1407E4300::~SharedRef_1407E4300();
        ((SharedRef_1407E4300*)(&tLocal44))->SharedRef_1407E4300::~SharedRef_1407E4300();
        ((SharedRef_1407E4300*)(&tLocal40))->SharedRef_1407E4300::~SharedRef_1407E4300();
        ((SharedRef_1407E4300*)(&tLocal36))->SharedRef_1407E4300::~SharedRef_1407E4300();
        ((SharedRef_1407E4300*)(&tLocal32))->SharedRef_1407E4300::~SharedRef_1407E4300();
        ((SharedRef_1407E4300*)(&tLocal28))->SharedRef_1407E4300::~SharedRef_1407E4300();
        ((SharedRef_1407E4300*)(&tLocal24))->SharedRef_1407E4300::~SharedRef_1407E4300();
        ((SharedRef_1407E4300*)(&tLocal20))->SharedRef_1407E4300::~SharedRef_1407E4300();
        return pLocal57;
    }
    Object_143041B70_40 tLocal58;
    memset(&tLocal58, 0, 128);
    tLocal58.n00 = sub_0000000143032F80(pArg1, (void*)"MedullaColor", tLocal58.n00);
    tLocal58.n10 = sub_0000000143032F80(pArg1, (void*)"CortexColor", tLocal58.n10);
    tLocal58.f44 = sub_00000001430331E0(pArg1, (void*)"SelfShadowing", 1.0f);
    tLocal58.f50 = sub_00000001430331E0(pArg1, (void*)"Thickness", 2.0f);
    tLocal58.f48 = sub_00000001430331E0(pArg1, (void*)"RootInfluence", 0.125f);
    tLocal58.f4C = sub_00000001430331E0(pArg1, (void*)"HeightInfluence", 0.125f);
    tLocal58.f54 = sub_00000001430331E0(pArg1, (void*)"Diffuse", 1.0f);
    tLocal58.f58 = sub_00000001430331E0(pArg1, (void*)"Specular", 1.0f);
    void* pLocal61 = sub_0000000143043330((Object_143043330*)pArg1, (void*)"ReflectanceTexture", g_0000000147C71BAA);
    void* pLocal62 = sub_000000014038F960();
    void* pLocal63;
    FindOrLoadTexture(pLocal62, &pLocal63, pLocal61);
    void* pLocal64;
    if (sub_000000014106F7E0((Object_14106F570*)((Class_14106B4B0*)(&pLocal63))->operator->()) && (pLocal64 = sub_000000014038F960(), sub_0000000142D4CCA0(&pLocal63, (void*)&(const Result_1410668D0&)((Class_142D77D50*)pLocal64)->sub_0000000142D77D50())))
    {
        char aLocal67[32];
        sub_0000000143053A10(aLocal67, pLocal61);
        void* pLocal68 = sub_000000014038F960();
        void* pLocal69;
        FindRuntimeTexture(pLocal68, &pLocal69, aLocal67);
        if (!((Object_143041B70_41*)((Class_14106B4B0*)(&pLocal69))->operator->())->p08)
        {
            void* pLocal71;
            void* pLocal70 = &pLocal71;
            void* pLocal72 = Texture_1410668D0(pLocal70, &pLocal69);
            void* pReflectance;
            void* pLocal73 = &pReflectance;
            void* pLocal74 = Texture_1410668D0(pLocal73, &pLocal63);
            sub_000000014314F400(pLocal74, pLocal72, &tLocal58);
        }
        while ((E8)(unsigned char)sub_000000014106F570((Object_14106F570*)((Class_14106B4B0*)(&pLocal69))->operator->()) == (E8)4)
        {
            sub_000000014378FC10();
        }
        ((Class_142CA16D0*)((Class_14305CA10*)(&tLocal55))->operator[](pLocal54))->operator=(&pLocal69);
        ((Temp_1410668D0*)(&pLocal69))->Temp_1410668D0::~Temp_1410668D0();
    }
    else
    {
        sub_00000001437D6450((void*)"Render", 4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\mesh.cpp", 0xA1D, "Failed to load hair reflectance texture: %s", pLocal61);
        void* pLocal75 = sub_000000014038F960();
        void* pLocal77;
        void* pLocal76 = sub_0000000142D77D80(pLocal75, &pLocal77);
        ((Class_1412CFB90*)((Class_14305CA10*)(&tLocal55))->operator[](pLocal54))->operator=(pLocal76);
        ((Temp_1410668D0*)(&pLocal77))->Temp_1410668D0::~Temp_1410668D0();
    }
    ((Temp_1410668D0*)(&pLocal63))->Temp_1410668D0::~Temp_1410668D0();
    State_142C99D20 tOpaque;
    sub_0000000142C99D20((Object_142C99D20*)(&tOpaque));
    tOpaque.n00 = 1;
    tOpaque.n01 = 0;
    State_142C99D20 tBlend;
    sub_0000000142C99D20((Object_142C99D20*)(&tBlend));
    tBlend.n01 = 0;
    tBlend.n02 = 2;
    State_142C99D20 nLocal78;
    sub_0000000142C99D20((Object_142C99D20*)(&nLocal78));
    sub_0000000142E77270((Object_142E77270*)(&nLocal78));
    Object_143041B70_42 tLocal79;
    sub_0000000142C99C00((Object_142C99C00*)(&tLocal79));
    sub_0000000142E771A0((Object_142E771A0*)(&tLocal79));
    Object_143041B70_43 tLocal80;
    sub_0000000142C99C00((Object_142C99C00*)(&tLocal80));
    sub_0000000142E772A0((Object_142E772A0*)(&tLocal80));
    State_142C99D20 nLocal81;
    sub_0000000142C99D20((Object_142C99D20*)(&nLocal81));
    sub_0000000142E77300((Object_142E77300*)(&nLocal81));
    Object_143041B70_44 tLocal82;
    sub_0000000142C99F50((Object_142C99F50*)(&tLocal82));
    sub_0000000143036BE0((Object_143036BE0*)(&tLocal82), nArg4, 1);
    Object_143041B70_45 tLocal83;
    ((Passes_143058E50*)(&tLocal83))->Passes_143058E50::Passes_143058E50();
    sub_0000000143061310((Object_143061310*)(&tLocal83), 8);
    Sampler_142C99DE0 tSampler;
    tSampler.n01 = 0;
    Object_143041B70_47 tLocal85;
    sub_00000001430562A0(&tLocal85, &tLocal83, &pLocal2, &tLocal55, &tSampler, &tLocal58);
    void* pLocal86 = sub_000000014304D440((Object_14304D440*)(&tLocal85), (void*)2, Object_142B6DD10(&tLocal24));
    void* pLocal87 = sub_0000000143061040((Object_143061040*)pLocal86, (Object_143061040_1*)(&tOpaque));
    void* pLocal88 = sub_000000014305FEE0((Object_14305FEE0*)pLocal87, (Object_14305FEE0_1*)(&tLocal79));
    sub_0000000143062020((Object_143062020*)pLocal88, (Object_143062020_1*)(&tLocal82));
    void* pLocal89 = sub_000000014304D440((Object_14304D440*)(&tLocal85), (void*)4, Object_142B6DD10(&tLocal36));
    sub_0000000143062020((Object_143062020*)pLocal89, (Object_143062020_1*)(&tLocal82));
    Object_143041B70_48 tLocal90;
    sub_0000000142C99F50((Object_142C99F50*)(&tLocal90));
    sub_0000000142E77330((Object_142E77330*)(&tLocal90));
    void* pLocal91 = sub_000000014304D440((Object_14304D440*)(&tLocal85), (void*)1, Object_142B6DD10(&tLocal20));
    void* pLocal92 = sub_0000000143061040((Object_143061040*)pLocal91, (Object_143061040_1*)(&tBlend));
    sub_0000000143062020((Object_143062020*)pLocal92, (Object_143062020_1*)(&tLocal90));
    void* pLocal93 = sub_000000014304D440((Object_14304D440*)(&tLocal85), (void*)8388608, Object_142B6DD10(&tLocal32));
    sub_0000000143061350((Object_143061350*)pLocal93, 256);
    void* pLocal94 = sub_000000014304D440((Object_14304D440*)(&tLocal85), (void*)16777216, Object_142B6DD10(&tLocal28));
    void* pLocal95 = sub_000000014305FEE0((Object_14305FEE0*)pLocal94, (Object_14305FEE0_1*)(&tLocal79));
    void* pLocal96 = sub_0000000143061040((Object_143061040*)pLocal95, (Object_143061040_1*)(&nLocal78));
    sub_0000000143061350((Object_143061350*)pLocal96, 256);
    void* pLocal97 = sub_000000014304D440((Object_14304D440*)(&tLocal85), (void*)536870912, Object_142B6DD10(&tLocal48));
    void* pLocal98 = sub_000000014305FEE0((Object_14305FEE0*)pLocal97, (Object_14305FEE0_1*)(&tLocal80));
    void* pLocal99 = sub_0000000143061040((Object_143061040*)pLocal98, (Object_143061040_1*)(&nLocal81));
    sub_0000000143061350((Object_143061350*)pLocal99, 256);
    std::initializer_list<long long>&& listD0 = { 0x2000, 0x10000 };
    Object_143041B70_49* pLocal100 = (Object_143041B70_49*)std::begin(listD0);
    void* pLocal101 = (void*)std::end(listD0);
    for (; pLocal100 != pLocal101; pLocal100 = (Object_143041B70_49*)(&pLocal100->n08))
    {
        void* pLocal102 = pLocal100->p00;
        sub_000000014304D440((Object_14304D440*)(&tLocal85), pLocal102, Object_142B6DD10(&tLocal32));
    }
    sub_000000014304D440((Object_14304D440*)(&tLocal85), (void*)16384, Object_142B6DD10(&tLocal40));
    sub_000000014304D440((Object_14304D440*)(&tLocal85), (void*)32768, Object_142B6DD10(&tLocal44));
    void* pLocal103 = sub_0000000142B63A00();
    Object_143041B70_9 tLocal105;
    Object_143041B70_50 tLocal104;
    tLocal105 = *(Object_143041B70_9*)Defines_142B6D9E0(&tLocal104);
    Object_143041B70_9 tLocal106;
    tLocal106 = tLocal105;
    Object_143041B70_9 tLocal107;
    tLocal107 = *(Object_143041B70_9*)(&tLocal6);
    Object_143041B70_9 tLocal108;
    tLocal108 = tLocal107;
    Shader_143041B70 tHashShader;
    ShaderManager::LoadShader((Object_142B63F90_12*)pLocal103, &tHashShader, (void*)"models_shadows_v", tLocal108, (void*)"models_hash_p", tLocal106, 0, 0);
    State_142C99D20 tHash;
    sub_0000000142C99D20((Object_142C99D20*)(&tHash));
    tHash.n00 = 1;
    tHash.n01 = 0;
    tHash.n02 = 2;
    void* pLocal109 = sub_000000014304D440((Object_14304D440*)(&tLocal85), (void*)0x80000000ULL, Object_142B6DD10(&tHashShader));
    sub_0000000143061040((Object_143061040*)pLocal109, (Object_143061040_1*)(&tHash));
    ((SharedRef_1407E4300*)(&tHashShader))->SharedRef_1407E4300::~SharedRef_1407E4300();
    void* pLocal110 = sub_000000014315E020();
    Create_14315E0B0((Object_14315E0B0_2*)pLocal110, (void*)"HairMaterial", &tLocal55, (Object_14315E0B0_3*)(&tLocal83));
    void* pLocal111 = pLocal110;
    ((Passes_143058E50*)(&tLocal83))->Passes_143058E50::~Passes_143058E50();
    ((Params_143057B20*)(&tLocal55))->Params_143057B20::~Params_143057B20();
    ((Names_143057AC0*)(&tLocal9))->Names_143057AC0::~Names_143057AC0();
    ((SharedRef_1407E4300*)(&tLocal48))->SharedRef_1407E4300::~SharedRef_1407E4300();
    ((SharedRef_1407E4300*)(&tLocal44))->SharedRef_1407E4300::~SharedRef_1407E4300();
    ((SharedRef_1407E4300*)(&tLocal40))->SharedRef_1407E4300::~SharedRef_1407E4300();
    ((SharedRef_1407E4300*)(&tLocal36))->SharedRef_1407E4300::~SharedRef_1407E4300();
    ((SharedRef_1407E4300*)(&tLocal32))->SharedRef_1407E4300::~SharedRef_1407E4300();
    ((SharedRef_1407E4300*)(&tLocal28))->SharedRef_1407E4300::~SharedRef_1407E4300();
    ((SharedRef_1407E4300*)(&tLocal24))->SharedRef_1407E4300::~SharedRef_1407E4300();
    ((SharedRef_1407E4300*)(&tLocal20))->SharedRef_1407E4300::~SharedRef_1407E4300();
    return pLocal111;
}
