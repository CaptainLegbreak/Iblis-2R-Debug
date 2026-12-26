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
bool sub_0000000141547B10(D2AssertSite*, const char*, const void*, const void*);   // 0x0000000141547B10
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
struct Names_149A81078
{
    const char* a00[4];
};
struct Span_143055820
{
    Span_143055820(const Names_149A81078&);   // 0x000000014304A4E0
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
struct View_143057170
{
    View_143057170(void*, void*);   // 0x0000000143057170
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
struct Lambda_1430563C0
{
    float f00;
};
Lambda_1430563C0& sub_00000001430563C0(Lambda_1430563C0*, const float&);   // 0x00000001430563C0
struct Lambda_1430564D0
{
    float f00;
};
Lambda_1430564D0& sub_00000001430564D0(Lambda_1430564D0*, const float&);   // 0x00000001430564D0
struct Lambda_143056100
{
    float f00;
};
Lambda_143056100& sub_0000000143056100(Lambda_143056100*, const float&);   // 0x0000000143056100
struct Lambda_143055C90
{
    float f00;
};
Lambda_143055C90& sub_0000000143055C90(Lambda_143055C90*, const float&);   // 0x0000000143055C90
struct Lambda_143056320
{
    float f00;
};
Lambda_143056320& sub_0000000143056320(Lambda_143056320*, const float&);   // 0x0000000143056320
struct Function_142C9C9D0
{
    Function_142C9C9D0(Lambda_1430563C0);   // 0x000000014304B290
    Function_142C9C9D0(Lambda_1430564D0);   // 0x000000014304B3A0
    Function_142C9C9D0(Lambda_143056100);   // 0x000000014304AC30
    Function_142C9C9D0(Lambda_143055C90);   // 0x000000014304A6D0
    Function_142C9C9D0(Lambda_143056320);   // 0x000000014304B070
    ~Function_142C9C9D0();   // 0x0000000142C9C9D0
    void* p00;
    char a08[32];
};
struct Pass_143061E30
{
    Pass_143061E30* sub_000000014305FE30(void*);   // 0x000000014305FE30
    Pass_143061E30* sub_000000014305FEE0(const Blend_142C99C00&);   // 0x000000014305FEE0
    Pass_143061E30* sub_0000000143061040(const Blend_142C99D20&);   // 0x0000000143061040
    Pass_143061E30* sub_0000000143062020(const Depth_142C99F50&);   // 0x0000000143062020
    Pass_143061E30* sub_0000000143061350(int);   // 0x0000000143061350
    Pass_143061E30* sub_0000000143061F90(const Depth_142C99DE0&);   // 0x0000000143061F90
    Pass_143061E30* sub_0000000143062060(int, const View_143057170&);   // 0x0000000143062060
    Pass_143061E30* sub_0000000143060720(int, int, const Function_142C9C9D0&);   // 0x0000000143060720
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
extern const Names_149A81078 g_0000000149A81078;   // 0x0000000149A81078
struct Info_1410249B0
{
    Info_1410249B0() = default;
    Info_1410249B0(int);
    int n00;
    int n04;
    bool n08;
    int n0C;
    int n10;
    int n14;
    int n18;
    int n1C;
    int n20;
    int n24;
    int n28;
    int n2C;
    int n30;
    int n34;
    int n38;
    int n3C;
    int n40;
    int n44;
    int n48;
    int n4C;
    int n50;
    int n54;
    int n58;
    int n5C;
    int n60;
    int n64;
    int n68;
    int n6C;
    int n70;
    int n74;
    int n78;
    int n7C;
    int n80;
    int n84;
    int n88;
    int n8C;
    int n90;
    int n94;
    int n98;
    int n9C;
    int nA0;
    int nA4;
    int nA8;
    int nAC;
    int nB0;
    int nB4;
    int nB8;
    int nBC;
    int nC0;
    int nC4;
    int nC8;
    int nCC;
    int nD0;
    int nD4;
    int nD8;
};
struct Renderer_142B78350
{
    const Info_1410249B0& sub_00000001410249B0();   // 0x00000001410249B0
};
Renderer_142B78350* sub_0000000142B78350();   // 0x0000000142B78350
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
struct ModelPasses_143056710
{
    ModelPasses_143056710(Passes_143058E50&, void*&, Params_143057B20&, Depth_142C99DE0&);   // 0x0000000143056710
    void sub_000000014305E010(unsigned long long, const float&, ShaderPtr_142B6DD10, int);   // 0x000000014305E010
    void* p00;
    void* p08;
    void* p10;
    void* p18;
};

// 0x000000014303E610
void* sub_000000014303E610(Material_143033530* pArg1, Reported* pArg2, Unit_143036B10* pArg3)
{
    Renderer_142B78350* pLocal1 = sub_0000000142B78350();
    bool hasBoneData = pArg3->sub_0000000143033420();
    bool hasVertexColor = pArg3->sub_0000000143036B10();
#line 1720 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\mesh.cpp"
    BC_ASSERT_HAND((hasBoneData != hasVertexColor || !hasBoneData), (&c0 = *(Reported* const*)(&pArg2), &c1 = *(Reported* const*)(&pArg3)), "(hasBoneData != hasVertexColor) || !hasBoneData", "\"Foliage meshes with vertex color cannot also have bone data!\"", sub_0000000141547B10, "Foliage meshes with vertex color cannot also have bone data!", &c0->n00, &c1->n00);
    if (false)
    {
        sub_00000001408D5890(&hasBoneData);
    }
    void* pLocal4 = g_000000014B0284D0;
    int nLocal5 = pArg3->sub_00000001430332A0();
    if (nLocal5 == 4)
    {
        pLocal4 = g_000000014B0284F0;
    }
    else if (nLocal5 == 8)
    {
        pLocal4 = g_000000014B0284F8;
    }
    else if (hasVertexColor)
    {
        pLocal4 = g_000000014B0284E0;
    }
    bool nLocal6 = pArg1->sub_0000000143038910("IsDoubleSided", false);
    float fThreshold = pArg1->sub_00000001430331E0("AlphaThreshold", 0.5f);
    Params_143057B20 tParams;
    if (!pArg1->sub_0000000143033530(g_0000000149A81078, &tParams))
    {
        return 0;
    }
    Passes_143058E50 tPasses;
    tPasses.sub_0000000143061310(8).sub_0000000143061310(hasVertexColor ? 4 : 0);
    Depth_142C99DE0 tRaster;
    tRaster.n01 = nLocal6 ? (unsigned char)0 : (unsigned char)2;
    ShaderDefines tList1 = { ShaderDefine((ShaderFlag*)12, (unsigned char)hasVertexColor), ShaderDefine(17, nLocal5) };
    ShaderDefines tList2 = { ShaderDefine(30, 1) };
    Info_1410249B0 tInfo = pLocal1->sub_00000001410249B0();
    bool nLocal16 = tInfo.n08;
    float fScale = nLocal16 ? 1.0f : 0.5f;
    Shader_1407E4300 tShader1 = sub_0000000142B63A00()->LoadShader("models_v", tList1, "foliage_p", { ShaderDefine(30, 0), ShaderDefine(32, 1) }, 0, 0);
    Blend_142C99C00 tBlend1;
    sub_0000000142E771A0(&tBlend1);
    if (nLocal16)
    {
        float fLocal26 = fThreshold;
        Blend_142C99D20 tState1;
        tState1.n00 = 1;
        tState1.n01 = 0;
        Lambda_1430563C0 tLambda1;
        tPasses.sub_0000000143061E30(2, tShader1)->sub_0000000143061040(tState1)->sub_000000014305FEE0(tBlend1)->sub_000000014305FE30(pLocal4)->sub_0000000143062060(10, { tParams.sub_0000000142B56DF0(), tParams.sub_0000000142B58060() })->sub_0000000143061F90(tRaster)->sub_0000000143060720(21, 4, sub_00000001430563C0(&tLambda1, fLocal26));
    }
    {
        float fLocal38 = fThreshold * fScale;
        Shader_1407E4300 tShader2 = sub_0000000142B63A00()->LoadShader("models_v", tList1, "foliage_p", { ShaderDefine(30, 0), ShaderDefine(32, 0) }, 0, 0);
        Blend_142C99D20 tState2;
        tState2.n01 = 0;
        tState2.n02 = 2;
        Depth_142C99F50 tDepth;
        sub_0000000142E77330(&tDepth);
        Lambda_1430564D0 tLambda2;
        tPasses.sub_0000000143061E30(1, tShader2)->sub_0000000143061040(tState2)->sub_0000000143062020(tDepth)->sub_000000014305FE30(pLocal4)->sub_0000000143062060(10, { tParams.sub_0000000142B56DF0(), tParams.sub_0000000142B58060() })->sub_0000000143061F90(tRaster)->sub_0000000143060720(21, 4, sub_00000001430564D0(&tLambda2, fLocal38));
    }
    {
        float fLocal62 = fThreshold;
        Shader_1407E4300 tShader3 = sub_0000000142B63A00()->LoadShader("models_shadows_v", tList1, "ghost_depth_dither_p", tList2, 0, 0);
        Blend_142C99D20 tState3;
        sub_0000000142E77270(&tState3);
        Blend_142C99C00 tBlend2;
        sub_0000000142E772A0(&tBlend2);
        Blend_142C99D20 tState4;
        sub_0000000142E77300(&tState4);
        Lambda_143056100 tLambda3;
        tPasses.sub_0000000143061E30(0x1000000, tShader1)->sub_000000014305FEE0(tBlend1)->sub_0000000143061040(tState3)->sub_000000014305FE30(pLocal4)->sub_0000000143062060(10, { tParams.sub_0000000142B56DF0(), tParams.sub_0000000142B58060() })->sub_0000000143060720(21, 4, sub_0000000143056100(&tLambda3, fLocal62))->sub_0000000143061350(256);
        Lambda_143055C90 tLambda4;
        tPasses.sub_0000000143061E30(0x20000000, tShader3)->sub_000000014305FEE0(tBlend2)->sub_0000000143061040(tState4)->sub_000000014305FE30(pLocal4)->sub_0000000143062060(10, { tParams.sub_0000000142B56DF0(), tParams.sub_0000000142B58060() })->sub_0000000143060720(21, 4, sub_0000000143055C90(&tLambda4, fLocal62))->sub_0000000143061350(256);
    }
    {
        float fLocal94 = fThreshold;
        Shader_1407E4300 tShader4 = sub_0000000142B63A00()->LoadShader("models_shadows_v", tList1, "alpha_threshold_shadows_p", { ShaderDefine(30, 1) }, 0, 0);
        Shader_1407E4300 tShader5 = sub_0000000142B63A00()->LoadShader("models_shadows_v", tList1, "alpha_threshold_velocity_p", { ShaderDefine(30, 1) }, 0, 0);
        ModelPasses_143056710 tModel(tPasses, pLocal4, tParams, tRaster);
        tModel.sub_000000014305E010(0x2000, fLocal94, tShader4, 0);
        tModel.sub_000000014305E010(0x4000, fLocal94, tShader4, 0);
        tModel.sub_000000014305E010(0x10000, fLocal94, tShader4, 0);
        float fLocal113 = fThreshold * fScale;
        tModel.sub_000000014305E010(4, fLocal113, tShader5, 0);
        tModel.sub_000000014305E010(0x800000, fLocal113, tShader4, 256);
    }
    {
        float fLocal114 = fThreshold;
        Shader_1407E4300 tShader6 = sub_0000000142B63A00()->LoadShader("models_shadows_v", tList1, "alpha_threshold_shadows_point_p", { ShaderDefine(30, 1) }, 0, 0);
        Lambda_143056320 tLambda5;
        tPasses.sub_0000000143061E30(0x8000, tShader6)->sub_000000014305FE30(pLocal4)->sub_0000000143062060(10, { tParams.sub_0000000142B56DF0(), tParams.sub_0000000142B58060() })->sub_0000000143061F90(tRaster)->sub_0000000143060720(21, 4, sub_0000000143056320(&tLambda5, fLocal114));
    }
    {
        Shader_1407E4300 tShader7 = sub_0000000142B63A00()->LoadShader("models_shadows_v", tList1, "models_hash_p", {}, 0, 0);
        Blend_142C99D20 tState5;
        tState5.n00 = 1;
        tState5.n01 = 0;
        tState5.n02 = 2;
        tPasses.sub_0000000143061E30(0x80000000, tShader7)->sub_000000014305FE30(pLocal4)->sub_0000000143062060(10, { tParams.sub_0000000142B56DF0(), tParams.sub_0000000142B58060() })->sub_0000000143061040(tState5)->sub_0000000143061F90(tRaster);
    }
    Material_14315E0B0* pLocal149 = sub_000000014315E020();
    pLocal149->Create_14315E0B0("FoliageMaterial", tParams, tPasses);
    return pLocal149;
}
