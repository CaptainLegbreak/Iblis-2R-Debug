// iblis: std:c++17
#include <string.h>
#include "D2Assert.h"

#define D2_CAPTURES(...) __VA_ARGS__
struct Reported
{
    char n00;
};

// A check whose report gets members of the objects it speaks of, or values worked out from them.
#define BC_ASSERT_HAND(expr, captures, text, message, report, ...) \
    ((expr) || ([D2_CAPTURES captures](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0)))
bool sub_0000000142F07460(D2AssertSite*, const char*, const void*, const void*);   // 0x0000000142F07460
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
#include <initializer_list>
struct ShaderFlag;
struct ShaderDefine
{
    // the original's first parameter is the same define id in both; the tools tell two marked overloads apart only by
    // a class name in the first parameter, so the flag's is declared as a pointer here
    ShaderDefine(ShaderFlag*, unsigned char);   // 0x0000000143058D00
    ShaderDefine(int, int);   // 0x0000000142C94E70
    int id;
    const char* name;
    int value;
};
typedef std::initializer_list<ShaderDefine> ShaderDefines;
struct Shader_1407E4300
{
    Shader_1407E4300(const Shader_1407E4300&);
    ~Shader_1407E4300();   // 0x0000000142B6E9B0
    void* p00;
    void* p08;
};
struct Texture_1410668D0
{
    Texture_1410668D0(const Texture_1410668D0&);
    ~Texture_1410668D0();   // 0x00000001410668D0
    void* p00;
};
struct Params_143057B20
{
    Params_143057B20();   // 0x0000000143057B20
    ~Params_143057B20();   // 0x000000014305A350
    void sub_0000000142D9C7B0(Texture_1410668D0&&);   // 0x0000000142D9C7B0
    void* sub_0000000142B56DF0();   // 0x0000000142B56DF0
    void* sub_0000000142B58060();   // 0x0000000142B58060
    long long a00[18];
};
struct Names_149A80FF0
{
    const char* a00[2];
};
struct Span_143055820
{
    Span_143055820(const Names_149A80FF0&);   // 0x000000014304A4A0
    void* p00;
    void* p08;
};
struct Material_143033530
{
    bool sub_0000000143033530(const Span_143055820&, Params_143057B20*);   // 0x0000000143033530
    bool sub_0000000143038910(const char*, bool);   // 0x0000000143038910
    float sub_00000001430331E0(const char*, float);   // 0x00000001430331E0
};
struct Pair_143032DA0
{
    float a00[3];
    float a0C[3];
    float a18[10];
};
struct Unit_143036B10
{
    bool sub_0000000143036B10();   // 0x0000000143036B10
    bool sub_0000000143033420();   // 0x0000000143033420
    unsigned char sub_00000001430332A0();   // 0x00000001430332A0
    Pair_143032DA0 sub_0000000143032DA0();   // 0x0000000143032DA0
};
struct Blend_142C99D20
{
    Blend_142C99D20();   // 0x0000000142C99D20
    unsigned char n00;
    unsigned char n01;
    unsigned char n02;
    unsigned char n03;
};
struct Depth_142C99DE0
{
    Depth_142C99DE0();   // 0x0000000142C99DE0
    unsigned char n00;
    unsigned char n01;
    unsigned char n02;
    int n04;
    float f08;
    float f0C;
    unsigned char n10;
};
struct ShaderPtr_142B6DD10
{
    ShaderPtr_142B6DD10(const Shader_1407E4300&);   // 0x0000000142B6DD10
    ShaderPtr_142B6DD10(const ShaderPtr_142B6DD10&);
    void* p00;
    void* p08;
};
struct Depth_142C99F50
{
    Depth_142C99F50();   // 0x0000000142C99F50
    unsigned char n00;
    unsigned char n01;
    unsigned char n02;
    struct Side
    {
        unsigned char n00;
        unsigned char n01;
        unsigned char n02;
        unsigned char n03;
    } t03, t07;
};
struct Blend_142C99C00
{
    Blend_142C99C00();   // 0x0000000142C99C00
    unsigned char n00;
    unsigned char n01;
    struct Target
    {
        unsigned char n00;
        unsigned char n01;
        unsigned char n02;
        unsigned char n03;
        unsigned char n04;
        unsigned char n05;
        unsigned char n06;
        unsigned char n07;
    } a02[8];
};
struct Pass_143061E30
{
    Pass_143061E30* sub_000000014305FE30(void*);   // 0x000000014305FE30
    Pass_143061E30* sub_000000014305FEE0(const Blend_142C99C00&);   // 0x000000014305FEE0
    Pass_143061E30* sub_0000000143061040(const Blend_142C99D20&);   // 0x0000000143061040
    Pass_143061E30* sub_0000000143062020(const Depth_142C99F50&);   // 0x0000000143062020
    Pass_143061E30* sub_0000000143061350(int);   // 0x0000000143061350
};
struct Passes_143058E50
{
    Passes_143058E50();   // 0x0000000143058E50
    ~Passes_143058E50();   // 0x000000014305A7D0
    Pass_143061E30* sub_0000000143061E30(unsigned long long, ShaderPtr_142B6DD10);   // 0x0000000143061E30
    Passes_143058E50& sub_0000000143061310(int);   // 0x0000000143061310
    void* p00;
    void* p08;
    void* p10;
    void* p18;
    int n20;
};
struct Material_14315E0B0
{
    void Create_14315E0B0(const char*, const Params_143057B20&, const Passes_143058E50&);   // 0x000000014315E0B0
};
struct ShaderManager
{
    Shader_1407E4300 LoadShader(const char*, ShaderDefines, const char*, ShaderDefines, void*, void*);   // 0x0000000142B63F90
};
ShaderManager* sub_0000000142B63A00();   // 0x0000000142B63A00
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
Material_14315E0B0* sub_000000014315E020();   // 0x000000014315E020
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
extern void* g_000000014B0284D0;   // 0x000000014B0284D0
extern void* g_000000014B0284F0;   // 0x000000014B0284F0
extern void* g_000000014B0284F8;   // 0x000000014B0284F8
void sub_0000000142E77330(Depth_142C99F50*);   // 0x0000000142E77330
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void sub_0000000143036BE0(Depth_142C99F50*, int, bool);   // 0x0000000143036BE0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void sub_0000000142E771A0(Blend_142C99C00*);   // 0x0000000142E771A0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
extern void* g_000000014B0284E0;   // 0x000000014B0284E0
void sub_0000000142E77270(Blend_142C99D20*);   // 0x0000000142E77270
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void sub_0000000142E77300(Blend_142C99D20*);   // 0x0000000142E77300
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void sub_0000000142E772A0(Blend_142C99C00*);   // 0x0000000142E772A0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void sub_00000001408D5890(void*);   // 0x00000001408D5890
extern const Names_149A80FF0 g_0000000149A80FF0;   // 0x0000000149A80FF0
struct ModelPasses_143056560
{
    ModelPasses_143056560(Passes_143058E50&, void*&, Params_143057B20&, Depth_142C99DE0&, float&);   // 0x0000000143056560
    Pass_143061E30* sub_000000014304D690(unsigned long long, ShaderPtr_142B6DD10);   // 0x000000014304D690
    void* p00;
    void* p08;
    void* p10;
    void* p18;
    void* p20;
};

// 0x000000014303AA50
void* sub_000000014303AA50(Material_143033530* pArg1, Reported* pArg2, Unit_143036B10* pArg3, int nArg4)
{
    bool hasBoneData = pArg3->sub_0000000143033420();
    bool hasVertexColor = pArg3->sub_0000000143036B10();
#line 1063 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\mesh.cpp"
    BC_ASSERT_HAND((hasBoneData != hasVertexColor) || !hasBoneData, (&c0 = *(Reported* const*)(&pArg2), &c1 = *(Reported* const*)(&pArg3)), "(hasBoneData != hasVertexColor) || !hasBoneData", "\"AlphaThreshold meshes with vertex color cannot also have bone data!\"", sub_0000000142F07460, "AlphaThreshold meshes with vertex color cannot also have bone data!", &c0->n00, &c1->n00);
    if (false)
    {
        sub_00000001408D5890(&hasBoneData);
    }
    void* pLocal3 = g_000000014B0284D0;
    int nLocal4 = pArg3->sub_00000001430332A0();
    if (nLocal4 == 4)
    {
        pLocal3 = g_000000014B0284F0;
    }
    else if (nLocal4 == 8)
    {
        pLocal3 = g_000000014B0284F8;
    }
    else if (hasVertexColor)
    {
        pLocal3 = g_000000014B0284E0;
    }
    bool nLocal5 = hasVertexColor;
    ShaderDefines tList1 = { ShaderDefine((ShaderFlag*)12, (unsigned char)hasVertexColor), ShaderDefine(17, nLocal4) };
    ShaderDefines tList2 = { ShaderDefine(30, 1) };
    ShaderDefines tList3 = { ShaderDefine(30, 0), ShaderDefine(32, 0) };
    ShaderDefines tList4 = { ShaderDefine(30, 1), ShaderDefine(32, 1) };
    Shader_1407E4300 tShader1 = sub_0000000142B63A00()->LoadShader("models_v", tList1, "alpha_threshold_p", tList3, 0, 0);
    Shader_1407E4300 tShader2 = sub_0000000142B63A00()->LoadShader("models_v", tList1, "alpha_threshold_p", tList4, 0, 0);
    Shader_1407E4300 tShader3 = sub_0000000142B63A00()->LoadShader("models_shadows_v", tList1, "alpha_threshold_shadows_p", tList2, 0, 0);
    Shader_1407E4300 tShader4 = sub_0000000142B63A00()->LoadShader("models_shadows_v", tList1, "alpha_threshold_velocity_p", tList2, 0, 0);
    Shader_1407E4300 tShader5 = sub_0000000142B63A00()->LoadShader("models_shadows_v", tList1, "alpha_threshold_shadows_dither_p", tList2, 0, 0);
    Shader_1407E4300 tShader6 = sub_0000000142B63A00()->LoadShader("models_shadows_v", tList1, "alpha_threshold_shadows_point_p", tList2, 0, 0);
    Shader_1407E4300 tShader7 = sub_0000000142B63A00()->LoadShader("models_shadows_v", tList1, "ghost_depth_dither_p", tList2, 0, 0);
    Shader_1407E4300 tShader8 = sub_0000000142B63A00()->LoadShader("models_grass_force_v", tList1, "models_grass_force_p", {}, 0, 0);
    float fThreshold = 0.5f;
    fThreshold = pArg1->sub_00000001430331E0("AlphaThreshold", fThreshold);
    bool nLocal61 = pArg1->sub_0000000143038910("IsDoubleSided", false);
    Params_143057B20 tParams;
    if (!pArg1->sub_0000000143033530(g_0000000149A80FF0, &tParams))
    {
        return 0;
    }
    Blend_142C99D20 tState1;
    tState1.n00 = 1;
    tState1.n01 = 0;
    Blend_142C99D20 tState2;
    tState2.n01 = 0;
    tState2.n02 = 2;
    Blend_142C99D20 tState3;
    sub_0000000142E77270(&tState3);
    Blend_142C99C00 tBlend1;
    sub_0000000142E771A0(&tBlend1);
    Blend_142C99C00 tBlend2;
    sub_0000000142E772A0(&tBlend2);
    Blend_142C99D20 tState4;
    sub_0000000142E77300(&tState4);
    Blend_142C99D20 tState5;
    tState5.n00 = 0;
    tState5.n01 = 0;
    Blend_142C99C00 tBlend3;
    tBlend3.a02[0].n00 = 1;
    tBlend3.a02[0].n01 = 1;
    tBlend3.a02[0].n02 = 1;
    tBlend3.a02[0].n03 = 0;
    Depth_142C99F50 tDepth1;
    sub_0000000143036BE0(&tDepth1, nArg4, nLocal61);
    Passes_143058E50 tPasses;
    tPasses.sub_0000000143061310(8).sub_0000000143061310(nLocal5 ? 4 : 0);
    Depth_142C99DE0 tRaster;
    tRaster.n01 = nLocal61 ? (unsigned char)0 : (unsigned char)2;
    ModelPasses_143056560 tModel(tPasses, pLocal3, tParams, tRaster, fThreshold);
    tModel.sub_000000014304D690(4, tShader4)->sub_0000000143062020(tDepth1);
    Depth_142C99F50 tDepth2;
    sub_0000000142E77330(&tDepth2);
    tModel.sub_000000014304D690(1, tShader1)->sub_0000000143061040(tState2)->sub_0000000143062020(tDepth2);
    tModel.sub_000000014304D690(0x800000, tShader3)->sub_0000000143061350(256);
    tModel.sub_000000014304D690(0x1000000, tShader2)->sub_000000014305FEE0(tBlend1)->sub_0000000143061040(tState3)->sub_0000000143061350(256);
    tModel.sub_000000014304D690(0x20000000, tShader7)->sub_000000014305FEE0(tBlend2)->sub_0000000143061040(tState4)->sub_0000000143061350(256);
    for (long long nFlag : { 0x2000LL, 0x10000LL })
    {
        tModel.sub_000000014304D690(nFlag, tShader3);
    }
    tModel.sub_000000014304D690(0x4000, tShader5);
    tModel.sub_000000014304D690(0x8000, tShader6);
    tModel.sub_000000014304D690(0x4000000, tShader8)->sub_0000000143061040(tState5)->sub_000000014305FEE0(tBlend3);
    {
        Shader_1407E4300 tShader9 = sub_0000000142B63A00()->LoadShader("models_shadows_v", tList1, "models_hash_p", {}, 0, 0);
        Blend_142C99D20 tState6;
        tState6.n00 = 1;
        tState6.n01 = 0;
        tState6.n02 = 2;
        tModel.sub_000000014304D690(0x80000000, tShader9)->sub_0000000143061040(tState6);
    }
    Material_14315E0B0* pLocal97 = sub_000000014315E020();
    pLocal97->Create_14315E0B0("AlphaThresholdMaterial", tParams, tPasses);
    return pLocal97;
}
