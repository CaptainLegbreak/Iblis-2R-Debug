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
struct Info_142B6F7F0
{
    char _unk0x00[0x90];
    int n90;                            // 0x90
    int n94;                            // 0x94
};
struct Shader_1407E4300
{
    Shader_1407E4300(decltype(nullptr));   // 0x0000000142B6DCD0
    Shader_1407E4300& operator=(Shader_1407E4300&&);   // 0x0000000142B6ECA0
    Shader_1407E4300(const Shader_1407E4300&);
    ~Shader_1407E4300();   // 0x0000000142B6E9B0
    Info_142B6F7F0* operator->();   // 0x0000000142B6F7F0
    void* p00;
    void* p08;
};
struct Texture_1410668D0
{
    Texture_1410668D0(const Texture_1410668D0&);   // 0x00000001410625B0
    ~Texture_1410668D0();   // 0x00000001410668D0
    bool sub_000000014106B240() const;   // 0x000000014106B240
    void* p00;
};
bool sub_0000000142D83100(const Texture_1410668D0&, decltype(nullptr));   // 0x0000000142D83100
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
struct TextureView_142CA16D0
{
    TextureView_142CA16D0& operator=(const Texture_1410668D0&);   // 0x0000000142CA16D0
    void* p00;
};
struct Params_143057B20
{
    Params_143057B20();   // 0x0000000143057B20
    ~Params_143057B20();   // 0x000000014305A350
    void sub_0000000142D9C7B0(Texture_1410668D0&&);   // 0x0000000142D9C7B0
    void* sub_0000000142B56DF0();   // 0x0000000142B56DF0
    void* sub_0000000142B58060();   // 0x0000000142B58060
    void sub_0000000143068B70(unsigned long long);   // 0x0000000143068B70
    TextureView_142CA16D0& operator[](unsigned long long);   // 0x000000014305CA10
    long long a00[18];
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
struct View_143185C30
{
    View_143185C30(void*, void*);   // 0x0000000143185C30
    void* p00;
    void* p08;
};
struct View_1431AA6A0
{
    View_1431AA6A0(void*, void*);   // 0x00000001431AA6A0
    void* p00;
    void* p08;
};
struct Lambda_1431C9610
{
    void* p00;
};
Lambda_1431C9610& sub_00000001431C9610(Lambda_1431C9610*, void*);   // 0x00000001431C9610
struct Function_142C9C9D0
{
    Function_142C9C9D0(Lambda_1431C9610);   // 0x00000001431C8390
    ~Function_142C9C9D0();   // 0x0000000142C9C9D0
    void* p00;
    char a08[32];
};
struct Pass_143061E30
{
    Pass_143061E30* sub_00000001431CA930(int, const std::initializer_list<Texture_1410668D0>&);   // 0x00000001431CA930
    Pass_143061E30* sub_0000000143187350(const View_143185C30&);   // 0x0000000143187350
    Pass_143061E30* sub_00000001431ABBF0(int, const View_1431AA6A0&);   // 0x00000001431ABBF0
    Pass_143061E30* sub_0000000143061F90(const Depth_142C99DE0&);   // 0x0000000143061F90
    Pass_143061E30* sub_0000000143061040(const Blend_142C99D20&);   // 0x0000000143061040
    Pass_143061E30* sub_0000000143062020(const Depth_142C99F50&);   // 0x0000000143062020
    Pass_143061E30* sub_000000014305FEE0(const Blend_142C99C00&);   // 0x000000014305FEE0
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
struct ShaderManager
{
    Shader_1407E4300 LoadShader(const char*, ShaderDefines, const char*, ShaderDefines, void*, void*);   // 0x0000000142B63F90
};
ShaderManager* sub_0000000142B63A00();   // 0x0000000142B63A00
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void* sub_000000014315E020();   // 0x000000014315E020
struct MaterialPtr_143178080
{
    MaterialPtr_143178080() = default;
    MaterialPtr_143178080(void*);   // 0x0000000143178080
    ~MaterialPtr_143178080();   // 0x00000001431789F0
    MaterialPtr_143178080& operator=(MaterialPtr_143178080&&);   // 0x0000000143178C10
    void* p00;
};
struct TextureName_1414C1D70
{
    TextureName_1414C1D70(const TextureName_1414C1D70&);   // 0x00000001414C1D70
    void* p00;
};
struct Tuple_1431716C0
{
    Tuple_1431716C0(unsigned long long, const Blend_142C99C00&);
    unsigned long long n00;
    Blend_142C99C00 t08;
};
Tuple_1431716C0&& sub_0000000143183EC0(Tuple_1431716C0&);   // 0x0000000143183EC0
unsigned long long&& sub_0000000143185300(Tuple_1431716C0&&);   // 0x0000000143185300
Blend_142C99C00&& sub_00000001431852D0(Tuple_1431716C0&&);   // 0x00000001431852D0
struct String_141A3C1E0
{
    bool sub_0000000141A3C1E0(const char*, int);   // 0x0000000141A3C1E0
    void* p00;
};
enum class E8 : unsigned char {};
struct Popcorn_1431DAAC0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual int vf9();
    bool sub_00000001431C61A0(unsigned short);   // 0x00000001431C61A0
    Tuple_1431716C0 sub_00000001431716C0();   // 0x00000001431716C0
    int sub_00000001431C61F0();   // 0x00000001431C61F0
    char _unk0x08[0x58];
    unsigned char n60;                  // 0x60
    char _unk0x61[0x3];
    int n64;                            // 0x64
    char _unk0x68[0x20];
    bool n88;                           // 0x88
    char _unk0x89[0xB];
    bool n94;                           // 0x94
    bool n95;                           // 0x95
    bool n96;                           // 0x96
    char _unk0x97[0x16B];
    E8 n202;                            // 0x202
    char _unk0x203[0xD];
    E8 n210;                            // 0x210
    char _unk0x211[0x7];
    String_141A3C1E0 t218;              // 0x218
    E8 n220;                            // 0x220
    E8 n221;                            // 0x221
    char _unk0x222[0x6];
    String_141A3C1E0 t228;              // 0x228
    E8 n230;                            // 0x230
    E8 n231;                            // 0x231
    char _unk0x232[0xE];
    E8 n240;                            // 0x240
    E8 n241;                            // 0x241
    char _unk0x242[0x26];
    E8 n268;                            // 0x268
    E8 n269;                            // 0x269
    char _unk0x26A[0x26];
    TextureName_1414C1D70 t290;         // 0x290
    char _unk0x298[0x2];
    bool n29A;                          // 0x29A
};
struct Params_143188BA0
{
    void* sub_0000000143188BA0();   // 0x0000000143188BA0
    void* sub_0000000143188C20();   // 0x0000000143188C20
    void sub_000000014317ED70(void* const&);   // 0x000000014317ED70
    char _unk0x00[0x98];
};
struct PopcornMaterialCacheEntry
{
    Texture_1410668D0 LoadTexture(TextureName_1414C1D70);   // 0x0000000143172120
    void sub_00000001431C2860(Popcorn_1431DAAC0*, Params_143057B20*, int*);   // 0x00000001431C2860
    void sub_00000001431C22A0(Popcorn_1431DAAC0*, Params_143057B20*);   // 0x00000001431C22A0
    void sub_00000001431C35A0(Popcorn_1431DAAC0*, Params_143057B20*);   // 0x00000001431C35A0
    void sub_00000001431C30E0(Popcorn_1431DAAC0*, Params_143057B20*);   // 0x00000001431C30E0
    char _unk0x00[0x8];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    MaterialPtr_143178080 t10;          // 0x10
    Params_143188BA0 t18;               // 0x18
    Params_143188BA0 tB0;               // 0xB0
    char _unk0x148[0x8];
    void* p150;                         // 0x150
    Params_143188BA0 t158;              // 0x158
};
struct Buffer_143057C60
{
    Buffer_143057C60(const Buffer_143057C60&);   // 0x0000000143057C60
    ~Buffer_143057C60();   // 0x0000000142C9CA90
    void* p00;
};
struct Info_142E812A0
{
    char _unk0x00[0x20];
    Buffer_143057C60 a20[5];            // 0x20
    Buffer_143057C60 a48[5];            // 0x48
    Buffer_143057C60 t70;               // 0x70
    char _unk0x78[0x10];
    Buffer_143057C60 t88;               // 0x88
    Buffer_143057C60 t90;               // 0x90
};
struct Info_1410249B0
{
    int n00;
    unsigned int n04;                   // 0x04
};
struct Renderer_142B78350
{
    const Info_1410249B0& sub_00000001410249B0();   // 0x00000001410249B0
    Info_142E812A0* sub_0000000142E812A0();   // 0x0000000142E812A0
};
Renderer_142B78350* sub_0000000142B78350();   // 0x0000000142B78350
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
struct Alloc_1431AA690
{
    Alloc_1431AA690();   // 0x00000001431AA690
};
struct Buffers_1431AA770
{
    Buffers_1431AA770(std::initializer_list<Buffer_143057C60>, const Alloc_1431AA690& = Alloc_1431AA690());   // 0x00000001431AA770
    ~Buffers_1431AA770();   // 0x00000001431AABF0
    void* sub_00000001431AD190();   // 0x00000001431AD190
    void* sub_00000001431AD280();   // 0x00000001431AD280
    long long a00[14];
};
struct PopcornPtr_143169D20
{
    PopcornPtr_143169D20(void*);   // 0x0000000143169D20
    ~PopcornPtr_143169D20();   // 0x000000014212A2D0
    void* p00;
};
Passes_143058E50&& sub_0000000143184F80(Passes_143058E50&);   // 0x0000000143184F80
struct Future_140356950
{
    Future_140356950(const Future_140356950&);
    ~Future_140356950();   // 0x0000000140356950
    void* p00;
};
struct Task_1431BA990
{
    Task_1431BA990(void* const&, Params_143057B20&, PopcornPtr_143169D20&&, Passes_143058E50&&);   // 0x00000001431C9470
    ~Task_1431BA990();   // 0x00000001431C9AC0
    long long a00[25];
};
struct Queue_141974FF0
{
    Future_140356950 sub_00000001431C8B40(Task_1431BA990&&, int, bool);   // 0x00000001431C8B40
};
Queue_141974FF0* sub_0000000141974FF0();   // 0x0000000141974FF0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
#include "D2Assert.h"

#define D2_CAPTURES(...) __VA_ARGS__
// A check whose report gets members of the objects it speaks of, or values worked out from them.
#define BC_ASSERT_HAND(expr, captures, text, message, report, ...) \
    ((expr) || ([D2_CAPTURES captures](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

#define BC_ASSERT_SAY(expr, captures, text, message, ...) \
    ((expr) || ([D2_CAPTURES captures](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        __VA_ARGS__ }() && (__debugbreak(), 0)))

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Popcorn_1431DAAC0;
struct Object_1431BBF40
{
    Popcorn_1431DAAC0* p00;
};
void* sub_00000001414CBAE0(void*);   // 0x00000001414CBAE0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
bool sub_00000001431B8440(D2AssertSite*, void*, void*);   // 0x00000001431B8440
struct Name_1414CBAE0;
const char* c_str(Name_1414CBAE0&);   // 0x000000014033DC20
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
extern Name_1414CBAE0 g_0000000149D2C4F0;   // 0x0000000149D2C4F0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers

// 0x00000001431C0370
void sub_00000001431C0370(PopcornMaterialCacheEntry* pArg1, void* pArg2)
{
    void* pMaterial = sub_000000014315E020();
    {
        MaterialPtr_143178080 tMaterial(pMaterial);
        pArg1->t10 = (MaterialPtr_143178080&&)tMaterial;
    }
    Popcorn_1431DAAC0* key = (Popcorn_1431DAAC0*)pArg2;
    Params_143057B20 tParams;
    tParams.sub_0000000143068B70(15);
    int nBones = 0;
    if (key->n202 == (E8)1)
    {
        pArg1->sub_00000001431C2860(key, &tParams, &nBones);
    }
    else
    {
        pArg1->sub_00000001431C22A0(key, &tParams);
    }
    bool nLocal6 = key->sub_00000001431C61A0(256);
    bool nLocal7 = key->sub_00000001431C61A0(8);
    bool nLocal8 = key->sub_00000001431C61A0(16);
    bool nLocal9 = key->sub_00000001431C61A0(0x2000);
    bool nLocal10 = key->sub_00000001431C61A0(32);
    bool nLocal11 = key->sub_00000001431C61A0(512);
    bool nLocal12 = key->sub_00000001431C61A0(0x400);
    bool nLocal13 = key->sub_00000001431C61A0(0x4000);
    bool nLocal14 = key->sub_00000001431C61A0(0x8000);
    bool hasMesh = key->n202 == (E8)1 ? true : false;
    bool nLocal17 = key->t218.sub_0000000141A3C1E0(c_str(g_0000000149D2C4F0), 0) && key->n221 == (E8)0 ? false : true;
    bool nLocal19;
    if (key->n88)
    {
        nLocal19 = !key->t228.sub_0000000141A3C1E0(c_str(g_0000000149D2C4F0), 0) || key->n240 != (E8)0 || key->n29A;
    }
    else
    {
        nLocal19 = !key->t228.sub_0000000141A3C1E0(c_str(g_0000000149D2C4F0), 0) || key->n230 != (E8)0 || key->n29A;
    }
    ShaderDefines tList1 = hasMesh ? ShaderDefines{ ShaderDefine(17, nBones), ShaderDefine((ShaderFlag*)2, (unsigned char)nLocal7), ShaderDefine((ShaderFlag*)3, (unsigned char)nLocal8), ShaderDefine((ShaderFlag*)5, (unsigned char)nLocal6), ShaderDefine((ShaderFlag*)13, (unsigned char)nLocal11), ShaderDefine((ShaderFlag*)14, (unsigned char)(nLocal13 && !nBones ? true : false)), ShaderDefine((ShaderFlag*)15, (unsigned char)nLocal12), ShaderDefine((ShaderFlag*)18, (unsigned char)nLocal14), ShaderDefine((ShaderFlag*)10, (unsigned char)nLocal17), ShaderDefine((ShaderFlag*)11, (unsigned char)nLocal19) } : ShaderDefines{ ShaderDefine((ShaderFlag*)2, (unsigned char)nLocal7), ShaderDefine((ShaderFlag*)3, (unsigned char)nLocal8), ShaderDefine((ShaderFlag*)5, (unsigned char)nLocal6), ShaderDefine((ShaderFlag*)9, (unsigned char)nLocal9), ShaderDefine((ShaderFlag*)18, (unsigned char)nLocal14), ShaderDefine(1, key->sub_00000001431C61F0()), ShaderDefine((ShaderFlag*)10, (unsigned char)nLocal17), ShaderDefine((ShaderFlag*)11, (unsigned char)nLocal19) };
    unsigned int nFrame = sub_0000000142B78350()->sub_00000001410249B0().n04;
    Buffer_143057C60& tBuffer1 = sub_0000000142B78350()->sub_0000000142E812A0()->a20[nFrame];
    Buffer_143057C60& tBuffer2 = sub_0000000142B78350()->sub_0000000142E812A0()->a48[nFrame];
    Buffers_1431AA770 tBuffers = {
        tBuffer1,
        tBuffer2,
        sub_0000000142B78350()->sub_0000000142E812A0()->t90,
        sub_0000000142B78350()->sub_0000000142E812A0()->t88,
        sub_0000000142B78350()->sub_0000000142E812A0()->t70,
        key->n210 == (E8)1 ? tBuffer1 : tBuffer2,
        key->n220 == (E8)1 ? tBuffer1 : tBuffer2,
        key->n231 == (E8)1 ? tBuffer1 : tBuffer2,
        key->n241 == (E8)1 ? tBuffer1 : tBuffer2,
        key->n268 == (E8)1 ? tBuffer1 : tBuffer2,
        key->n269 == (E8)1 ? tBuffer1 : tBuffer2 };
    Depth_142C99F50 tDepth;
    if (key->n95)
    {
        tDepth.n00 = 1;
        tDepth.n02 = 0;
        tDepth.n01 = 48;
        tDepth.t07.n00 = 0;
        tDepth.t07.n01 = 0;
        tDepth.t07.n02 = 0;
        tDepth.t07.n03 = 0;
        tDepth.t03.n00 = 6;
        tDepth.t03.n01 = 0;
        tDepth.t03.n02 = 0;
        tDepth.t03.n03 = 0;
    }
    Passes_143058E50 tPasses;
    {
        Depth_142C99DE0 tRaster;
        tRaster.n01 = key->n60;
        bool nLocal71 = ((Popcorn_1431DAAC0*)pArg2)->n64 == 4 ? true : false;
        Blend_142C99D20 tState;
        tState.n00 = 1;
        tState.n02 = nLocal71 ? (unsigned char)2 : (unsigned char)4;
        tState.n01 = 0;
        Tuple_1431716C0 tTuple = ((Popcorn_1431DAAC0*)pArg2)->sub_00000001431716C0();
        unsigned long long&& nFlags = sub_0000000143185300(sub_0000000143183EC0(tTuple));
        Blend_142C99C00&& tBlend = sub_00000001431852D0(sub_0000000143183EC0(tTuple));
        bool nLocal75 = key->n96;
        Shader_1407E4300 tShader = nullptr;
        Texture_1410668D0 tTexture = pArg1->LoadTexture(key->t290);
        if (hasMesh)
        {
            ShaderDefines tList2 = { ShaderDefine((ShaderFlag*)2, (unsigned char)nLocal7), ShaderDefine((ShaderFlag*)3, (unsigned char)nLocal8), ShaderDefine((ShaderFlag*)5, (unsigned char)nLocal6), ShaderDefine((ShaderFlag*)15, (unsigned char)nLocal12), ShaderDefine((ShaderFlag*)16, (unsigned char)nLocal10), ShaderDefine(9, nLocal9 ? (sub_0000000142D83100(tTexture, nullptr) ? 2 : 1) : 0), ShaderDefine((ShaderFlag*)18, (unsigned char)nLocal14), ShaderDefine((ShaderFlag*)7, (unsigned char)(nFlags == 0x2000000 ? true : false)), ShaderDefine((ShaderFlag*)10, (unsigned char)nLocal17), ShaderDefine((ShaderFlag*)11, (unsigned char)nLocal19) };
            tShader = sub_0000000142B63A00()->LoadShader("popcorn_uber_mesh_v", tList1, "popcorn_uber_mesh_p", tList2, 0, 0);
        }
        else
        {
            ShaderDefines tList2 = { ShaderDefine((ShaderFlag*)2, (unsigned char)nLocal7), ShaderDefine((ShaderFlag*)3, (unsigned char)nLocal8), ShaderDefine((ShaderFlag*)5, (unsigned char)nLocal6), ShaderDefine((ShaderFlag*)16, (unsigned char)nLocal10), ShaderDefine(9, nLocal9 ? (sub_0000000142D83100(tTexture, nullptr) ? 2 : 1) : 0), ShaderDefine((ShaderFlag*)18, (unsigned char)nLocal14), ShaderDefine((ShaderFlag*)7, (unsigned char)(nFlags == 0x2000000 ? true : false)), ShaderDefine((ShaderFlag*)8, (unsigned char)nLocal75), ShaderDefine(1, key->sub_00000001431C61F0()), ShaderDefine((ShaderFlag*)10, (unsigned char)nLocal17), ShaderDefine((ShaderFlag*)11, (unsigned char)nLocal19) };
            tShader = sub_0000000142B63A00()->LoadShader("popcorn_uber_billboard_v", tList1, "popcorn_uber_billboard_p", tList2, 0, 0);
        }
        pArg1->n08 = tShader->n90;
        pArg1->n0C = tShader->n94;
        tPasses.sub_0000000143061310(key->vf9());
        tPasses.sub_0000000143061E30(nFlags, tShader)
            ->sub_0000000143062060(2, { tParams.sub_0000000142B56DF0(), tParams.sub_0000000142B58060() })
            ->sub_0000000143062060(10, { tParams.sub_0000000142B56DF0(), tParams.sub_0000000142B58060() })
            ->sub_0000000143187350({ pArg1->t18.sub_0000000143188BA0(), pArg1->t18.sub_0000000143188C20() })
            ->sub_00000001431ABBF0(15, { tBuffers.sub_00000001431AD190(), tBuffers.sub_00000001431AD280() })
            ->sub_000000014305FEE0(tBlend)
            ->sub_0000000143061F90(tRaster)
            ->sub_0000000143061040(tState)
            ->sub_0000000143062020(tDepth);
        if (nLocal71)
        {
#line 618 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_uber.cpp"
            D2_ASSERT_TEXT(hasMesh, "hasMesh");
            pArg1->tB0.sub_000000014317ED70(pArg1->p150);
            ShaderDefines tList3 = { ShaderDefine(17, nBones), ShaderDefine((ShaderFlag*)13, (unsigned char)nLocal11), ShaderDefine((ShaderFlag*)14, (unsigned char)(nLocal13 && !nBones ? true : false)) };
            Shader_1407E4300 tDepthShader = sub_0000000142B63A00()->LoadShader("popcorn_uber_mesh_depth_v", tList3, 0, {}, 0, 0);
            tPasses.sub_0000000143061E30(4, tDepthShader)
                ->sub_0000000143187350({ pArg1->tB0.sub_0000000143188BA0(), pArg1->tB0.sub_0000000143188C20() })
                ->sub_0000000143061F90(tRaster)
                ->sub_0000000143062020(tDepth);
        }
    }
    if (key->n94)
    {
        Params_143057B20 tParams;
        tParams.sub_0000000143068B70(15);
        if (key->n202 == (E8)1)
        {
            pArg1->sub_00000001431C35A0(key, &tParams);
        }
        else
        {
            pArg1->sub_00000001431C30E0(key, &tParams);
        }
        Depth_142C99DE0 tRaster;
        tRaster.n01 = key->n60;
        Blend_142C99D20 tState;
        tState.n00 = 1;
        tState.n01 = 1;
        ShaderDefines tList2 = { ShaderDefine(17, nBones), ShaderDefine((ShaderFlag*)2, (unsigned char)nLocal7), ShaderDefine((ShaderFlag*)5, (unsigned char)nLocal6), ShaderDefine((ShaderFlag*)13, (unsigned char)nLocal11), ShaderDefine((ShaderFlag*)14, (unsigned char)(nLocal13 && !nBones ? true : false)), ShaderDefine((ShaderFlag*)6, (unsigned char)hasMesh), ShaderDefine(1, key->sub_00000001431C61F0()) };
        ShaderDefines tList3 = { ShaderDefine((ShaderFlag*)2, (unsigned char)nLocal7), ShaderDefine((ShaderFlag*)5, (unsigned char)nLocal6), ShaderDefine((ShaderFlag*)6, (unsigned char)hasMesh), ShaderDefine((ShaderFlag*)16, (unsigned char)nLocal10), ShaderDefine(1, key->sub_00000001431C61F0()) };
        Shader_1407E4300 tShader = sub_0000000142B63A00()->LoadShader("popcorn_uber_shadows_v", tList2, "popcorn_uber_shadows_p", tList3, 0, 0);
        tPasses.sub_0000000143061E30(0x4000, tShader)
            ->sub_00000001431CA930(2, { (Texture_1410668D0&)tParams[7] })
            ->sub_0000000143062060(10, { tParams.sub_0000000142B56DF0(), tParams.sub_0000000142B58060() })
            ->sub_0000000143187350({ pArg1->t158.sub_0000000143188BA0(), pArg1->t158.sub_0000000143188C20() })
            ->sub_00000001431ABBF0(15, { tBuffers.sub_00000001431AD190(), tBuffers.sub_00000001431AD280() })
            ->sub_0000000143061F90(tRaster)
            ->sub_0000000143061040(tState);
    }
    {
        Depth_142C99DE0 tRaster;
        tRaster.n01 = key->n60;
        Blend_142C99D20 tState;
        tState.n00 = 0;
        Blend_142C99C00 tBlend;
        tBlend.a02[0].n00 = 1;
        tBlend.a02[0].n03 = 0;
        tBlend.a02[0].n01 = 1;
        tBlend.a02[0].n02 = 1;
        ShaderDefines tList4 = { ShaderDefine((ShaderFlag*)9, (unsigned char)nLocal9) };
        Shader_1407E4300 tShader = sub_0000000142B63A00()->LoadShader(hasMesh ? "popcorn_uber_mesh_v" : "popcorn_uber_billboard_v", tList1, "popcorn_uber_overdraw_p", tList4, 0, 0);
        Lambda_1431C9610 tLambda;
        tPasses.sub_0000000143061E30(0x40000000, tShader)
            ->sub_0000000143187350({ pArg1->t18.sub_0000000143188BA0(), pArg1->t18.sub_0000000143188C20() })
            ->sub_0000000143060720(23, 16, sub_00000001431C9610(&tLambda, &pArg1->n08))
            ->sub_000000014305FEE0(tBlend)
            ->sub_0000000143061F90(tRaster)
            ->sub_0000000143061040(tState);
    }
    sub_0000000141974FF0()->sub_00000001431C8B40(Task_1431BA990{ pMaterial, tParams, PopcornPtr_143169D20(pArg2), sub_0000000143184F80(tPasses) }, 0, true);
}
