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
struct Lambda_1431BAC20
{
    void* p00;
};
Lambda_1431BAC20& sub_00000001431BAC20(Lambda_1431BAC20*, void*);   // 0x00000001431BAC20
struct Function_142C9C9D0
{
    Function_142C9C9D0(Lambda_1431BAC20);   // 0x00000001431B81C0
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
    bool sub_0000000143183650(unsigned short);   // 0x0000000143183650
    Tuple_1431716C0 sub_00000001431716C0();   // 0x00000001431716C0
    char _unk0x08[0x58];
    unsigned char n60;                  // 0x60
    char _unk0x61[0x3];
    int n64;                            // 0x64
    char _unk0x68[0x2C];
    bool n94;                           // 0x94
    char _unk0x95[0x173];
    TextureName_1414C1D70 t208;         // 0x208
    TextureName_1414C1D70 t210;         // 0x210
    TextureName_1414C1D70 t218;         // 0x218
    TextureName_1414C1D70 t220;         // 0x220
    TextureName_1414C1D70 t228;         // 0x228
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
    void sub_0000000143171FA0(unsigned char, int*, int, int);   // 0x0000000143171FA0
    void sub_0000000143172060(Params_143188BA0*, unsigned char, int*, int, int);   // 0x0000000143172060
    char _unk0x00[0x8];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    MaterialPtr_143178080 t10;          // 0x10
    Params_143188BA0 t18;               // 0x18
    Params_143188BA0 tB0;               // 0xB0
    char _unk0x148[0x8];
    Params_143188BA0 t150;              // 0x150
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
    Task_1431BA990(void* const&, Params_143057B20&, PopcornPtr_143169D20&&, Passes_143058E50&&);   // 0x00000001431856C0
    ~Task_1431BA990();   // 0x0000000143186AF0
    long long a00[25];
};
struct Queue_141974FF0
{
    Future_140356950 sub_00000001431842D0(Task_1431BA990&&, int, bool);   // 0x00000001431842D0
};
Queue_141974FF0* sub_0000000141974FF0();   // 0x0000000141974FF0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
struct Params_143185DF0
{
    Params_143185DF0();   // 0x0000000143185DF0
    ~Params_143185DF0();   // 0x0000000143186C20
    void* sub_0000000142B56DF0();   // 0x0000000142B56DF0
    void* sub_0000000142B58060();   // 0x0000000142B58060
    void sub_0000000143068B70(unsigned long long);   // 0x0000000143068B70
    TextureView_142CA16D0& operator[](unsigned long long);   // 0x000000014305CA10
    long long a00[6];
};

// 0x0000000143181680
void sub_0000000143181680(PopcornMaterialCacheEntry* pArg1, void* pArg2)
{
    void* pMaterial = sub_000000014315E020();
    {
        MaterialPtr_143178080 tMaterial(pMaterial);
        pArg1->t10 = (MaterialPtr_143178080&&)tMaterial;
    }
    Popcorn_1431DAAC0* key = (Popcorn_1431DAAC0*)pArg2;
    Texture_1410668D0 tTexture1 = pArg1->LoadTexture(key->t208);
    Texture_1410668D0 tTexture2 = pArg1->LoadTexture(key->t210);
    Texture_1410668D0 tTexture3 = pArg1->LoadTexture(key->t218);
    Texture_1410668D0 tTexture4 = pArg1->LoadTexture(key->t220);
    Texture_1410668D0 tTexture5 = pArg1->LoadTexture(key->t228);
    Params_143057B20 tParams;
    tParams.sub_0000000143068B70(15);
    bool nLocal10 = key->sub_0000000143183650(64);
    bool nLocal11 = key->sub_0000000143183650(4);
    bool nLocal12 = key->sub_0000000143183650(8);
    bool nLocal13 = key->sub_0000000143183650(16);
    int nLocal14 = 0;
    int nLocal15 = 0;
    if (key->sub_0000000143183650(128))
    {
        nLocal14 = 1;
    }
    else if (key->sub_0000000143183650(32))
    {
        nLocal14 = 2;
    }
    if (key->sub_0000000143183650(1))
    {
        nLocal15 = 1;
    }
    else if (key->sub_0000000143183650(2))
    {
        nLocal15 = 2;
    }
    int nOffset = 0;
    pArg1->sub_0000000143171FA0(56, &nOffset, 0, 0);
    if (nLocal12)
    {
        if (tTexture4.sub_000000014106B240())
        {
            tParams[1] = tTexture4;
        }
        if (tTexture5.sub_000000014106B240())
        {
            tParams[2] = tTexture5;
        }
        pArg1->sub_0000000143171FA0(56, &nOffset, 1, 0);
        pArg1->sub_0000000143171FA0(56, &nOffset, 2, 0);
    }
    if (nLocal14)
    {
        switch (nLocal14)
        {
        case 1:
            if (tTexture1.sub_000000014106B240())
            {
                tParams[0] = tTexture1;
            }
            break;
        case 2:
            if (tTexture2.sub_000000014106B240())
            {
                tParams[0] = tTexture2;
            }
        }
        switch (nLocal15)
        {
        case 0:
            pArg1->sub_0000000143171FA0(45, &nOffset, 3, 0);
            break;
        case 1:
            pArg1->sub_0000000143171FA0(56, &nOffset, 3, 0);
            pArg1->sub_0000000143171FA0(56, &nOffset, 4, 0);
            break;
        case 2:
            pArg1->sub_0000000143171FA0(45, &nOffset, 3, 0);
            pArg1->sub_0000000143171FA0(45, &nOffset, 4, 0);
        }
        if (nLocal11 && tTexture3.sub_000000014106B240())
        {
            tParams[3] = tTexture3;
        }
    }
    Passes_143058E50 tPasses;
    Depth_142C99DE0 tRaster;
    tRaster.n01 = key->n60;
    Blend_142C99D20 tState;
    tState.n00 = 1;
    tState.n01 = 0;
    {
        Tuple_1431716C0 tTuple = ((Popcorn_1431DAAC0*)pArg2)->sub_00000001431716C0();
        unsigned long long&& nFlags = sub_0000000143185300(sub_0000000143183EC0(tTuple));
        Blend_142C99C00&& tBlend = sub_00000001431852D0(sub_0000000143183EC0(tTuple));
        ShaderDefines tList1 = { ShaderDefine(0, nLocal14), ShaderDefine(1, nLocal15), ShaderDefine((ShaderFlag*)2, (unsigned char)nLocal11), ShaderDefine((ShaderFlag*)9, (unsigned char)nLocal12), ShaderDefine((ShaderFlag*)12, (unsigned char)nLocal10) };
        ShaderDefines tList2 = { ShaderDefine(0, nLocal14), ShaderDefine(1, nLocal15), ShaderDefine((ShaderFlag*)2, (unsigned char)nLocal11), ShaderDefine((ShaderFlag*)9, (unsigned char)nLocal12), ShaderDefine((ShaderFlag*)12, (unsigned char)nLocal10), ShaderDefine((ShaderFlag*)16, (unsigned char)nLocal13), ShaderDefine((ShaderFlag*)7, (unsigned char)(nFlags == 0x2000000 ? true : false)) };
        Shader_1407E4300 tShader = sub_0000000142B63A00()->LoadShader("popcorn_default_v", tList1, "popcorn_default_p", tList2, 0, 0);
        tPasses.sub_0000000143061310(key->vf9());
        tPasses.sub_0000000143061E30(nFlags, tShader)
            ->sub_0000000143062060(10, { tParams.sub_0000000142B56DF0(), tParams.sub_0000000142B58060() })
            ->sub_0000000143187350({ pArg1->t18.sub_0000000143188BA0(), pArg1->t18.sub_0000000143188C20() })
            ->sub_000000014305FEE0(tBlend)
            ->sub_0000000143061F90(tRaster)
            ->sub_0000000143061040(tState);
    }
    if (key->n94)
    {
        Params_143185DF0 tParams;
        tParams.sub_0000000143068B70(2);
        nOffset = 0;
        pArg1->sub_0000000143172060(&pArg1->t150, 56, &nOffset, 0, 0);
        tParams[0] = tTexture1;
        switch (nLocal15)
        {
        case 0:
            pArg1->sub_0000000143172060(&pArg1->t150, 45, &nOffset, 1, 0);
            break;
        case 1:
            pArg1->sub_0000000143172060(&pArg1->t150, 56, &nOffset, 1, 0);
            pArg1->sub_0000000143172060(&pArg1->t150, 56, &nOffset, 2, 0);
            break;
        case 2:
            pArg1->sub_0000000143172060(&pArg1->t150, 45, &nOffset, 1, 0);
            pArg1->sub_0000000143172060(&pArg1->t150, 45, &nOffset, 2, 0);
        }
        if (nLocal11)
        {
            tParams[1] = tTexture3;
        }
        Depth_142C99DE0 tRaster;
        tRaster.n01 = key->n60;
        Blend_142C99D20 tState;
        tState.n00 = 1;
        tState.n01 = 1;
        ShaderDefines tList1 = { ShaderDefine(1, nLocal15), ShaderDefine((ShaderFlag*)2, (unsigned char)nLocal11) };
        ShaderDefines tList2 = { ShaderDefine(1, nLocal15), ShaderDefine((ShaderFlag*)2, (unsigned char)nLocal11), ShaderDefine((ShaderFlag*)16, (unsigned char)nLocal13) };
        Shader_1407E4300 tShader = sub_0000000142B63A00()->LoadShader("popcorn_default_shadows_v", tList1, "popcorn_default_shadows_p", tList2, 0, 0);
        tPasses.sub_0000000143061E30(0x4000, tShader)
            ->sub_0000000143062060(10, { tParams.sub_0000000142B56DF0(), tParams.sub_0000000142B58060() })
            ->sub_0000000143187350({ pArg1->t150.sub_0000000143188BA0(), pArg1->t150.sub_0000000143188C20() })
            ->sub_0000000143061F90(tRaster)
            ->sub_0000000143061040(tState);
    }
    sub_0000000141974FF0()->sub_00000001431842D0(Task_1431BA990{ pMaterial, tParams, PopcornPtr_143169D20(pArg2), sub_0000000143184F80(tPasses) }, 0, true);
}
