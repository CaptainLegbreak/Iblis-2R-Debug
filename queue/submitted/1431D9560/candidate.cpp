// iblis: std:c++17
#include <string.h>
#include <initializer_list>
enum class E8 : unsigned char {};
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
    void* p00;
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
struct Pass_143061E30
{
    Pass_143061E30* sub_00000001431CA930(int, const std::initializer_list<Texture_1410668D0>&);   // 0x00000001431CA930
    Pass_143061E30* sub_0000000143187350(const View_143185C30&);   // 0x0000000143187350
    Pass_143061E30* sub_00000001431ABBF0(int, const View_1431AA6A0&);   // 0x00000001431ABBF0
    Pass_143061E30* sub_0000000143061F90(const Depth_142C99DE0&);   // 0x0000000143061F90
    Pass_143061E30* sub_0000000143061040(const Blend_142C99D20&);   // 0x0000000143061040
    Pass_143061E30* sub_0000000143062020(const Depth_142C99F50&);   // 0x0000000143062020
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
    bool sub_00000001431DAAC0(bool);   // 0x00000001431DAAC0
    char _unk0x08[0x1F9];
    E8 n201;                 // 0x201
    char _unk0x202[0x6];
    TextureName_1414C1D70 t208;         // 0x208
    char _unk0x210[0x1];
    E8 n211;                 // 0x211
    char _unk0x212[0x6];
    TextureName_1414C1D70 t218;         // 0x218
    E8 n220;                 // 0x220
};
struct Params_143188BA0
{
    void* sub_0000000143188BA0();   // 0x0000000143188BA0
    void* sub_0000000143188C20();   // 0x0000000143188C20
};
struct PopcornMaterialCacheEntry
{
    Texture_1410668D0 LoadTexture(TextureName_1414C1D70);   // 0x0000000143172120
    void sub_00000001431D9F10(Popcorn_1431DAAC0*, int*);   // 0x00000001431D9F10
    void sub_00000001431D9EB0(Popcorn_1431DAAC0*);   // 0x00000001431D9EB0
    char _unk0x00[0x8];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    MaterialPtr_143178080 t10;          // 0x10
    Params_143188BA0 t18;               // 0x18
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
    long long a00[13];
};
struct PopcornPtr_143169D20
{
    PopcornPtr_143169D20(void*);   // 0x0000000143169D20
    ~PopcornPtr_143169D20();   // 0x000000014212A2D0
    void* p00;
};
Passes_143058E50&& sub_0000000143184F80(Passes_143058E50&);   // 0x0000000143184F80
struct Task_1431DC400
{
    Task_1431DC400(void* const&, const Texture_1410668D0&, const Texture_1410668D0&, PopcornPtr_143169D20&&, Passes_143058E50&&);   // 0x00000001431DC400
    ~Task_1431DC400();   // 0x00000001431DC8B0
    void* p00;
    void* p08;
    void* p10;
    void* p18;
    void* p20;
    void* p28;
    void* p30;
    void* p38;
    void* p40;
};
struct Future_140356950
{
    Future_140356950(const Future_140356950&);
    ~Future_140356950();   // 0x0000000140356950
    void* p00;
};
struct Queue_141974FF0
{
    Future_140356950 sub_00000001431DB780(Task_1431DC400&&, int, bool);   // 0x00000001431DB780
};
Queue_141974FF0* sub_0000000141974FF0();   // 0x0000000141974FF0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers

// 0x00000001431D9560
void sub_00000001431D9560(PopcornMaterialCacheEntry* pArg1, void* pArg2)
{
    void* pMaterial = sub_000000014315E020();
    {
        MaterialPtr_143178080 tMaterial(pMaterial);
        pArg1->t10 = (MaterialPtr_143178080&&)tMaterial;
    }
    Popcorn_1431DAAC0* pPopcorn = (Popcorn_1431DAAC0*)pArg2;
    Texture_1410668D0 tTexture1 = pArg1->LoadTexture(pPopcorn->t218);
    Texture_1410668D0 tTexture2 = pArg1->LoadTexture(pPopcorn->t208);
    int nLocal14 = 0;
    if (pPopcorn->n201 == (E8)1)
    {
        pArg1->sub_00000001431D9F10(pPopcorn, &nLocal14);
    }
    else
    {
        pArg1->sub_00000001431D9EB0(pPopcorn);
    }
    Depth_142C99DE0 tRaster;
    tRaster.n01 = 2;
    Blend_142C99D20 tState;
    tState.n00 = 0;
    tState.n01 = 0;
    Depth_142C99F50 tDepth;
    tDepth.n00 = 1;
    tDepth.n01 = 0;
    tDepth.n02 = 4;
    tDepth.t03.n00 = 7;
    tDepth.t03.n01 = 0;
    tDepth.t03.n02 = 0;
    tDepth.t03.n03 = 2;
    tDepth.t07.n00 = 0;
    tDepth.t07.n01 = 0;
    tDepth.t07.n02 = 0;
    tDepth.t07.n03 = 0;
    bool nLocal5 = pPopcorn->sub_00000001431DAAC0(true);
    bool nLocal6 = pPopcorn->n201 == (E8)1;
    ShaderDefines tList1 = { ShaderDefine(17, nLocal14), ShaderDefine((ShaderFlag*)2, (unsigned char)nLocal5), ShaderDefine((ShaderFlag*)6, (unsigned char)nLocal6) };
    ShaderDefines tList2 = { ShaderDefine((ShaderFlag*)2, (unsigned char)nLocal5) };
    Shader_1407E4300 tShader = sub_0000000142B63A00()->LoadShader("popcorn_stencil_v", tList1, "popcorn_stencil_p", tList2, 0, 0);
    pArg1->n08 = tShader->n90;
    pArg1->n0C = tShader->n94;
    unsigned int nFrame = sub_0000000142B78350()->sub_00000001410249B0().n04;
    Buffer_143057C60& tBuffer1 = sub_0000000142B78350()->sub_0000000142E812A0()->a20[nFrame];
    Buffer_143057C60& tBuffer2 = sub_0000000142B78350()->sub_0000000142E812A0()->a48[nFrame];
    Buffers_1431AA770 tBuffers = {
        tBuffer1,
        tBuffer2,
        sub_0000000142B78350()->sub_0000000142E812A0()->t90,
        sub_0000000142B78350()->sub_0000000142E812A0()->t88,
        sub_0000000142B78350()->sub_0000000142E812A0()->t70,
        tBuffer1,
        tBuffer1,
        tBuffer1,
        pPopcorn->n211 == (E8)1 ? tBuffer1 : tBuffer2,
        pPopcorn->n220 == (E8)1 ? tBuffer1 : tBuffer2,
        tBuffer1 };
    Passes_143058E50 tPasses;
    tPasses.sub_0000000143061310(pPopcorn->vf9());
    tPasses.sub_0000000143061E30(0x100000000, tShader)
        ->sub_00000001431CA930(10, { tTexture2, tTexture1 })
        ->sub_0000000143187350({ pArg1->t18.sub_0000000143188BA0(), pArg1->t18.sub_0000000143188C20() })
        ->sub_00000001431ABBF0(15, { tBuffers.sub_00000001431AD190(), tBuffers.sub_00000001431AD280() })
        ->sub_0000000143061F90(tRaster)
        ->sub_0000000143061040(tState)
        ->sub_0000000143062020(tDepth);
    sub_0000000141974FF0()->sub_00000001431DB780(Task_1431DC400{ pMaterial, tTexture2, tTexture1, PopcornPtr_143169D20(pArg2), sub_0000000143184F80(tPasses) }, 0, true);
}
