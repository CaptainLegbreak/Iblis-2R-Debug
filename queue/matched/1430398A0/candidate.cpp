// iblis: std:c++17
#include <string.h>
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
struct Names_149A80F68
{
    const char* a00[4];
};
struct Names_149A80F90
{
    const char* a00[2];
};
struct Span_143055820
{
    Span_143055820(const Names_149A80F68&);   // 0x000000014304A4E0
    Span_143055820(const Names_149A80F90&);   // 0x000000014304A4A0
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
struct Lambda_143056240
{
    float f00;
};
Lambda_143056240& sub_0000000143056240(Lambda_143056240*, const float&);   // 0x0000000143056240
struct Lambda_143055EB0
{
    float f00;
};
Lambda_143055EB0& sub_0000000143055EB0(Lambda_143055EB0*, const float&);   // 0x0000000143055EB0
struct Lambda_143056960
{
    float f00;
};
Lambda_143056960& sub_0000000143056960(Lambda_143056960*, const float&);   // 0x0000000143056960
struct Vec4_143055E40
{
    Vec4_143055E40() = default;
    Vec4_143055E40(float, float, float, float);
    float f00;
    float f04;
    float f08;
    float f0C;
};
struct Lambda_143055E40
{
    Vec4_143055E40 f00;
};
Lambda_143055E40& sub_0000000143055E40(Lambda_143055E40*, const Vec4_143055E40&);   // 0x0000000143055E40
struct Function_142C9C9D0
{
    Function_142C9C9D0(Lambda_143056240);   // 0x000000014304AF60
    Function_142C9C9D0(Lambda_143055EB0);   // 0x000000014304AA10
    Function_142C9C9D0(Lambda_143056960);   // 0x000000014304B7F0
    Function_142C9C9D0(Lambda_143055E40);   // 0x000000014304A900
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
void sub_0000000142E77330(Depth_142C99F50*);   // 0x0000000142E77330
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void sub_0000000142E771A0(Blend_142C99C00*);   // 0x0000000142E771A0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
extern void* g_000000014B0284E0;   // 0x000000014B0284E0
extern const Names_149A80F68 g_0000000149A80F68;   // 0x0000000149A80F68
extern const Names_149A80F90 g_0000000149A80F90;   // 0x0000000149A80F90
struct Info_1410249B0; struct Renderer_142B78350;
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

// 0x00000001430398A0
void* sub_00000001430398A0(Material_143033530* pArg1, Unit_143036B10* pArg2, int nArg3)
{
    Renderer_142B78350* pLocal1 = sub_0000000142B78350();
    bool nLocal2 = pArg2->sub_0000000143036B10();
    void* pLocal3 = g_000000014B0284D0;
    if (nLocal2)
    {
        pLocal3 = g_000000014B0284E0;
    }
    ShaderDefines tList1 = { ShaderDefine((ShaderFlag*)12, (unsigned char)nLocal2) };
    Depth_142C99F50 tDepth1;
    tDepth1.n00 = 1;
    tDepth1.n02 = 0;
    tDepth1.n01 = 4;
    if (nArg3 == 2)
    {
        tDepth1.n01 |= 48;
    }
    tDepth1.t07.n00 = 0;
    tDepth1.t07.n01 = 0;
    tDepth1.t07.n02 = 0;
    tDepth1.t07.n03 = 0;
    tDepth1.t03.n00 = 2;
    tDepth1.t03.n01 = 0;
    tDepth1.t03.n02 = 0;
    tDepth1.t03.n03 = 0;
    bool nLocal18 = pArg1->sub_0000000143038910("AlphaThresholdEnabled", false);
    bool nLocal19 = pArg1->sub_0000000143038910("IsDoubleSided", false);
    Material_14315E0B0* pMaterial = 0;
    if (nLocal18)
    {
        Params_143057B20 tParams;
        if (!pArg1->sub_0000000143033530(g_0000000149A80F68, &tParams))
        {
            return 0;
        }
        float fThreshold = 0.5f;
        fThreshold = pArg1->sub_00000001430331E0("AlphaThreshold", fThreshold);
        Passes_143058E50 tPasses;
        Depth_142C99DE0 tRaster;
        tRaster.n01 = nLocal19 ? (unsigned char)0 : (unsigned char)2;
        Info_1410249B0 tInfo = pLocal1->sub_00000001410249B0();
        bool nLocal27 = tInfo.n08;
        float fScale = nLocal27 ? 1.0f : 0.5f;
        fThreshold *= fScale;
        if (nLocal27)
        {
            Shader_1407E4300 tShader1 = sub_0000000142B63A00()->LoadShader("clutter_v", tList1, "foliage_p", { ShaderDefine(30, 0), ShaderDefine(32, 1) }, 0, 0);
            Blend_142C99D20 tState1;
            tState1.n00 = 1;
            tState1.n01 = 0;
            Blend_142C99C00 tBlend;
            sub_0000000142E771A0(&tBlend);
            Lambda_143056240 tLambda1;
            tPasses.sub_0000000143061E30(2, tShader1)->sub_0000000143061040(tState1)->sub_0000000143062020(tDepth1)->sub_000000014305FEE0(tBlend)->sub_000000014305FE30(pLocal3)->sub_0000000143062060(10, { tParams.sub_0000000142B56DF0(), tParams.sub_0000000142B58060() })->sub_0000000143061F90(tRaster)->sub_0000000143060720(21, 4, sub_0000000143056240(&tLambda1, fThreshold));
        }
        Shader_1407E4300 tShader2 = sub_0000000142B63A00()->LoadShader("clutter_shadows_v", tList1, "alpha_threshold_velocity_p", { ShaderDefine(30, 1) }, 0, 0);
        Lambda_143055EB0 tLambda2;
        tPasses.sub_0000000143061E30(4, tShader2)->sub_000000014305FE30(pLocal3)->sub_0000000143062020(tDepth1)->sub_0000000143062060(10, { tParams.sub_0000000142B56DF0(), tParams.sub_0000000142B58060() })->sub_0000000143061F90(tRaster)->sub_0000000143060720(21, 4, sub_0000000143055EB0(&tLambda2, fThreshold));
        {
            Shader_1407E4300 tShader3 = sub_0000000142B63A00()->LoadShader("clutter_v", tList1, "foliage_p", { ShaderDefine(30, 0), ShaderDefine(32, 0) }, 0, 0);
            Blend_142C99D20 tState2;
            tState2.n01 = 0;
            tState2.n02 = 2;
            Depth_142C99F50 tDepth2;
            sub_0000000142E77330(&tDepth2);
            Lambda_143056960 tLambda3;
            tPasses.sub_0000000143061E30(1, tShader3)->sub_000000014305FE30(pLocal3)->sub_0000000143061040(tState2)->sub_0000000143062020(tDepth2)->sub_0000000143062060(10, { tParams.sub_0000000142B56DF0(), tParams.sub_0000000142B58060() })->sub_0000000143061F90(tRaster)->sub_0000000143060720(21, 4, sub_0000000143056960(&tLambda3, fThreshold));
        }
        pMaterial = sub_000000014315E020();
        pMaterial->Create_14315E0B0("Clutter[Foliage]", tParams, tPasses);
    }
    else
    {
        Params_143057B20 tParams;
        if (!pArg1->sub_0000000143033530(g_0000000149A80F90, &tParams))
        {
            return 0;
        }
        Vec4_143055E40 tConst;
        tConst.f00 = 0.5f;
        tConst.f04 = 0.0f;
        tConst.f08 = 0.0f;
        tConst.f0C = 0.0f;
        Shader_1407E4300 tShader1 = sub_0000000142B63A00()->LoadShader("clutter_v", tList1, "models_p", { ShaderDefine(18, 0), ShaderDefine(30, 0), ShaderDefine(31, 0), ShaderDefine(32, 0), ShaderDefine(33, 0), ShaderDefine(15, 0) }, 0, 0);
        Passes_143058E50 tPasses;
        Depth_142C99DE0 tRaster;
        tRaster.n01 = nLocal19 ? (unsigned char)0 : (unsigned char)2;
        Blend_142C99D20 tState1;
        tState1.n01 = 0;
        tState1.n02 = 2;
        Depth_142C99F50 tDepth2;
        sub_0000000142E77330(&tDepth2);
        Lambda_143055E40 tLambda;
        tPasses.sub_0000000143061E30(1, tShader1)->sub_000000014305FE30(g_000000014B0284D0)->sub_0000000143061040(tState1)->sub_0000000143062020(tDepth2)->sub_0000000143062060(10, { tParams.sub_0000000142B56DF0(), tParams.sub_0000000142B58060() })->sub_0000000143061F90(tRaster)->sub_0000000143060720(21, 16, sub_0000000143055E40(&tLambda, tConst));
        Shader_1407E4300 tShader2 = sub_0000000142B63A00()->LoadShader("clutter_v", tList1, 0, {}, 0, 0);
        tPasses.sub_0000000143061E30(4, tShader2)->sub_000000014305FE30(g_000000014B0284D0);
        pMaterial = sub_000000014315E020();
        pMaterial->Create_14315E0B0("Clutter[Standard]", tParams, tPasses);
    }
    return pMaterial;
}
