// iblis: std:c++17
#include <string.h>
#include <initializer_list>
struct ShaderDefine
{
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
struct Names_149A80F28
{
    const char* a00[6];
};
struct Span_143055820
{
    Span_143055820(const Names_149A80F28&);   // 0x000000014304A520
    void* p00;
    void* p08;
};
struct Material_143033530
{
    bool sub_0000000143033530(const Span_143055820&, Params_143057B20*);   // 0x0000000143033530
    bool sub_0000000143038910(const char*, bool);   // 0x0000000143038910
    float sub_00000001430331E0(const char*, float);   // 0x00000001430331E0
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
void sub_0000000142E77330(Depth_142C99F50*);   // 0x0000000142E77330
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void sub_0000000143036BE0(Depth_142C99F50*, int, bool);   // 0x0000000143036BE0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void sub_0000000142E771A0(Blend_142C99C00*);   // 0x0000000142E771A0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void sub_0000000142E77270(Blend_142C99D20*);   // 0x0000000142E77270
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void sub_0000000142E77300(Blend_142C99D20*);   // 0x0000000142E77300
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void sub_0000000142E772A0(Blend_142C99C00*);   // 0x0000000142E772A0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
extern const Names_149A80F28 g_0000000149A80F28;   // 0x0000000149A80F28
struct ModelPasses_143055EE0
{
    ModelPasses_143055EE0(Passes_143058E50&, Params_143057B20&, Depth_142C99DE0&, float&);   // 0x0000000143055EE0
    Pass_143061E30* sub_000000014304D220(unsigned long long, ShaderPtr_142B6DD10);   // 0x000000014304D220
    void* p00;
    void* p08;
    void* p10;
    void* p18;
};
#pragma pack(push, 4)
struct Variant_1441E8F10
{
    void* p00;
    float* p08;                         // 0x08
};
#pragma pack(pop)
bool sub_00000001441E8F10(void*, void*, const char*, Variant_1441E8F10*);   // 0x00000001441E8F10
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
struct Granny_1441E8F10
{
    char _unk0x00[0x1C];
    Variant_1441E8F10 t1C;              // 0x1C
};

// 0x0000000143038950
void* sub_0000000143038950(Material_143033530* pArg1, int nArg2)
{
    Params_143057B20 tParams;
    if (!pArg1->sub_0000000143033530(g_0000000149A80F28, &tParams))
    {
        return 0;
    }
    ShaderDefines tList1 = { ShaderDefine(12, 0), ShaderDefine(17, 0) };
    ShaderDefines tList2 = { ShaderDefine(30, 0) };
    const ShaderDefines& tList3 = tList2;
    Shader_1407E4300 tShader1 = sub_0000000142B63A00()->LoadShader("models_shadows_v", tList1, "models_shadows_p", tList2, 0, 0);
    Shader_1407E4300 tShader2 = sub_0000000142B63A00()->LoadShader("models_shadows_v", tList1, "models_velocity_p", tList2, 0, 0);
    Shader_1407E4300 tShader3 = sub_0000000142B63A00()->LoadShader("models_shadows_v", tList1, "models_shadows_dither_p", tList2, 0, 0);
    Shader_1407E4300 tShader4 = sub_0000000142B63A00()->LoadShader("models_shadows_v", tList1, "models_shadows_point_p", tList2, 0, 0);
    Shader_1407E4300 tShader5 = sub_0000000142B63A00()->LoadShader("models_blend_v", {}, "models_blend_p", { ShaderDefine(32, 0) }, 0, 0);
    Shader_1407E4300 tShader6 = sub_0000000142B63A00()->LoadShader("models_blend_v", {}, "models_blend_p", { ShaderDefine(32, 1) }, 0, 0);
    Shader_1407E4300 tShader7 = sub_0000000142B63A00()->LoadShader("models_shadows_v", tList1, "ghost_depth_dither_p", tList3, 0, 0);
    bool nLocal56 = pArg1->sub_0000000143038910("IsDoubleSided", false);
    float fThreshold = 0.0f;
    Variant_1441E8F10& tExtended = ((Granny_1441E8F10*)pArg1)->t1C;
    Variant_1441E8F10 tFound;
    if (sub_00000001441E8F10(tExtended.p00, tExtended.p08, "BlendThreshold", &tFound))
    {
        fThreshold = *tFound.p08;
    }
    Blend_142C99D20 tState1;
    tState1.n01 = 0;
    tState1.n02 = 2;
    Blend_142C99D20 tState2;
    sub_0000000142E77270(&tState2);
    Blend_142C99C00 tBlend1;
    sub_0000000142E771A0(&tBlend1);
    Blend_142C99C00 tBlend2;
    sub_0000000142E772A0(&tBlend2);
    Blend_142C99D20 tState3;
    sub_0000000142E77300(&tState3);
    Depth_142C99F50 tDepth1;
    sub_0000000143036BE0(&tDepth1, nArg2, nLocal56);
    Passes_143058E50 tPasses;
    tPasses.sub_0000000143061310(8);
    Depth_142C99DE0 tRaster;
    tRaster.n01 = nLocal56 ? (unsigned char)0 : (unsigned char)2;
    ModelPasses_143055EE0 tModel(tPasses, tParams, tRaster, fThreshold);
    tModel.sub_000000014304D220(4, tShader2)->sub_0000000143062020(tDepth1);
    Depth_142C99F50 tDepth2;
    sub_0000000142E77330(&tDepth2);
    tModel.sub_000000014304D220(1, tShader5)->sub_0000000143061040(tState1)->sub_0000000143062020(tDepth2);
    tModel.sub_000000014304D220(0x800000, tShader1)->sub_0000000143061350(256);
    tModel.sub_000000014304D220(0x1000000, tShader6)->sub_000000014305FEE0(tBlend1)->sub_0000000143061040(tState2)->sub_0000000143061350(256);
    tModel.sub_000000014304D220(0x20000000, tShader7)->sub_000000014305FEE0(tBlend2)->sub_0000000143061040(tState3)->sub_0000000143061350(256);
    for (long long nFlag : { 0x2000LL, 0x10000LL })
    {
        tModel.sub_000000014304D220(nFlag, tShader1);
    }
    tModel.sub_000000014304D220(0x4000, tShader3);
    tModel.sub_000000014304D220(0x8000, tShader4);
    {
        Shader_1407E4300 tShader8 = sub_0000000142B63A00()->LoadShader("models_shadows_v", tList1, "models_hash_p", {}, 0, 0);
        Blend_142C99D20 tState4;
        tState4.n00 = 1;
        tState4.n01 = 0;
        tState4.n02 = 2;
        tModel.sub_000000014304D220(0x80000000, tShader8)->sub_0000000143061040(tState4);
    }
    Material_14315E0B0* pMaterial = sub_000000014315E020();
    pMaterial->Create_14315E0B0("StandardBlend", tParams, tPasses);
    return pMaterial;
}
