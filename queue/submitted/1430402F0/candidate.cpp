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
struct ShaderManager
{
    Shader_1407E4300 LoadShader(const char*, ShaderDefines, const char*, ShaderDefines, void*, void*);   // 0x0000000142B63F90
};
ShaderManager* sub_0000000142B63A00();   // 0x0000000142B63A00
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
struct ShaderPtr_142B6DD10
{
    ShaderPtr_142B6DD10(const Shader_1407E4300&);   // 0x0000000142B6DD10
    ShaderPtr_142B6DD10(const ShaderPtr_142B6DD10&);
    void* p00;
    void* p08;
};
struct Names_143057AC0
{
    Names_143057AC0();   // 0x0000000143057AC0
    ~Names_143057AC0();   // 0x000000014305A310
    void sub_000000014103BE40(const char* const&);   // 0x000000014103BE40
    void sub_0000000142D47EA0(const char* const&);   // 0x0000000142D47EA0
    long long a00[18];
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
struct TextureCache
{
    Texture_1410668D0 FindOrLoadTexture(const char*);   // 0x0000000142D775A0
};
TextureCache* sub_000000014038F960();   // 0x000000014038F960
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
struct Str_14033DC20
{
    const char* c_str();   // 0x000000014033DC20
};
struct Vector_140867FC0
{
    Str_14033DC20& operator[](unsigned long long);   // 0x0000000140867FC0
};
Vector_140867FC0* sub_0000000143061950();   // 0x0000000143061950
unsigned int sub_000000014305CC50(int);   // 0x000000014305CC50
struct Span_143055820
{
    Span_143055820(Names_143057AC0&);   // 0x0000000143055820
    void* p00;
    void* p08;
};
struct Material_143033530
{
    bool sub_0000000143033530(const Span_143055820&, Params_143057B20*);   // 0x0000000143033530
    bool sub_0000000143038910(const char*, bool);   // 0x0000000143038910
    float sub_00000001430331E0(const char*, float);   // 0x00000001430331E0
};
struct Vec3_14038E780
{
    float f00;
    float f04;
    float f08;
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
    unsigned char sub_00000001430332A0();   // 0x00000001430332A0
    Pair_143032DA0 sub_0000000143032DA0();   // 0x0000000143032DA0
};
const float& sub_0000000140547790(const float&, const float&);   // 0x0000000140547790
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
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
    int n08;
    int n0C;
    int n10;

};
struct Constants_1430402F0
{
    float f00;
    float f04;
    float f08;
    float f0C;
    float f10;
    float f14;
    float f18;
    float f1C;
    Vec3_14038E780 v20;
    float f2C;
    Vec3_14038E780 v30;
    float f3C;
};
struct Lambda_1430566B0
{
    Lambda_1430566B0(const Constants_1430402F0&, int);
    Constants_1430402F0 t00;
};
Lambda_1430566B0& sub_00000001430569F0(Constants_1430402F0*, const Constants_1430402F0&);   // 0x00000001430569F0
struct Lambda2_1430566B0
{
    Lambda2_1430566B0(const Constants_1430402F0&, int);
    Constants_1430402F0 t00;
};
Lambda2_1430566B0& sub_00000001430566B0(Constants_1430402F0*, const Constants_1430402F0&);   // 0x00000001430566B0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
struct Function_14304B910
{
    Function_14304B910(Lambda_1430566B0);   // 0x000000014304B910
    Function_14304B910(Lambda2_1430566B0);   // 0x000000014304B6E0
    ~Function_14304B910();   // 0x0000000142C9C9D0
    void* p00;
    char a08[32];
};
struct View_143057170
{
    View_143057170(void*, void*);   // 0x0000000143057170
    void* p00;
    void* p08;
};
struct Pass_143061E30
{
    Pass_143061E30* sub_000000014305FE30(void*);   // 0x000000014305FE30
    Pass_143061E30* sub_0000000143062060(int, const View_143057170&);   // 0x0000000143062060
    Pass_143061E30* sub_0000000143060720(int, int, const Function_14304B910&);   // 0x0000000143060720
    Pass_143061E30* sub_0000000143061F90(const Depth_142C99DE0&);   // 0x0000000143061F90
    Pass_143061E30* sub_0000000143061040(const Blend_142C99D20&);   // 0x0000000143061040
};
struct Passes_143058E50
{
    Passes_143058E50();   // 0x0000000143058E50
    ~Passes_143058E50();   // 0x000000014305A7D0
    Pass_143061E30* sub_0000000143061E30(unsigned long long, ShaderPtr_142B6DD10);   // 0x0000000143061E30
    void* p00;
    void* p08;
    void* p10;
    void* p18;
    void* p20;
};
struct Material_14315E0B0
{
    void Create_14315E0B0(const char*, const Params_143057B20&, const Passes_143058E50&);   // 0x000000014315E0B0
};
Material_14315E0B0* sub_000000014315E020();   // 0x000000014315E020
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
extern void* g_000000014B0284D0;   // 0x000000014B0284D0
extern void* g_000000014B0284F0;   // 0x000000014B0284F0
extern void* g_000000014B0284F8;   // 0x000000014B0284F8

// 0x00000001430402F0
void* sub_00000001430402F0(Material_143033530* pArg1, void* pArg2, Unit_143036B10* pArg3, int nArg4)
{
    bool nLocal1 = pArg1->sub_0000000143038910("ColorizationEnabled", false);
    bool nLocal2 = pArg1->sub_0000000143038910("ForwardScatteringEnabled", false);
    Names_143057AC0 tNames;
    tNames.sub_000000014103BE40("AlbedoTexture");
    tNames.sub_000000014103BE40("NormalTexture");
    tNames.sub_000000014103BE40("ORMTexture");
    if (nLocal1)
    {
        tNames.sub_000000014103BE40("MaskTexture");
    }
    else
    {
        tNames.sub_0000000142D47EA0(0);
    }
    if (nLocal2)
    {
        tNames.sub_000000014103BE40("ForwardScatteringThicknessTexture");
    }
    else
    {
        tNames.sub_0000000142D47EA0(0);
    }
    bool nLocal11 = nArg4 == 64 || nArg4 == 0 || nArg4 == 512;
    bool nLocal12 = pArg3->sub_0000000143036B10();
    if (nLocal11)
    {
        tNames.sub_0000000142D47EA0(0);
        tNames.sub_0000000142D47EA0(0);
        tNames.sub_0000000142D47EA0(0);
        tNames.sub_0000000142D47EA0(0);
        tNames.sub_0000000142D47EA0(0);
    }
    Params_143057B20 tParams;
    if (!pArg1->sub_0000000143033530(tNames, &tParams))
    {
        return 0;
    }
    if (nLocal11)
    {
        Vector_140867FC0* pLocal20 = sub_0000000143061950();
        for (unsigned int nLocal21 = sub_000000014305CC50(0); nLocal21 < sub_000000014305CC50(4); ++nLocal21)
        {
            tParams.sub_0000000142D9C7B0(sub_000000014038F960()->FindOrLoadTexture((*pLocal20)[nLocal21].c_str()));
        }
        tParams.sub_0000000142D9C7B0(sub_000000014038F960()->FindOrLoadTexture("data/hd/global/textures/white4x4_alb.texture"));
    }
    int nLocal27 = pArg3->sub_00000001430332A0();
    void* pLocal28 = g_000000014B0284D0;
    if (nLocal27 == 4)
    {
        pLocal28 = g_000000014B0284F0;
    }
    else if (nLocal27 == 8)
    {
        pLocal28 = g_000000014B0284F8;
    }
    ShaderDefines tList94 = { ShaderDefine(17, nLocal27), ShaderDefine((ShaderFlag*)37, (unsigned char)nLocal2) };
    ShaderDefines tList97 = { ShaderDefine((ShaderFlag*)37, (unsigned char)nLocal2), ShaderDefine(18, nLocal1 ? 2 : 0) };
    Shader_1407E4300 tLocal30 = sub_0000000142B63A00()->LoadShader("glass_v", tList94, "glass_p", tList97, 0, 0);
    ShaderDefines tList107 = { ShaderDefine((ShaderFlag*)12, (unsigned char)nLocal12), ShaderDefine(17, nLocal27) };
    Shader_1407E4300 tLocal32 = sub_0000000142B63A00()->LoadShader("models_v", tList107, "models_outline_p", ShaderDefines{}, 0, 0);
    Blend_142C99D20 tLocal33;
    tLocal33.n01 = 0;
    tLocal33.n02 = 6;
    float fLocal36 = sub_0000000140547790(pArg1->sub_00000001430331E0("IndexOfRefraction", 0.0f), 1.0f);
    float fLocal37 = 1.0f;
    float fLocal38 = 1.0f / fLocal36;
    bool nLocal39 = pArg1->sub_0000000143038910("RefractionAlbedoTintEnabled", false);
    float fLocal40 = nLocal39 ? 1.0f : 0.0f;
    bool nLocal41 = pArg1->sub_0000000143038910("RefractionDistanceOverrideEnabled", false);
    float fLocal42 = nLocal41 ? 1.0f : 0.0f;
    float fLocal43 = pArg1->sub_00000001430331E0("RefractionDistanceOverride", 0.0f);
    float fLocal44 = pArg1->sub_00000001430331E0("ForwardScatteringPower", 0.0f);
    float fLocal45 = pArg1->sub_00000001430331E0("ForwardScatteringScale", 0.0f);
    float fLocal46 = pArg1->sub_00000001430331E0("ForwardScatteringDistortion", 0.0f);
    float fLocal47 = pArg1->sub_00000001430331E0("ForwardScatteringAmbient", 0.0f);
    Pair_143032DA0 tPair = pArg3->sub_0000000143032DA0();
    Vec3_14038E780 v1;
    memcpy(&v1, tPair.a00, 12);
    Vec3_14038E780 v2;
    memcpy(&v2, tPair.a0C, 12);
    Constants_1430402F0 tConst = { fLocal38, fLocal40, fLocal42, fLocal43, fLocal44, fLocal45, fLocal46, fLocal47, v1, 0.0f, v2, 0.0f };
    Passes_143058E50 tPasses;
    Constants_1430402F0 tLambda1;
    Constants_1430402F0 tLambda2;
    tPasses.sub_0000000143061E30(0x400000, tLocal30)
        ->sub_000000014305FE30(pLocal28)
        ->sub_0000000143062060(10, { tParams.sub_0000000142B56DF0(), tParams.sub_0000000142B58060() })
        ->sub_0000000143060720(21, 64, sub_00000001430569F0(&tLambda1, tConst))
        ->sub_0000000143060720(7, 64, sub_00000001430566B0(&tLambda2, tConst));
    Depth_142C99DE0 tDepth;
    tDepth.n01 = 2;
    tPasses.sub_0000000143061E30(0x800000000, tLocal32)
        ->sub_000000014305FE30(pLocal28)
        ->sub_0000000143062060(10, { tParams.sub_0000000142B56DF0(), tParams.sub_0000000142B58060() })
        ->sub_0000000143061F90(tDepth)
        ->sub_0000000143061040(tLocal33);
    Material_14315E0B0* pLocal60 = sub_000000014315E020();
    pLocal60->Create_14315E0B0("GlassMaterial", tParams, tPasses);
    return pLocal60;
}
