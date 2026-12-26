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
struct Blend_142C99D20
{
    Blend_142C99D20();   // 0x0000000142C99D20
    unsigned char n00;
    unsigned char n01;
    unsigned char n02;
    unsigned char n03;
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
    unsigned char a42[14];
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
    void* p00;
    void* p08;
    void* p10;
    void* p18;
    void* p20;
};
struct Params_142B3CF50
{
    Params_142B3CF50();   // 0x0000000142B3CF50
    ~Params_142B3CF50();   // 0x0000000142B3EF80
    void* p00;
    void* p08;
    void* p10;
};
struct Material_14315E0B0
{
    void Create_14315E0B0(const char*, const Params_142B3CF50&, const Passes_143058E50&);   // 0x000000014315E0B0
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
struct ShadowPasses_143056BB0
{
    ShadowPasses_143056BB0(Passes_143058E50&, Depth_142C99F50&, void*&);   // 0x0000000143056BB0
    void sub_000000014305EAA0(unsigned long long, ShaderPtr_142B6DD10);   // 0x000000014305EAA0
    void* p00;
    void* p08;
    void* p10;
};
extern void* g_000000014B0284E0;   // 0x000000014B0284E0

// 0x00000001430436C0
void* sub_00000001430436C0(int nArg1, Unit_143036B10* pArg2)
{
    bool nLocal1 = pArg2->sub_0000000143036B10();
    int nLocal2 = pArg2->sub_00000001430332A0();
    void* pLocal3 = g_000000014B0284D0;
    if (nLocal2 == 4)
    {
        pLocal3 = g_000000014B0284F0;
    }
    else if (nLocal2 == 8)
    {
        pLocal3 = g_000000014B0284F8;
    }
    else if (nLocal1)
    {
        pLocal3 = g_000000014B0284E0;
    }
    Shader_1407E4300 tShader1 = sub_0000000142B63A00()->LoadShader("default", { ShaderDefine(32, 0), ShaderDefine((ShaderFlag*)12, (unsigned char)nLocal1), ShaderDefine(17, nLocal2) }, "default", { ShaderDefine(32, 0), ShaderDefine((ShaderFlag*)12, (unsigned char)nLocal1), ShaderDefine(17, nLocal2) }, 0, 0);
    Shader_1407E4300 tShader2 = sub_0000000142B63A00()->LoadShader("models_shadows_v", { ShaderDefine((ShaderFlag*)12, (unsigned char)nLocal1), ShaderDefine(17, nLocal2) }, "models_shadows_p", { ShaderDefine(30, 0) }, 0, 0);
    Shader_1407E4300 tShader3 = sub_0000000142B63A00()->LoadShader("models_shadows_v", { ShaderDefine((ShaderFlag*)12, (unsigned char)nLocal1), ShaderDefine(17, nLocal2) }, "models_velocity_p", { ShaderDefine(30, 0) }, 0, 0);
    Shader_1407E4300 tShader4 = sub_0000000142B63A00()->LoadShader("models_shadows_v", { ShaderDefine((ShaderFlag*)12, (unsigned char)nLocal1), ShaderDefine(17, nLocal2) }, "models_shadows_point_p", { ShaderDefine(30, 0) }, 0, 0);
    Shader_1407E4300 tShader5 = sub_0000000142B63A00()->LoadShader("default", { ShaderDefine(32, 1), ShaderDefine((ShaderFlag*)12, (unsigned char)nLocal1), ShaderDefine(17, nLocal2) }, "default", { ShaderDefine(32, 1), ShaderDefine((ShaderFlag*)12, (unsigned char)nLocal1), ShaderDefine(17, nLocal2) }, 0, 0);
    Blend_142C99D20 tState1;
    tState1.n01 = 0;
    tState1.n02 = 2;
    Depth_142C99F50 tDepth1;
    sub_0000000142E77330(&tDepth1);
    Passes_143058E50 tPasses;
    tPasses.sub_0000000143061E30(1, tShader1)->sub_000000014305FE30(pLocal3)->sub_0000000143061040(tState1)->sub_0000000143062020(tDepth1);
    Depth_142C99F50 tDepth2;
    sub_0000000143036BE0(&tDepth2, nArg1, false);
    ShadowPasses_143056BB0 tShadow(tPasses, tDepth2, pLocal3);
    tShadow.sub_000000014305EAA0(0x2000, tShader2);
    tShadow.sub_000000014305EAA0(0x4000, tShader2);
    tShadow.sub_000000014305EAA0(0x10000, tShader2);
    tShadow.sub_000000014305EAA0(4, tShader3);
    tPasses.sub_0000000143061E30(0x8000, tShader4)->sub_000000014305FE30(pLocal3);
    Blend_142C99D20 tState2;
    tState2.n00 = 1;
    tState2.n01 = 0;
    Blend_142C99C00 tBlend;
    sub_0000000142E771A0(&tBlend);
    tPasses.sub_0000000143061E30(2, tShader5)->sub_000000014305FE30(pLocal3)->sub_000000014305FEE0(tBlend)->sub_0000000143061040(tState2);
    {
        Shader_1407E4300 tShader6 = sub_0000000142B63A00()->LoadShader("models_shadows_v", { ShaderDefine((ShaderFlag*)12, (unsigned char)nLocal1), ShaderDefine(17, nLocal2) }, "models_hash_p", {}, 0, 0);
        Blend_142C99D20 tState3;
        tState3.n00 = 1;
        tState3.n01 = 0;
        tState3.n02 = 2;
        tPasses.sub_0000000143061E30(0x80000000, tShader6)->sub_000000014305FE30(pLocal3)->sub_0000000143061040(tState3);
    }
    Material_14315E0B0* pLocal110 = sub_000000014315E020();
    {
        Params_142B3CF50 tParams;
        pLocal110->Create_14315E0B0("DefaultMaterial", tParams, tPasses);
    }
    return pLocal110;
}
