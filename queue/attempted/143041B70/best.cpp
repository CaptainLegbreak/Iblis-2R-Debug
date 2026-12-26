// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include <initializer_list>
#include "intrin.h"
#include <xmmintrin.h>

enum class E8 : unsigned char {};
struct Object_14106F570;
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
struct Object_143041B70;
struct Object_143041B70_1;
struct Object_143041B70_2;
struct Object_143041B70_3;
struct Object_143041B70_4;
struct Object_143041B70_5;
struct Object_143041B70_6;
struct Object_143041B70_7;
struct Object_143041B70_8;
struct Object_143041B70_9;
struct Object_143041B70_9;
struct Object_143041B70_9;
struct Object_143041B70_12;
struct Object_143041B70_9;
struct Object_143041B70_9;
struct Object_143041B70_15;
struct Object_143041B70_9;
struct Object_143041B70_9;
struct Object_143041B70_18;
struct Object_143041B70_9;
struct Object_143041B70_9;
struct Object_143041B70_21;
struct Object_143041B70_9;
struct Object_143041B70_9;
struct Object_143041B70_24;
struct Object_143041B70_9;
struct Object_143041B70_9;
struct Object_143041B70_27;
struct Object_143041B70_9;
struct Object_143041B70_9;
struct Object_143041B70_30;
struct Object_143041B70_9;
struct Object_143041B70_9;
struct Object_143041B70_33;
struct Object_143041B70_34;
struct Object_143041B70_9;
struct Object_143041B70_9;
struct Object_143041B70_37;
struct Object_143041B70_38;
struct Object_143041B70_39;
struct Object_143041B70_40;
struct Object_143041B70_41;
struct Object_143041B70_42;
struct Object_143041B70_43;
struct Object_143041B70_44;
struct Object_143041B70_45;
struct Object_143041B70_46;
struct Object_143041B70_47;
struct Object_143041B70_48;
struct Object_143041B70_9;
struct Object_143041B70_9;
struct Object_143041B70_9;
struct Object_143041B70_9;
struct Object_143041B70_53;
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
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x1F];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x17];
    unsigned char n40;                  // 0x40
    char _unk0x41[0x17];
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
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    void* p28;                          // 0x28
    void* p30;                          // 0x30
    char _unk0x38[0x8];
    __m128 n40;                         // 0x40
    __m128 n50;                         // 0x50
    char _unk0x60[0x24];
    float f84;                          // 0x84
    float f88;                          // 0x88
    float f8C;                          // 0x8C
    float f90;                          // 0x90
    float f94;                          // 0x94
    float f98;                          // 0x98
    char _unk0x9C[0x24];
    unsigned char nC0;                  // 0xC0
    char _unk0xC1[0x4F];
    unsigned char n110;                 // 0x110
    char _unk0x111[0x8F];
    unsigned char n1A0;                 // 0x1A0
    char _unk0x1A1[0x4F];
    unsigned char n1F0;                 // 0x1F0
    char _unk0x1F1[0x8F];
    unsigned char n280;                 // 0x280
    char _unk0x281[0x17];
    unsigned char n298;                 // 0x298
    char _unk0x299[0x17];
    unsigned char n2B0;                 // 0x2B0
    char _unk0x2B1[0x1F];
    unsigned char n2D0;                 // 0x2D0
    char _unk0x2D1[0x17];
    unsigned char n2E8;                 // 0x2E8
    char _unk0x2E9[0x17];
    unsigned char n300;                 // 0x300
    char _unk0x301[0x1F];
    unsigned char n320;                 // 0x320
    char _unk0x321[0x17];
    unsigned char n338;                 // 0x338
    char _unk0x339[0x17];
    unsigned char n350;                 // 0x350
    char _unk0x351[0x1F];
};
struct Object_143041B70_5
{
    long long _unk0x00[2];
};
struct Object_143041B70_6
{
    long long _unk0x00[2];
};
struct Object_143041B70_7
{
    long long _unk0x00[2];
};
struct Object_143041B70_8
{
    long long _unk0x00[2];
};
struct Object_143041B70_9
{
    long long _unk0x00[2];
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
    long long _unk0x00[2];
};
struct Object_143041B70_37
{
    long long _unk0x00[2];
};
struct Object_143041B70_38
{
    char _unk0x00[0x10];
    __m128 n10;                         // 0x10
};
struct Object_143041B70_39
{
    char _unk0x00[0x10];
    __m128 n10;                         // 0x10
};
struct Object_143041B70_40
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_143041B70_41
{
    long long _unk0x00[1];
};
struct Object_143041B70_42
{
    Object_143041B70_42() = default; Object_143041B70_42(int);
    int _unk0x00, _unk0x04, _unk0x08;
};
struct Object_143041B70_43
{
    long long _unk0x00[5];
};
struct Object_143041B70_44
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
    char _unk0x02[0x12];
};
struct Object_143041B70_45
{
    void* _unk0x00[5];
};
struct Object_143041B70_46
{
    Object_143041B70_46() = default; Object_143041B70_46(int);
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
struct Object_143041B70_47
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_143041B70_48
{
    long long _unk0x00[2];
};
struct Object_143041B70_53
{
    long long _unk0x00[2];
};

struct Array_1407D2E40
{
    ~Array_1407D2E40();   // 0x000000014305A350
    void* _unk0x00[1];
};
struct SharedRef_1407E4300
{
    ~SharedRef_1407E4300();   // 0x0000000142B6E9B0
    void* _unk0x00[1];
};
struct Class_142D77D50
{
    Result_1410668D0 sub_0000000142D77D50();   // 0x0000000142D77D50
    // iblis: differs it hands back a struct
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
extern char g_0000000147C71BAA[];   // 0x0000000147C71BAA
extern void* g_000000014B0284D0;   // 0x000000014B0284D0
extern void* g_000000014B0284F0;   // 0x000000014B0284F0
extern void* g_000000014B0284F8;   // 0x000000014B0284F8
void* sub_000000014038F960();   // 0x000000014038F960
void* sub_0000000140586D30(void*);   // 0x0000000140586D30
void* sub_0000000140587300(void*, void*, void*);   // 0x0000000140587300
void* sub_00000001410625B0(void*, void*);   // 0x00000001410625B0
void* sub_000000014106B4B0(void*);   // 0x000000014106B4B0
bool sub_000000014106F570(Object_14106F570*);   // 0x000000014106F570
bool sub_000000014106F7E0(Object_14106F570*);   // 0x000000014106F7E0
void* sub_0000000142B63A00();   // 0x0000000142B63A00
namespace ShaderManager { 
void* LoadShader(void*, void*, void*, Object_143041B70_9, void*, Object_143041B70_9, void*, void*);   // 0x0000000142B63F90
// iblis: differs a struct is passed by value
}
void* sub_0000000142B6D9E0(void*);   // 0x0000000142B6D9E0
void sub_0000000142C86D20(void*, void*, void*);   // 0x0000000142C86D20
void* sub_0000000142C94E70(Object_142C94E70*, int, int);   // 0x0000000142C94E70
void* sub_0000000142C99C00(Object_142C99C00*);   // 0x0000000142C99C00
void* sub_0000000142C99D20(Object_142C99D20*);   // 0x0000000142C99D20
void* sub_0000000142C99DE0(Object_142C99DE0*);   // 0x0000000142C99DE0
void* sub_0000000142C99F50(Object_142C99F50*);   // 0x0000000142C99F50
void* sub_0000000142CA16D0(void*, void*);   // 0x0000000142CA16D0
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
void* sub_0000000143057B20(void*);   // 0x0000000143057B20
void sub_0000000143058E50(void*);   // 0x0000000143058E50
void sub_000000014305A310(void*);   // 0x000000014305A310
void sub_000000014305A7D0(void*);   // 0x000000014305A7D0
void* sub_000000014305CA10(void*, void*);   // 0x000000014305CA10
void* sub_000000014305FEE0(Object_14305FEE0*, Object_14305FEE0_1*);   // 0x000000014305FEE0
void* sub_0000000143061040(Object_143061040*, Object_143061040_1*);   // 0x0000000143061040
void* sub_0000000143061310(Object_143061310*, int);   // 0x0000000143061310
void* sub_0000000143061350(Object_143061350*, int);   // 0x0000000143061350
void* sub_0000000143062020(Object_143062020*, Object_143062020_1*);   // 0x0000000143062020
void sub_000000014314F400(void*, void*, void*);   // 0x000000014314F400
void* sub_000000014315E020();   // 0x000000014315E020
void Create_14315E0B0(Object_14315E0B0_2*, void*, void*, Object_14315E0B0_3*);   // 0x000000014315E0B0
void sub_000000014378FC10();   // 0x000000014378FC10
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
extern "C" void* memset(void*, int, unsigned long long);

// 0x0000000143041B70
void* sub_0000000143041B70(void* pArg1, void* pArg2, void* pArg3, int nArg4)
{
    Object_143041B70 tLocal1;
    tLocal1.n08 = sub_00000001430332A0((Object_1430332A0*)pArg3);
    void* pLocal2 = g_000000014B0284D0;
    if (tLocal1.n08 == 4)
    {
        pLocal2 = g_000000014B0284F0;
    }
    else
    {
        if (tLocal1.n08 == 8)
        {
            pLocal2 = g_000000014B0284F8;
        }
    }
    unsigned char nLocal3 = (unsigned char)sub_0000000143038910((Object_143038910*)pArg1, (void*)"ColorizationEnabled", 0);
    unsigned char nLocal4 = (unsigned char)sub_0000000143038910((Object_143038910*)pArg1, (void*)"VariantMaterial", 0);
    Object_143041B70_1 tLocal5;
    sub_0000000142C94E70((Object_142C94E70*)(&tLocal5.n28), 12, 0);
    sub_0000000142C94E70((Object_142C94E70*)(&tLocal5.n40), 17, tLocal1.n08);
    Object_143041B70_2 tLocal6;
    sub_0000000142C86D20(&tLocal6, &tLocal5.n28, (char*)(&tLocal5.n28) + 48);
    void* pLocal7 = &tLocal6;
    Object_143041B70_3 tLocal8;
    sub_0000000142B6D9E0(&tLocal8);
    Object_143041B70_4 tLocal9;
    sub_0000000142C94E70((Object_142C94E70*)(&tLocal9.n280), 30, 0);
    sub_0000000142C94E70((Object_142C94E70*)(&tLocal9.n298), 32, 0);
    sub_0000000142C94E70((Object_142C94E70*)(&tLocal9.n2B0), 18, nLocal4 ? 1 : (nLocal3 ? 2 : 0));
    Object_143041B70_5 tLocal10;
    sub_0000000142C86D20(&tLocal10, &tLocal9.n280, (char*)(&tLocal9.n280) + 72);
    sub_0000000142C94E70((Object_142C94E70*)(&tLocal9.n2D0), 30, 0);
    sub_0000000142C94E70((Object_142C94E70*)(&tLocal9.n2E8), 32, 1);
    sub_0000000142C94E70((Object_142C94E70*)(&tLocal9.n300), 18, nLocal4 ? 1 : (nLocal3 ? 2 : 0));
    Object_143041B70_6 tLocal11;
    sub_0000000142C86D20(&tLocal11, &tLocal9.n2D0, (char*)(&tLocal9.n2D0) + 72);
    sub_0000000142C94E70((Object_142C94E70*)(&tLocal9.n320), 30, 2);
    sub_0000000142C94E70((Object_142C94E70*)(&tLocal9.n338), 32, 1);
    sub_0000000142C94E70((Object_142C94E70*)(&tLocal9.n350), 18, nLocal4 ? 1 : (nLocal3 ? 2 : 0));
    Object_143041B70_7 tLocal12;
    sub_0000000142C86D20(&tLocal12, &tLocal9.n320, (char*)(&tLocal9.n320) + 72);
    sub_0000000142C94E70((Object_142C94E70*)(&tLocal5.n08), 30, 0);
    Object_143041B70_8 tLocal13;
    sub_0000000142C86D20(&tLocal13, &tLocal5.n08, (char*)(&tLocal5.n08) + 24);
    void* pLocal14 = sub_0000000142B63A00();
    Object_143041B70_9 tLocal15;
    tLocal15 = *(Object_143041B70_9*)(&tLocal10);
    Object_143041B70_9 tLocal16;
    tLocal16 = *(Object_143041B70_9*)pLocal7;
    Object_143041B70_12 tLocal17;
    ShaderManager::LoadShader(pLocal14, &tLocal17, (void*)"models_v", tLocal16, (void*)"hair_p", tLocal15, 0, 0);
    void* pLocal18 = sub_0000000142B63A00();
    Object_143041B70_9 tLocal19;
    tLocal19 = *(Object_143041B70_9*)(&tLocal11);
    Object_143041B70_9 tLocal20;
    tLocal20 = *(Object_143041B70_9*)pLocal7;
    Object_143041B70_15 tLocal21;
    ShaderManager::LoadShader(pLocal18, &tLocal21, (void*)"models_v", tLocal20, (void*)"hair_p", tLocal19, 0, 0);
    void* pLocal22 = sub_0000000142B63A00();
    Object_143041B70_9 tLocal23;
    tLocal23 = *(Object_143041B70_9*)(&tLocal12);
    Object_143041B70_9 tLocal24;
    tLocal24 = *(Object_143041B70_9*)pLocal7;
    Object_143041B70_18 tLocal25;
    ShaderManager::LoadShader(pLocal22, &tLocal25, (void*)"models_v", tLocal24, (void*)"hair_p", tLocal23, 0, 0);
    void* pLocal26 = sub_0000000142B63A00();
    Object_143041B70_9 tLocal27;
    tLocal27 = *(Object_143041B70_9*)(&tLocal8);
    Object_143041B70_9 tLocal28;
    tLocal28 = *(Object_143041B70_9*)(&tLocal6);
    Object_143041B70_21 tLocal29;
    ShaderManager::LoadShader(pLocal26, &tLocal29, (void*)"models_shadows_v", tLocal28, (void*)"hair_shadows_p", tLocal27, 0, 0);
    void* pLocal30 = sub_0000000142B63A00();
    Object_143041B70_9 tLocal31;
    tLocal31 = *(Object_143041B70_9*)(&tLocal8);
    Object_143041B70_9 tLocal32;
    tLocal32 = *(Object_143041B70_9*)(&tLocal6);
    Object_143041B70_24 tLocal33;
    ShaderManager::LoadShader(pLocal30, &tLocal33, (void*)"models_shadows_v", tLocal32, (void*)"hair_velocity_p", tLocal31, 0, 0);
    void* pLocal34 = sub_0000000142B63A00();
    Object_143041B70_9 tLocal35;
    tLocal35 = *(Object_143041B70_9*)(&tLocal8);
    Object_143041B70_9 tLocal36;
    tLocal36 = *(Object_143041B70_9*)(&tLocal6);
    Object_143041B70_27 tLocal37;
    ShaderManager::LoadShader(pLocal34, &tLocal37, (void*)"models_shadows_v", tLocal36, (void*)"hair_shadows_dither_p", tLocal35, 0, 0);
    void* pLocal38 = sub_0000000142B63A00();
    Object_143041B70_9 tLocal39;
    tLocal39 = *(Object_143041B70_9*)(&tLocal8);
    Object_143041B70_9 tLocal40;
    tLocal40 = *(Object_143041B70_9*)(&tLocal6);
    Object_143041B70_30 tLocal41;
    ShaderManager::LoadShader(pLocal38, &tLocal41, (void*)"models_shadows_v", tLocal40, (void*)"hair_shadows_point_p", tLocal39, 0, 0);
    void* pLocal42 = sub_0000000142B63A00();
    Object_143041B70_9 tLocal43;
    tLocal43 = *(Object_143041B70_9*)(&tLocal13);
    Object_143041B70_9 tLocal44;
    tLocal44 = *(Object_143041B70_9*)(&tLocal6);
    Object_143041B70_33 tLocal45;
    ShaderManager::LoadShader(pLocal42, &tLocal45, (void*)"models_shadows_v", tLocal44, (void*)"ghost_depth_dither_p", tLocal43, 0, 0);
    void* pLocal46 = sub_0000000140586D30(&tLocal1.n04);
    tLocal9.p10 = (void*)"AlbedoTexture";
    tLocal9.p18 = (void*)"HRTTexture";
    tLocal9.p20 = (void*)"FlowTexture";
    tLocal9.p28 = 0;
    tLocal9.p30 = !nLocal4 && !nLocal3 ? 0 : (void*)"MaskTexture";
    Object_143041B70_9 tLocal48;
    Object_143041B70_34 tLocal47;
    tLocal48 = *(Object_143041B70_9*)sub_0000000140587300(&tLocal47, &tLocal9.p10, (char*)(&tLocal9.p10) + 40);
    Object_143041B70_9 tLocal49;
    tLocal49 = tLocal48;
    sub_0000000143057A20(&tLocal9.n1F0, &tLocal49, pLocal46);
    void* pLocal50 = (void*)3;
    sub_0000000143057B20(&tLocal9.n110);
    Object_143041B70_37 tLocal51;
    sub_000000014304A560(&tLocal51, &tLocal9.n1F0);
    if (!sub_0000000143033530((Object_143033530*)pArg1, (Object_143068CA0*)(&tLocal51), &tLocal9.n110))
    {
        void* pLocal52 = 0;
        ((Array_1407D2E40*)(&tLocal9.n110))->Array_1407D2E40::~Array_1407D2E40();
        sub_000000014305A310(&tLocal9.n1F0);
        ((SharedRef_1407E4300*)(&tLocal45))->SharedRef_1407E4300::~SharedRef_1407E4300();
        ((SharedRef_1407E4300*)(&tLocal41))->SharedRef_1407E4300::~SharedRef_1407E4300();
        ((SharedRef_1407E4300*)(&tLocal37))->SharedRef_1407E4300::~SharedRef_1407E4300();
        ((SharedRef_1407E4300*)(&tLocal33))->SharedRef_1407E4300::~SharedRef_1407E4300();
        ((SharedRef_1407E4300*)(&tLocal29))->SharedRef_1407E4300::~SharedRef_1407E4300();
        ((SharedRef_1407E4300*)(&tLocal25))->SharedRef_1407E4300::~SharedRef_1407E4300();
        ((SharedRef_1407E4300*)(&tLocal21))->SharedRef_1407E4300::~SharedRef_1407E4300();
        ((SharedRef_1407E4300*)(&tLocal17))->SharedRef_1407E4300::~SharedRef_1407E4300();
        return pLocal52;
    }
    memset(&tLocal9.n40, 0, 128);
    Object_143041B70_38 tLocal53;
    tLocal53.n10 = sub_0000000143032F80(pArg1, (void*)"MedullaColor", tLocal9.n40);
    tLocal9.n40 = tLocal53.n10;
    Object_143041B70_39 tLocal54;
    tLocal54.n10 = sub_0000000143032F80(pArg1, (void*)"CortexColor", tLocal9.n50);
    tLocal9.n50 = tLocal54.n10;
    tLocal9.f84 = sub_00000001430331E0(pArg1, (void*)"SelfShadowing", 1.0f);
    tLocal9.f90 = sub_00000001430331E0(pArg1, (void*)"Thickness", 2.0f);
    tLocal9.f88 = sub_00000001430331E0(pArg1, (void*)"RootInfluence", 0.125f);
    tLocal9.f8C = sub_00000001430331E0(pArg1, (void*)"HeightInfluence", 0.125f);
    tLocal9.f94 = sub_00000001430331E0(pArg1, (void*)"Diffuse", 1.0f);
    tLocal9.f98 = sub_00000001430331E0(pArg1, (void*)"Specular", 1.0f);
    void* pLocal55 = sub_0000000143043330((Object_143043330*)pArg1, (void*)"ReflectanceTexture", g_0000000147C71BAA);
    void* pLocal56 = sub_000000014038F960();
    void* pLocal57;
    FindOrLoadTexture(pLocal56, &pLocal57, pLocal55);
    void* pLocal58;
    int nLocal59;
    if (sub_000000014106F7E0((Object_14106F570*)sub_000000014106B4B0(&pLocal57)) && (pLocal58 = sub_000000014038F960(), sub_0000000142D4CCA0(&pLocal57, (void*)&(const Result_1410668D0&)((Class_142D77D50*)pLocal58)->sub_0000000142D77D50())))
    {
        nLocal59 = 1;
    }
    else
    {
        nLocal59 = 0;
    }
    unsigned char nLocal60 = *(unsigned char*)((char*)&nLocal59 + 0);
    if (nLocal60)
    {
        char aLocal61[32];
        sub_0000000143053A10(aLocal61, pLocal55);
        void* pLocal62 = sub_000000014038F960();
        void* pLocal63;
        FindRuntimeTexture(pLocal62, &pLocal63, aLocal61);
        if (!((Object_143041B70_40*)sub_000000014106B4B0(&pLocal63))->p08)
        {
            Object_143041B70_41 tLocal65;
            void* pLocal64 = &tLocal65;
            void* pLocal66 = sub_00000001410625B0(pLocal64, &pLocal63);
            void* pLocal67 = &tLocal5;
            void* pLocal68 = sub_00000001410625B0(pLocal67, &pLocal57);
            sub_000000014314F400(pLocal68, pLocal66, &tLocal9.n40);
        }
        while ((E8)(unsigned char)sub_000000014106F570((Object_14106F570*)sub_000000014106B4B0(&pLocal63)) == (E8)4)
        {
            sub_000000014378FC10();
        }
        sub_0000000142CA16D0(sub_000000014305CA10(&tLocal9.n110, pLocal50), &pLocal63);
        ((Temp_1410668D0*)(&pLocal63))->Temp_1410668D0::~Temp_1410668D0();
    }
    else
    {
        LogWrite("Render", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\mesh.cpp", 0xA1D, "Failed to load hair reflectance texture: %s", pLocal55);
        void* pLocal69 = sub_000000014038F960();
        void* pLocal71;
        void* pLocal70 = sub_0000000142D77D80(pLocal69, &pLocal71);
        ((Class_1412CFB90*)sub_000000014305CA10(&tLocal9.n110, pLocal50))->operator=(pLocal70);
        ((Temp_1410668D0*)(&pLocal71))->Temp_1410668D0::~Temp_1410668D0();
    }
    ((Temp_1410668D0*)(&pLocal57))->Temp_1410668D0::~Temp_1410668D0();
    sub_0000000142C99D20((Object_142C99D20*)(&tLocal1.n0C));
    tLocal1.n0C = 1;
    tLocal1.n0D = 0;
    sub_0000000142C99D20((Object_142C99D20*)(&tLocal1.n10));
    tLocal1.n11 = 0;
    tLocal1.n12 = 2;
    int nLocal72;
    sub_0000000142C99D20((Object_142C99D20*)(&nLocal72));
    sub_0000000142E77270((Object_142E77270*)(&nLocal72));
    sub_0000000142C99C00((Object_142C99C00*)(&tLocal9.nC0));
    sub_0000000142E771A0((Object_142E771A0*)(&tLocal9.nC0));
    sub_0000000142C99C00((Object_142C99C00*)(&tLocal9.n1A0));
    sub_0000000142E772A0((Object_142E772A0*)(&tLocal9.n1A0));
    int nLocal73;
    sub_0000000142C99D20((Object_142C99D20*)(&nLocal73));
    sub_0000000142E77300((Object_142E77300*)(&nLocal73));
    Object_143041B70_42 tLocal74;
    sub_0000000142C99F50((Object_142C99F50*)(&tLocal74));
    sub_0000000143036BE0((Object_143036BE0*)(&tLocal74), nArg4, 1);
    Object_143041B70_43 tLocal75;
    sub_0000000143058E50(&tLocal75);
    sub_0000000143061310((Object_143061310*)(&tLocal75), 8);
    Object_143041B70_44 tLocal76;
    sub_0000000142C99DE0((Object_142C99DE0*)(&tLocal76));
    tLocal76.n01 = 0;
    Object_143041B70_45 tLocal77;
    sub_00000001430562A0(&tLocal77, &tLocal75, &pLocal2, &tLocal9.n110, &tLocal76, &tLocal9.n40);
    void* pLocal78 = sub_000000014304D440((Object_14304D440*)(&tLocal77), (void*)2, Object_142B6DD10(&tLocal21));
    void* pLocal79 = sub_0000000143061040((Object_143061040*)pLocal78, (Object_143061040_1*)(&tLocal1.n0C));
    void* pLocal80 = sub_000000014305FEE0((Object_14305FEE0*)pLocal79, (Object_14305FEE0_1*)(&tLocal9.nC0));
    sub_0000000143062020((Object_143062020*)pLocal80, (Object_143062020_1*)(&tLocal74));
    void* pLocal81 = sub_000000014304D440((Object_14304D440*)(&tLocal77), (void*)4, Object_142B6DD10(&tLocal33));
    sub_0000000143062020((Object_143062020*)pLocal81, (Object_143062020_1*)(&tLocal74));
    Object_143041B70_46 tLocal82;
    sub_0000000142C99F50((Object_142C99F50*)(&tLocal82));
    sub_0000000142E77330((Object_142E77330*)(&tLocal82));
    void* pLocal83 = sub_000000014304D440((Object_14304D440*)(&tLocal77), (void*)1, Object_142B6DD10(&tLocal17));
    void* pLocal84 = sub_0000000143061040((Object_143061040*)pLocal83, (Object_143061040_1*)(&tLocal1.n10));
    sub_0000000143062020((Object_143062020*)pLocal84, (Object_143062020_1*)(&tLocal82));
    void* pLocal85 = sub_000000014304D440((Object_14304D440*)(&tLocal77), (void*)8388608, Object_142B6DD10(&tLocal29));
    sub_0000000143061350((Object_143061350*)pLocal85, 256);
    void* pLocal86 = sub_000000014304D440((Object_14304D440*)(&tLocal77), (void*)16777216, Object_142B6DD10(&tLocal25));
    void* pLocal87 = sub_000000014305FEE0((Object_14305FEE0*)pLocal86, (Object_14305FEE0_1*)(&tLocal9.nC0));
    void* pLocal88 = sub_0000000143061040((Object_143061040*)pLocal87, (Object_143061040_1*)(&nLocal72));
    sub_0000000143061350((Object_143061350*)pLocal88, 256);
    void* pLocal89 = sub_000000014304D440((Object_14304D440*)(&tLocal77), (void*)536870912, Object_142B6DD10(&tLocal45));
    void* pLocal90 = sub_000000014305FEE0((Object_14305FEE0*)pLocal89, (Object_14305FEE0_1*)(&tLocal9.n1A0));
    void* pLocal91 = sub_0000000143061040((Object_143061040*)pLocal90, (Object_143061040_1*)(&nLocal73));
    sub_0000000143061350((Object_143061350*)pLocal91, 256);
    std::initializer_list<long long>&& listD0 = { 0x2000, 0x10000 };
    Object_143041B70_47* pLocal92 = (Object_143041B70_47*)std::begin(listD0);
    void* pLocal93 = (void*)std::end(listD0);
    for (; pLocal92 != pLocal93; pLocal92 = (Object_143041B70_47*)(&pLocal92->n08))
    {
        void* pLocal94 = pLocal92->p00;
        sub_000000014304D440((Object_14304D440*)(&tLocal77), pLocal94, Object_142B6DD10(&tLocal29));
    }
    sub_000000014304D440((Object_14304D440*)(&tLocal77), (void*)16384, Object_142B6DD10(&tLocal37));
    sub_000000014304D440((Object_14304D440*)(&tLocal77), (void*)32768, Object_142B6DD10(&tLocal41));
    void* pLocal95 = sub_0000000142B63A00();
    Object_143041B70_9 tLocal97;
    Object_143041B70_48 tLocal96;
    tLocal97 = *(Object_143041B70_9*)sub_0000000142B6D9E0(&tLocal96);
    Object_143041B70_9 tLocal98;
    tLocal98 = tLocal97;
    Object_143041B70_9 tLocal99;
    tLocal99 = *(Object_143041B70_9*)(&tLocal6);
    Object_143041B70_9 tLocal100;
    tLocal100 = tLocal99;
    Object_143041B70_53 tLocal101;
    ShaderManager::LoadShader(pLocal95, &tLocal101, (void*)"models_shadows_v", tLocal100, (void*)"models_hash_p", tLocal98, 0, 0);
    sub_0000000142C99D20((Object_142C99D20*)(&tLocal1));
    tLocal1.n00 = 1;
    tLocal1.n01 = 0;
    tLocal1.n02 = 2;
    void* pLocal102 = sub_000000014304D440((Object_14304D440*)(&tLocal77), (void*)0x80000000ULL, Object_142B6DD10(&tLocal101));
    sub_0000000143061040((Object_143061040*)pLocal102, (Object_143061040_1*)(&tLocal1));
    ((SharedRef_1407E4300*)(&tLocal101))->SharedRef_1407E4300::~SharedRef_1407E4300();
    void* pLocal103 = sub_000000014315E020();
    Create_14315E0B0((Object_14315E0B0_2*)pLocal103, (void*)"HairMaterial", &tLocal9.n110, (Object_14315E0B0_3*)(&tLocal75));
    void* pLocal104 = pLocal103;
    sub_000000014305A7D0(&tLocal75);
    ((Array_1407D2E40*)(&tLocal9.n110))->Array_1407D2E40::~Array_1407D2E40();
    sub_000000014305A310(&tLocal9.n1F0);
    ((SharedRef_1407E4300*)(&tLocal45))->SharedRef_1407E4300::~SharedRef_1407E4300();
    ((SharedRef_1407E4300*)(&tLocal41))->SharedRef_1407E4300::~SharedRef_1407E4300();
    ((SharedRef_1407E4300*)(&tLocal37))->SharedRef_1407E4300::~SharedRef_1407E4300();
    ((SharedRef_1407E4300*)(&tLocal33))->SharedRef_1407E4300::~SharedRef_1407E4300();
    ((SharedRef_1407E4300*)(&tLocal29))->SharedRef_1407E4300::~SharedRef_1407E4300();
    ((SharedRef_1407E4300*)(&tLocal25))->SharedRef_1407E4300::~SharedRef_1407E4300();
    ((SharedRef_1407E4300*)(&tLocal21))->SharedRef_1407E4300::~SharedRef_1407E4300();
    ((SharedRef_1407E4300*)(&tLocal17))->SharedRef_1407E4300::~SharedRef_1407E4300();
    return pLocal104;
}
