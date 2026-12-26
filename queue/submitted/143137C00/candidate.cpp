// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_14033A3B0;
struct Object_14038C210;
struct Object_14038C210_1;
struct Object_14101D2E0;
struct Object_141027E40_1;
struct Object_141457010_1;
struct Object_142D55430_3;
struct Object_142D55430_4;
struct Object_142E75E50_19;
struct Object_142E76B10;
struct Object_142E81080;
struct Object_142EF64C0;
struct Object_142EF6CC0;
struct Object_142EF6D20;
struct Object_142EF9930;
struct Object_142EF9930_1;
struct Object_142F9FBC0_1;
struct Object_14302E2D0_1;
struct sub_0000000142E6F140_Object;
struct sub_0000000142EF6520_Object;
struct Object_143137C00;
struct Object_143137C00_1;
struct Object_143137C00_2;
struct Object_143137C00_3;
struct Object_143137C00_4;
struct Object_143137C00_4;
struct Object_143137C00_4;
struct Object_143137C00_7;
struct Object_143137C00_8;
struct Object_143137C00_8;
struct Object_143137C00_8;
struct Object_143137C00_8;
struct Object_143137C00_8;
struct Object_143137C00_13;
struct Object_143137C00_14;
struct Object_143137C00_14;
struct Object_143137C00_16;
struct Object_143137C00_17;
struct Object_143137C00_18;
struct Object_143137C00_19;
struct Object_143137C00_20;
struct Object_143137C00_21;
struct Object_143137C00_22;
struct Object_143137C00
{
    void* _unk0x00[2];
};
struct Object_143137C00_1
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    void* p10;                          // 0x10
};
struct Object_143137C00_2
{
    double f00;                         // 0x00
};
struct Object_143137C00_3
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};
struct Object_143137C00_4
{
    int _unk0x00[3];
};
struct Object_143137C00_7
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
};
struct Object_143137C00_8
{
    long long _unk0x00[8];
};
struct Object_143137C00_13
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x1D7];
    int n1E0;                           // 0x1E0
    int n1E4;                           // 0x1E4
};
struct Object_143137C00_14
{
    Object_143137C00_14() = default;
    Object_143137C00_14(int, int, int);
    void* _unk0x00[3];
};
struct Object_143137C00_16
{
    long long _unk0x00[62];
};
struct Object_143137C00_17
{
    void* p00;                          // 0x00
};
struct Object_143137C00_18
{
    void* _unk0x00[2];
};
struct Object_143137C00_19
{
    void* _unk0x00[2];
};
struct Object_143137C00_20
{
    void* _unk0x00[2];
};
struct Object_143137C00_21
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
    float f0C;                          // 0x0C
    float f10;                          // 0x10
    float f14;                          // 0x14
};
struct Object_143137C00_22
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Interface_143137C00
{
    virtual void vf0();
    virtual void* vf1();
};

extern char g_0000000147E1C3F0[];   // 0x0000000147E1C3F0
extern float g_0000000149A62C40;   // 0x0000000149A62C40
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_000000014038C210(Object_14038C210*, Object_14038C210_1*);   // 0x000000014038C210
int sub_0000000140571070(int);   // 0x0000000140571070
float bcGetX(__m128);   // 0x00000001406EA8B0
// iblis: differs a struct is passed by value
float bcGetZ(__m128);   // 0x00000001406EA8E0
// iblis: differs a struct is passed by value
void* sub_000000014101D2E0(Object_14101D2E0*);   // 0x000000014101D2E0
Object_143137C00_8 sub_0000000141027E40(void*, Object_141027E40_1*);   // 0x0000000141027E40
// iblis: differs it hands back a struct
Object_143137C00_4 sub_0000000141457010(Object_141457010_1*);   // 0x0000000141457010
// iblis: differs it hands back a struct
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
void* sub_0000000142B837F0(void*);   // 0x0000000142B837F0
void* sub_0000000142CC6010(void*);   // 0x0000000142CC6010
void Render_142D55430(Object_142D55430_3*, Object_142D55430_4*, void*, void*);   // 0x0000000142D55430
void* sub_0000000142D57020();   // 0x0000000142D57020
__m128 sub_0000000142D578E0(float);   // 0x0000000142D578E0
unsigned char* sub_0000000142E6E5B0(sub_0000000142E6F140_Object*);   // 0x0000000142E6E5B0
Object_143137C00_14 sub_0000000142E75E50(void*, void*, void*, Object_142E75E50_19*, void*, void*, void*, void*, void*, int);   // 0x0000000142E75E50
// iblis: differs it hands back a struct
void sub_0000000142E76B10(void*, Object_142E76B10*);   // 0x0000000142E76B10
void* sub_0000000142E81080(Object_142E81080*, void*, void*);   // 0x0000000142E81080
void* sub_0000000142E81520(void*, void*);   // 0x0000000142E81520
void sub_0000000142EF4D80(void*);   // 0x0000000142EF4D80
void sub_0000000142EF4E30(void*, int, char const*);   // 0x0000000142EF4E30
void sub_0000000142EF64C0(Object_142EF64C0*, void*);   // 0x0000000142EF64C0
void sub_0000000142EF6520(sub_0000000142EF6520_Object*);   // 0x0000000142EF6520
void sub_0000000142EF6CC0(Object_142EF6CC0*, void*);   // 0x0000000142EF6CC0
float sub_0000000142EF6D20(Object_142EF6D20*, void*);   // 0x0000000142EF6D20
void* sub_0000000142EF8B50();   // 0x0000000142EF8B50
float sub_0000000142EF9590(void*, void*, void*, void*, unsigned char);   // 0x0000000142EF9590
void sub_0000000142EF9930(Object_142EF9930_1*, Object_142EF9930*);   // 0x0000000142EF9930
void* sub_0000000142F9FBC0(Object_142F9FBC0_1*, void*, float);   // 0x0000000142F9FBC0
void* sub_000000014302E2D0(Object_14302E2D0_1*);   // 0x000000014302E2D0
void sub_00000001430C1AF0(void*, void*, unsigned char);   // 0x00000001430C1AF0
Object_143137C00_8 sub_000000014379A630(void*, void*, void*);   // 0x000000014379A630
// iblis: differs it hands back a struct
Object_143137C00_8 bcMtx44_RH_Ortho(float, float, float, float, float, float);   // 0x000000014379AC10
// iblis: differs it hands back a struct
Object_143137C00_8 bcInverse44(void*);   // 0x000000014379B630
// iblis: differs it hands back a struct

namespace TerrainHeightPass { void Render(Object_143137C00_13* pArg1, Object_143137C00_1* pArg2, void* pArg3, float fArg4); }
// 0x0000000143137C00
void TerrainHeightPass::Render(Object_143137C00_13* pArg1, Object_143137C00_1* pArg2, void* pArg3, float fArg4)
{
    Object_143137C00 tLocal1;
    ZoneScoped((Object_14033A3B0*)(&tLocal1), g_0000000147E1C3F0, 1);
    void* pLocal2 = sub_0000000142B837F0(sub_0000000142B78350());
    void* pLocal3 = pArg2->p10;
    void* pLocal4 = pArg2->p00;
    sub_0000000142EF4E30(pLocal4, -1, "Terrain Height");
    void* pLocal5 = sub_0000000142EF8B50();
    void* pLocal6 = pArg2->p00;
    sub_0000000142EF9590(pLocal5, pLocal6, (void*)"Terrain Height", 0, 0);
    Object_143137C00_2 tLocal7;
    *(void**)&tLocal7.f00 = sub_0000000142D57020();
    __m128 nLocal8 = sub_0000000142D578E0(fArg4);
    Object_143137C00_3 tLocal9;
    tLocal9.f00 = (float)(int)(bcGetX(nLocal8) / 10.0f) * 10.0f;
    tLocal9.f04 = (float)(int)(bcGetZ(nLocal8) / 10.0f) * 10.0f;
    sub_000000014038C210((Object_14038C210*)(&tLocal7), (Object_14038C210_1*)(&tLocal9));
    Object_143137C00_4 tLocal10 = sub_0000000141457010((Object_141457010_1*)"");
    Object_143137C00_4 tLocal11 = sub_0000000141457010((Object_141457010_1*)"");
    Object_143137C00_7 tLocal12;
    tLocal12.f00 = *(float*)&*(int*)((char*)&tLocal7 + 0);
    tLocal12.f04 = 512.0f;
    tLocal12.f08 = *(float*)&*(int*)((char*)&tLocal7 + 4);
    Object_143137C00_8 tLocal13 = sub_000000014379A630(&tLocal12, &tLocal11, &tLocal10);
    Object_143137C00_8 tLocal14 = bcMtx44_RH_Ortho(-g_0000000149A62C40, g_0000000149A62C40, -g_0000000149A62C40, g_0000000149A62C40, 0.0f, 4096.0f);
    Object_143137C00_8 tLocal15 = sub_0000000141027E40(&tLocal14, (Object_141027E40_1*)(&tLocal13));
    Object_143137C00_8 tLocal16 = bcInverse44(&tLocal13);
    void* pLocal17 = sub_000000014302E2D0((Object_14302E2D0_1*)(&pArg1->n1E0));
    void* pLocal18 = sub_000000014302E2D0((Object_14302E2D0_1*)(&pArg1->n1E0));
    void* pLocal19 = pLocal17;
    void* pLocal20 = pLocal18;
    void* pLocal21 = sub_0000000142E6E5B0((sub_0000000142E6F140_Object*)pLocal2);
    Object_143137C00_14 tLocal22;
    tLocal22 = sub_0000000142E75E50(pLocal3, pLocal21, &tLocal13, (Object_142E75E50_19*)(&tLocal14), &tLocal15, &tLocal15, &tLocal16, pLocal20, pLocal19, 0);
    sub_0000000142E76B10(pArg2->p00, (Object_142E76B10*)(&tLocal22));
    void* pLocal23 = &pArg1->n08;
    sub_00000001430C1AF0(pLocal23, pArg2, 9);
    Object_143137C00_16 tLocal24;
    sub_000000014101D2E0((Object_14101D2E0*)(&tLocal24));
    Object_143137C00_18 tLocal26;
    void* pLocal25 = sub_0000000142E81080((Object_142E81080*)(&tLocal24), &tLocal26, ((Object_143137C00_17*)sub_0000000142CC6010(&pArg1->n08))->p00);
    Object_143137C00_19 tLocal28;
    void* pLocal27 = sub_0000000142F9FBC0((Object_142F9FBC0_1*)pLocal25, &tLocal28, 1.0f);
    Object_143137C00_20 tLocal29;
    sub_0000000142E81520(pLocal27, &tLocal29);
    void* pLocal30 = pArg2->p00;
    sub_0000000142EF64C0((Object_142EF64C0*)pLocal30, &tLocal24);
    void* pLocal31 = pArg2->p00;
    Object_143137C00_21 tLocal32;
    tLocal32.f00 = 0.0f;
    tLocal32.f04 = 0.0f;
    tLocal32.f08 = (float)pArg1->n1E0;
    tLocal32.f0C = (float)pArg1->n1E4;
    tLocal32.f10 = 0.0f;
    tLocal32.f14 = 1.0f;
    sub_0000000142EF6CC0((Object_142EF6CC0*)pLocal31, &tLocal32);
    void* pLocal33 = pArg2->p00;
    Object_143137C00_22 tLocal34;
    tLocal34.n00 = 0;
    tLocal34.n04 = 0;
    tLocal34.n08 = sub_0000000140571070(pArg1->n1E0);
    tLocal34.n0C = sub_0000000140571070(pArg1->n1E4);
    sub_0000000142EF6D20((Object_142EF6D20*)pLocal33, &tLocal34);
    Render_142D55430((Object_142D55430_3*)pArg2, (Object_142D55430_4*)pArg3, ((Interface_143137C00*)pArg1)->vf1(), pLocal2);
    sub_0000000142EF6520((sub_0000000142EF6520_Object*)pArg2->p00);
    void* pLocal35 = &pArg1->n08;
    sub_00000001430C1AF0(pLocal35, pArg2, 5);
    void* pLocal36 = sub_0000000142EF8B50();
    void* pLocal37 = pArg2->p00;
    sub_0000000142EF9930((Object_142EF9930_1*)pLocal36, (Object_142EF9930*)pLocal37);
    sub_0000000142EF4D80(pArg2->p00);
    sub_000000014033AAB0(&tLocal1);
}
