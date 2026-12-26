// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Buffer;
struct Object_14038C1A0;
struct Object_142B6DD10;
struct Object_143032EC0_1;
struct Object_143032EC0_3;
struct Object_143033530;
struct Object_143038910;
struct Object_14304A7E0;
struct Object_143059680;
struct Object_14305FE30;
struct Object_143060720;
struct Object_143061E30;
struct Object_143061FD0;
struct Object_143062060;
struct Object_143068CA0;
struct Object_1430B5FD0_1;
struct Object_14315E0B0_2;
struct Object_14315E0B0_3;
struct Object_14303CB40;
struct Object_14303CB40_1;
struct Object_14303CB40_2;
struct Object_14303CB40_3;
struct Object_14303CB40_4;
struct Object_14303CB40_3;
struct Object_14303CB40_3;
struct Object_14303CB40_7;
struct Object_14303CB40_3;
struct Object_14303CB40_3;
struct Object_14303CB40_10;
struct Object_14303CB40_11;
struct Object_14303CB40_12;
struct Object_14303CB40_13;
struct Object_14303CB40_14;
struct Object_14303CB40_15;
struct Object_14303CB40_16;
struct Object_14303CB40_17;
struct Object_14303CB40_18;
struct Object_14303CB40_19;
struct Object_14303CB40_18;
struct Object_14303CB40_21;
struct Object_14303CB40_22;
struct Object_14303CB40_23;
struct Object_14303CB40_24;
struct Object_14303CB40_25;
struct Object_14303CB40_26;
struct Object_142B6DD10
{
    Object_142B6DD10(void*);   // 0x0000000142B6DD10
    Object_142B6DD10(const Object_142B6DD10&);
    void* _unk0x00[2];
};
struct Object_14304A7E0
{
    Object_14304A7E0(void*);   // 0x000000014304A7E0
    Object_14304A7E0(const Object_14304A7E0&);
    void* _unk0x00[5];
};
struct Object_14303CB40
{
    void* p00;                          // 0x00
};
struct Object_14303CB40_1
{
    long long _unk0x00[102];
};
struct Object_14303CB40_2
{
    long long _unk0x00[5];
};
struct Object_14303CB40_3
{
    void* _unk0x00[2];
};
struct Object_14303CB40_4
{
    void* _unk0x00[2];
};
struct Object_14303CB40_7
{
    void* _unk0x00[2];
};
struct Object_14303CB40_10
{
    void* _unk0x00[2];
};
struct Object_14303CB40_11
{
    long long _unk0x00[18];
};
struct Object_14303CB40_12
{
    long long _unk0x00[18];
};
struct Object_14303CB40_13
{
    long long _unk0x00[18];
};
struct Object_14303CB40_14
{
    void* _unk0x00[2];
};
struct Object_14303CB40_15
{
    long long _unk0x00[18];
};
struct Object_14303CB40_16
{
    void* _unk0x00[2];
};
struct Object_14303CB40_17
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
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
    unsigned char n50;                  // 0x50
    char _unk0x51[0xB];
    float f5C;                          // 0x5C
    float f60;                          // 0x60
    float f64;                          // 0x64
    float f68;                          // 0x68
    char _unk0x6C[0x24];
};
struct Object_14303CB40_18
{
    int _unk0x00[3];
};
struct Object_14303CB40_19
{
    Object_14303CB40_19() = default; Object_14303CB40_19(int);
    int _unk0x00, _unk0x04, _unk0x08;
};
struct Object_14303CB40_21
{
    void* _unk0x00[5];
};
struct Object_14303CB40_22
{
    void* _unk0x00[2];
};
struct Object_14303CB40_23
{
    void* _unk0x00[2];
};
struct Object_14303CB40_24
{
    long long _unk0x00[5];
};
struct Object_14303CB40_25
{
    long long _unk0x00[5];
};
struct Object_14303CB40_26
{
    void* p00;                          // 0x00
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
struct Temp_1410668D0
{
    ~Temp_1410668D0();   // 0x00000001410668D0
    void* _unk0x00[1];
};
extern void* g_000000014B0284D0;   // 0x000000014B0284D0
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_00000001403396F0(void*, void*, void*);   // 0x00000001403396F0
float sub_000000014033A5B0(void*);   // 0x000000014033A5B0
void* sub_000000014038C1A0(void*, Object_14038C1A0*);   // 0x000000014038C1A0
void* sub_000000014038F960();   // 0x000000014038F960
void* sub_00000001403FEA90(void*, void*);   // 0x00000001403FEA90
void sub_000000014103BE40(void*, void*);   // 0x000000014103BE40
bool sub_000000014106B240(void*);   // 0x000000014106B240
void sub_0000000142B59650(void*, void*);   // 0x0000000142B59650
void* sub_0000000142B63A00();   // 0x0000000142B63A00
namespace ShaderManager { 
void* LoadShader(void*, void*, void*, Object_14303CB40_3, void*, Object_14303CB40_3, void*, void*);   // 0x0000000142B63F90
// iblis: differs a struct is passed by value
}
void* sub_0000000142B6D9E0(void*);   // 0x0000000142B6D9E0
void sub_0000000142C9C9D0(void*);   // 0x0000000142C9C9D0
void* FindOrLoadTexture(void*, void*, void*);   // 0x0000000142D775A0
void* sub_0000000143032EC0(Object_143032EC0_1*, Object_143032EC0_3*, void*, Object_14303CB40_18);   // 0x0000000143032EC0
// iblis: differs a struct is passed by value
__m128 sub_00000001430330A0(void*, void*, void*, __m128);   // 0x00000001430330A0
// iblis: differs a struct is passed by value
float sub_00000001430331E0(void*, void*, float);   // 0x00000001430331E0
bool sub_0000000143033530(Object_143033530*, Object_143068CA0*, void*);   // 0x0000000143033530
bool sub_0000000143038910(Object_143038910*, void*, unsigned char);   // 0x0000000143038910
void sub_000000014304AD40(void*, void*);   // 0x000000014304AD40
void* sub_0000000143054680(void*);   // 0x0000000143054680
void* sub_0000000143055700(void*);   // 0x0000000143055700
void* sub_0000000143055820(void*, void*);   // 0x0000000143055820
void* sub_0000000143055CF0(void*, void*);   // 0x0000000143055CF0
void sub_0000000143056130(void*, void*);   // 0x0000000143056130
void* sub_0000000143057170(void*, void*, void*);   // 0x0000000143057170
void sub_0000000143057AC0(void*);   // 0x0000000143057AC0
void* sub_0000000143057B20(void*);   // 0x0000000143057B20
void sub_0000000143058E50(void*);   // 0x0000000143058E50
void* sub_0000000143059680(Object_143059680*);   // 0x0000000143059680
void sub_000000014305A310(void*);   // 0x000000014305A310
void sub_000000014305A7D0(void*);   // 0x000000014305A7D0
void* sub_000000014305FE30(Object_14305FE30*, void*);   // 0x000000014305FE30
void* sub_0000000143060720(Object_143060720*, int, int, void*);   // 0x0000000143060720
void* sub_0000000143061E30(Object_143061E30*, void*, Object_142B6DD10);   // 0x0000000143061E30
// iblis: differs an object is passed by value
void sub_0000000143061FD0(Object_143061FD0*, Object_14304A7E0);   // 0x0000000143061FD0
// iblis: differs an object is passed by value
void* sub_0000000143062060(Object_143062060*, int, void*);   // 0x0000000143062060
void* sub_00000001430B5FA0(void*);   // 0x00000001430B5FA0
void* sub_00000001430B5FD0(void*, void*, int, Object_1430B5FD0_1*);   // 0x00000001430B5FD0
void* sub_000000014315E020();   // 0x000000014315E020
void Create_14315E0B0(Object_14315E0B0_2*, void*, void*, Object_14315E0B0_3*);   // 0x000000014315E0B0
void* sub_000000014376FAD0(void*, void*);   // 0x000000014376FAD0

// 0x000000014303CB40
void* sub_000000014303CB40(void* pArg1, Object_14303CB40* pArg2, int nArg3)
{
    void* pLocal1 = sub_000000014315E020();
    void* pLocal2 = pLocal1;
    unsigned char nLocal4;
    void* pLocal3 = Allocator_143E5C680(&nLocal4);
    void* pLocal5 = pArg2->p00;
    Object_14303CB40_1 tLocal6;
    sub_00000001403396F0(&tLocal6, pLocal5, pLocal3);
    sub_00000001403FEA90(&tLocal6, (void*)" (");
    Object_14303CB40_2 tLocal7;
    sub_000000014038C1A0(&tLocal6, (Object_14038C1A0*)sub_000000014376FAD0(&tLocal7, pLocal2));
    FreeBuffer(*(Buffer*)(&tLocal7));
    sub_00000001403FEA90(&tLocal6, (void*)")");
    void* pLocal8 = g_000000014B0284D0;
    void* pLocal9 = sub_0000000142B63A00();
    Object_14303CB40_3 tLocal11;
    Object_14303CB40_4 tLocal10;
    tLocal11 = *(Object_14303CB40_3*)sub_0000000142B6D9E0(&tLocal10);
    Object_14303CB40_3 tLocal12;
    tLocal12 = tLocal11;
    Object_14303CB40_7 tLocal13;
    Object_14303CB40_3 tLocal14;
    tLocal14 = *(Object_14303CB40_3*)sub_0000000142B6D9E0(&tLocal13);
    Object_14303CB40_3 tLocal15;
    tLocal15 = tLocal14;
    Object_14303CB40_10 tLocal16;
    ShaderManager::LoadShader(pLocal9, &tLocal16, (void*)"water_v", tLocal15, (void*)"water_p", tLocal12, 0, 0);
    unsigned char nLocal17 = (unsigned char)sub_0000000143038910((Object_143038910*)pArg1, (void*)"UseFlowTexture", 0);
    Object_14303CB40_11 tLocal18;
    sub_0000000143057B20(&tLocal18);
    Object_14303CB40_12 tLocal19;
    sub_0000000143057B20(&tLocal19);
    Object_14303CB40_13 tLocal20;
    sub_0000000143057AC0(&tLocal20);
    void* pLocal21 = (void*)"NormalTexture";
    sub_000000014103BE40(&tLocal20, &pLocal21);
    void* pLocal22 = (void*)"DetailNormalTexture";
    sub_000000014103BE40(&tLocal20, &pLocal22);
    void* pLocal23 = (void*)"FoamMaskTexture";
    sub_000000014103BE40(&tLocal20, &pLocal23);
    if (nLocal17)
    {
        void* pLocal24 = (void*)"WaterFlowTexture";
        sub_000000014103BE40(&tLocal20, &pLocal24);
    }
    Object_14303CB40_14 tLocal25;
    if (!sub_0000000143033530((Object_143033530*)pArg1, (Object_143068CA0*)sub_0000000143055820(&tLocal25, &tLocal20), &tLocal19))
    {
        void* pLocal26 = 0;
        sub_000000014305A310(&tLocal20);
        ((Array_1407D2E40*)(&tLocal19))->Array_1407D2E40::~Array_1407D2E40();
        ((Array_1407D2E40*)(&tLocal18))->Array_1407D2E40::~Array_1407D2E40();
        ((SharedRef_1407E4300*)(&tLocal16))->SharedRef_1407E4300::~SharedRef_1407E4300();
        sub_000000014033A5B0(&tLocal6);
        return pLocal26;
    }
    sub_000000014305A310(&tLocal20);
    if (nLocal17)
    {
        Object_14303CB40_15 tLocal27;
        sub_0000000143057AC0(&tLocal27);
        void* pLocal28 = (void*)"WaterFlowTexture";
        sub_000000014103BE40(&tLocal27, &pLocal28);
        Object_14303CB40_16 tLocal29;
        if (!sub_0000000143033530((Object_143033530*)pArg1, (Object_143068CA0*)sub_0000000143055820(&tLocal29, &tLocal27), &tLocal18))
        {
            void* pLocal30 = 0;
            sub_000000014305A310(&tLocal27);
            ((Array_1407D2E40*)(&tLocal19))->Array_1407D2E40::~Array_1407D2E40();
            ((Array_1407D2E40*)(&tLocal18))->Array_1407D2E40::~Array_1407D2E40();
            ((SharedRef_1407E4300*)(&tLocal16))->SharedRef_1407E4300::~SharedRef_1407E4300();
            sub_000000014033A5B0(&tLocal6);
            return pLocal30;
        }
        sub_000000014305A310(&tLocal27);
    }
    if (!nLocal17)
    {
        void* pLocal31 = sub_000000014038F960();
        void* pLocal32;
        FindOrLoadTexture(pLocal31, &pLocal32, (void*)"data/hd/env/texture/global/water/default_WATER.texture");
        if (sub_000000014106B240(&pLocal32))
        {
            sub_0000000142B59650(&tLocal19, &pLocal32);
            sub_0000000142B59650(&tLocal18, &pLocal32);
        }
        ((Temp_1410668D0*)(&pLocal32))->Temp_1410668D0::~Temp_1410668D0();
    }
    void* pLocal33;
    sub_0000000142B59650(&tLocal18, sub_00000001430B5FA0(&pLocal33));
    ((Temp_1410668D0*)(&pLocal33))->Temp_1410668D0::~Temp_1410668D0();
    void* pLocal34;
    sub_0000000142B59650(&tLocal19, sub_00000001430B5FA0(&pLocal34));
    ((Temp_1410668D0*)(&pLocal34))->Temp_1410668D0::~Temp_1410668D0();
    Object_14303CB40_17 tLocal35;
    sub_0000000143059680((Object_143059680*)(&tLocal35));
    __m128 nLocal36 = sub_00000001430330A0(pArg1, (void*)"ShallowAlbedo", (void*)"ShallowAlpha", tLocal35.n00);
    tLocal35.n00 = nLocal36;
    __m128 nLocal37 = sub_00000001430330A0(pArg1, (void*)"DeepAlbedo", (void*)"DeepAlpha", tLocal35.n10);
    tLocal35.n10 = nLocal37;
    tLocal35.f20 = sub_00000001430331E0(pArg1, (void*)"WaterTransmissionDistanceMax", tLocal35.f20);
    tLocal35.f24 = sub_00000001430331E0(pArg1, (void*)"SimulationNormalIntensity", tLocal35.f24);
    tLocal35.f28 = sub_00000001430331E0(pArg1, (void*)"SimulationFlowSpeed", tLocal35.f28);
    tLocal35.f2C = sub_00000001430331E0(pArg1, (void*)"SimulationTextureScale", tLocal35.f2C);
    tLocal35.f30 = sub_00000001430331E0(pArg1, (void*)"SimulationDisplacementScale", tLocal35.f30);
    tLocal35.f34 = sub_00000001430331E0(pArg1, (void*)"WaterFlowNormalIntensity", tLocal35.f34);
    tLocal35.f38 = sub_00000001430331E0(pArg1, (void*)"WaterFlowNormalSpeed", tLocal35.f38);
    tLocal35.f3C = sub_00000001430331E0(pArg1, (void*)"WaterFlowNormalTextureScale", tLocal35.f3C);
    tLocal35.f40 = sub_00000001430331E0(pArg1, (void*)"WaterFlowNormalDetailTextureScale", tLocal35.f40);
    tLocal35.f44 = sub_00000001430331E0(pArg1, (void*)"WaterFlowNormalDetailIntensity", tLocal35.f44);
    tLocal35.f4C = sub_00000001430331E0(pArg1, (void*)"WaterFlowIntensity", tLocal35.f4C);
    tLocal35.f48 = sub_00000001430331E0(pArg1, (void*)"WaterFlowDirection", tLocal35.f48);
    Object_14303CB40_19 tLocal38;
    Object_14303CB40_18 tLocal39;
    tLocal39 = *(Object_14303CB40_18*)sub_0000000143032EC0((Object_143032EC0_1*)(&tLocal38), (Object_143032EC0_3*)pArg1, (void*)"FoamAlbedo", *(Object_14303CB40_18*)(&tLocal35.n50));
    *(Object_14303CB40_18*)(&tLocal35.n50) = tLocal39;
    tLocal35.f5C = sub_00000001430331E0(pArg1, (void*)"ShoreFoamDepth", tLocal35.f5C);
    tLocal35.f60 = sub_00000001430331E0(pArg1, (void*)"ShoreFoamAnimationSpeed", tLocal35.f60);
    tLocal35.f64 = sub_00000001430331E0(pArg1, (void*)"ShoreFoamTextureScale", tLocal35.f64);
    tLocal35.f68 = sub_00000001430331E0(pArg1, (void*)"Roughness", tLocal35.f68);
    sub_00000001430B5FD0(&tLocal6, pLocal2, nArg3, (Object_1430B5FD0_1*)(&tLocal35));
    Object_14303CB40_21 tLocal40;
    sub_0000000143058E50(&tLocal40);
    void* pLocal41;
    sub_0000000143056130(&pLocal41, &pLocal2);
    void* pLocal42 = sub_0000000143061E30((Object_143061E30*)(&tLocal40), (void*)4194304, Object_142B6DD10(&tLocal16));
    void* pLocal43 = sub_0000000143054680(&tLocal18);
    void* pLocal44 = sub_0000000143055700(&tLocal18);
    Object_14303CB40_22 tLocal45;
    sub_0000000143057170(&tLocal45, pLocal43, pLocal44);
    void* pLocal46 = sub_0000000143062060((Object_143062060*)pLocal42, 2, &tLocal45);
    void* pLocal47 = sub_0000000143054680(&tLocal19);
    void* pLocal48 = sub_0000000143055700(&tLocal19);
    Object_14303CB40_23 tLocal49;
    sub_0000000143057170(&tLocal49, pLocal47, pLocal48);
    void* pLocal50 = sub_0000000143062060((Object_143062060*)pLocal46, 10, &tLocal49);
    Object_14303CB40_24 tLocal51;
    sub_000000014304AD40(&tLocal51, pLocal41);
    void* pLocal52 = sub_0000000143060720((Object_143060720*)pLocal50, 21, 144, &tLocal51);
    Object_14303CB40_25 tLocal53;
    sub_000000014304AD40(&tLocal53, pLocal41);
    void* pLocal54 = sub_0000000143060720((Object_143060720*)pLocal52, 7, 144, &tLocal53);
    sub_000000014305FE30((Object_14305FE30*)pLocal54, pLocal8);
    sub_0000000142C9C9D0(&tLocal53);
    sub_0000000142C9C9D0(&tLocal51);
    Create_14315E0B0((Object_14315E0B0_2*)pLocal1, (void*)"WaterMaterial", &tLocal19, (Object_14315E0B0_3*)(&tLocal40));
    void* pLocal55;
    sub_0000000143061FD0((Object_143061FD0*)pLocal1, Object_14304A7E0(((Object_14303CB40_26*)sub_0000000143055CF0(&pLocal55, &pLocal2))->p00));
    void* pLocal56 = pLocal1;
    sub_000000014305A7D0(&tLocal40);
    ((Array_1407D2E40*)(&tLocal19))->Array_1407D2E40::~Array_1407D2E40();
    ((Array_1407D2E40*)(&tLocal18))->Array_1407D2E40::~Array_1407D2E40();
    ((SharedRef_1407E4300*)(&tLocal16))->SharedRef_1407E4300::~SharedRef_1407E4300();
    sub_000000014033A5B0(&tLocal6);
    return pLocal56;
}
