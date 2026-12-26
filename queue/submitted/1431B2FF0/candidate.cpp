// iblis: std:c++17
#include <string.h>
#include <initializer_list>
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
struct Mesh_1431AB8A0
{
    char _unk0x00[0x1E];
    unsigned short nBones : 4;          // 0x1E
    unsigned short nUnknown : 1;
    unsigned short bRigid : 1;
};
struct Meshes_1431AB8A0
{
    bool sub_000000014316CB90();   // 0x000000014316CB90
    Mesh_1431AB8A0* sub_00000001431AB8A0();   // 0x00000001431AB8A0
};
struct ModelInfo
{
    int n00;
    Meshes_1431AB8A0 meshes;            // 0x04
};
struct ModelAsset
{
    ModelInfo* GetModelInfo();   // 0x0000000142F5AED0
};
struct ModelAssetPtr
{
    ~ModelAssetPtr();   // 0x0000000141066900
    ModelAsset* operator->();   // 0x000000014110FCC0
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
struct Skeleton_142A5CAD0
{
    void* p00;
};
bool sub_0000000142A5CAD0(const Skeleton_142A5CAD0&, decltype(nullptr));   // 0x0000000142A5CAD0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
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
    ModelAssetPtr sub_000000014316CA30();   // 0x000000014316CA30
    bool sub_000000014315BC00();   // 0x000000014315BC00
    bool sub_00000001431B5660(unsigned short);   // 0x00000001431B5660
    Tuple_1431716C0 sub_00000001431716C0();   // 0x00000001431716C0
    char _unk0x08[0x58];
    unsigned char n60;                  // 0x60
    char _unk0x61[0x3];
    int n64;                            // 0x64
    char _unk0x68[0x98];
    unsigned char n100;                 // 0x100
    char _unk0x101[0x37];
    Skeleton_142A5CAD0 m_skeletonAsset; // 0x138
    char _unk0x140[0xC8];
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
    char _unk0x00[0x8];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    MaterialPtr_143178080 t10;          // 0x10
    Params_143188BA0 t18;               // 0x18
    Params_143188BA0 tB0;               // 0xB0
    char _unk0x148[0x8];
    void* p150;                         // 0x150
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
    Task_1431BA990(void* const&, Params_143057B20&, PopcornPtr_143169D20&&, Passes_143058E50&&);   // 0x00000001431BA990
    ~Task_1431BA990();   // 0x00000001431BB4C0
    long long a00[25];
};
struct Queue_141974FF0
{
    Future_140356950 sub_00000001431B8E80(Task_1431BA990&&, int, bool);   // 0x00000001431B8E80
};
Queue_141974FF0* sub_0000000141974FF0();   // 0x0000000141974FF0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
struct Vertex_142E74E10;
void* sub_0000000142E74E10(Vertex_142E74E10&);   // 0x0000000142E74E10
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
extern Vertex_142E74E10 g_000000014B0295A0;   // 0x000000014B0295A0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
extern Vertex_142E74E10 g_000000014B028940;   // 0x000000014B028940
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
extern Vertex_142E74E10 g_000000014B028D60;   // 0x000000014B028D60
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
extern Vertex_142E74E10 g_000000014B028520;   // 0x000000014B028520
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers

// 0x00000001431B2FF0
void sub_00000001431B2FF0(PopcornMaterialCacheEntry* pArg1, void* pArg2)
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
    bool nLocal9 = key->sub_00000001431B5660(256);
    int numBoneInfluences = 0;
    ModelInfo* modelInfo = key->sub_000000014316CA30()->GetModelInfo();
#line 63 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_mesh.cpp"
    D2_ASSERT_TEXT(modelInfo && !modelInfo->meshes.sub_000000014316CB90(), "modelInfo && !modelInfo->meshes.IsEmpty()");
    Mesh_1431AB8A0* pMesh = modelInfo->meshes.sub_00000001431AB8A0();
    numBoneInfluences = pMesh->nBones;
    if (numBoneInfluences == 1 && !key->sub_000000014315BC00())
    {
        numBoneInfluences = 0;
    }
    void* pVertex;
    if (pMesh->bRigid)
    {
        pVertex = nLocal9 ? sub_0000000142E74E10(g_000000014B0295A0) : sub_0000000142E74E10(g_000000014B028940);
    }
    else if (numBoneInfluences == 4)
    {
        pVertex = sub_0000000142E74E10(g_000000014B028D60);
    }
    else
    {
#line 86 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_mesh.cpp"
        D2_ASSERT_TEXT(numBoneInfluences == 8, "numBoneInfluences == 8");
        pVertex = sub_0000000142E74E10(g_000000014B028520);
    }
    pArg1->p150 = pVertex;
    pArg1->t18.sub_000000014317ED70(pVertex);
#line 97 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_mesh.cpp"
    BC_ASSERT_SAY((numBoneInfluences <= 1 || sub_0000000142A5CAD0(key->m_skeletonAsset, nullptr)), (&c0 = *(Object_1431BBF40*)(&key)), "numBoneInfluences <= 1 || key->m_skeletonAsset != nullptr", "\"An effect has been loaded using a skinned mesh but has not specified a skeleton.\\n\" \"This will result in an improperly rendered mesh.\"", void* pLocal1 = sub_00000001414CBAE0(&(&c0)->p00->n100); return sub_00000001431B8440(&site, (void*)"An effect has been loaded using a skinned mesh but has not specified a skeleton.\nThis will result in an improperly rendered mesh.", &pLocal1););
    Params_143057B20 tParams;
    tParams.sub_0000000143068B70(15);
    bool nLocal17 = key->sub_00000001431B5660(1);
    bool nLocal18 = key->sub_00000001431B5660(2);
    bool nLocal19 = key->sub_00000001431B5660(4);
    bool nLocal20 = key->sub_00000001431B5660(8);
    bool nLocal21 = key->sub_00000001431B5660(16);
    bool nLocal22 = key->sub_00000001431B5660(128);
    bool nLocal23 = key->sub_00000001431B5660(512);
    if (nLocal17 && tTexture1.sub_000000014106B240())
    {
        tParams[0] = tTexture1;
    }
    if (nLocal19)
    {
        tParams[1] = tTexture2;
        tParams[2] = tTexture3;
    }
    if (nLocal20 && tTexture4.sub_000000014106B240())
    {
        tParams[3] = tTexture4;
    }
    if (nLocal21 && tTexture5.sub_000000014106B240())
    {
        tParams[4] = tTexture5;
    }
    Passes_143058E50 tPasses;
    tPasses.sub_0000000143061310(key->vf9());
    ShaderDefines tList1 = { ShaderDefine(17, numBoneInfluences), ShaderDefine((ShaderFlag*)12, (unsigned char)nLocal18), ShaderDefine((ShaderFlag*)13, (unsigned char)nLocal20), ShaderDefine((ShaderFlag*)14, (unsigned char)(nLocal9 && !numBoneInfluences ? true : false)), ShaderDefine((ShaderFlag*)15, (unsigned char)nLocal21), ShaderDefine((ShaderFlag*)18, (unsigned char)nLocal23) };
    bool nLocal27 = ((Popcorn_1431DAAC0*)pArg2)->n64 == 4 ? true : false;
    Depth_142C99DE0 tRaster;
    tRaster.n01 = key->n60;
    unsigned int nFrame = sub_0000000142B78350()->sub_00000001410249B0().n04;
    Buffer_143057C60& tBuffer1 = sub_0000000142B78350()->sub_0000000142E812A0()->a20[nFrame];
    Buffer_143057C60& tBuffer2 = sub_0000000142B78350()->sub_0000000142E812A0()->a48[nFrame];
    {
        Buffers_1431AA770 tBuffers = {
            tBuffer1,
            tBuffer2,
            sub_0000000142B78350()->sub_0000000142E812A0()->t90,
            sub_0000000142B78350()->sub_0000000142E812A0()->t88,
            sub_0000000142B78350()->sub_0000000142E812A0()->t70,
            tBuffer1,
            tBuffer1,
            tBuffer1,
            tBuffer1,
            tBuffer1,
            tBuffer1 };
        Blend_142C99D20 tState;
        tState.n00 = 1;
        tState.n02 = nLocal27 ? (unsigned char)2 : (unsigned char)4;
        tState.n01 = 0;
        Tuple_1431716C0 tTuple = ((Popcorn_1431DAAC0*)pArg2)->sub_00000001431716C0();
        unsigned long long&& nFlags = sub_0000000143185300(sub_0000000143183EC0(tTuple));
        Blend_142C99C00&& tBlend = sub_00000001431852D0(sub_0000000143183EC0(tTuple));
        ShaderDefines tList2 = { ShaderDefine((ShaderFlag*)15, (unsigned char)nLocal21), ShaderDefine((ShaderFlag*)9, (unsigned char)nLocal19), ShaderDefine(32, ((Popcorn_1431DAAC0*)pArg2)->n64 != 4), ShaderDefine((ShaderFlag*)16, (unsigned char)nLocal22), ShaderDefine((ShaderFlag*)7, (unsigned char)(nFlags == 0x2000000 ? true : false)), ShaderDefine((ShaderFlag*)18, (unsigned char)nLocal23) };
        Shader_1407E4300 tShader = sub_0000000142B63A00()->LoadShader("popcorn_mesh_v", tList1, "popcorn_mesh_p", tList2, 0, 0);
        pArg1->n08 = tShader->n90;
        pArg1->n0C = tShader->n94;
        tPasses.sub_0000000143061E30(nFlags, tShader)
            ->sub_0000000143062060(2, { tParams.sub_0000000142B56DF0(), tParams.sub_0000000142B58060() })
            ->sub_0000000143062060(10, { tParams.sub_0000000142B56DF0(), tParams.sub_0000000142B58060() })
            ->sub_0000000143187350({ pArg1->t18.sub_0000000143188BA0(), pArg1->t18.sub_0000000143188C20() })
            ->sub_00000001431ABBF0(15, { tBuffers.sub_00000001431AD190(), tBuffers.sub_00000001431AD280() })
            ->sub_000000014305FEE0(tBlend)
            ->sub_0000000143061F90(tRaster)
            ->sub_0000000143061040(tState);
    }
    if (nLocal27)
    {
        pArg1->tB0.sub_000000014317ED70(pArg1->p150);
        ShaderDefines tList3 = { ShaderDefine(17, numBoneInfluences), ShaderDefine((ShaderFlag*)13, (unsigned char)nLocal20), ShaderDefine((ShaderFlag*)14, (unsigned char)(nLocal9 && !numBoneInfluences ? true : false)) };
        Shader_1407E4300 tShader = sub_0000000142B63A00()->LoadShader("popcorn_mesh_depth_v", tList3, 0, {}, 0, 0);
        tPasses.sub_0000000143061E30(4, tShader)
            ->sub_0000000143062060(2, { tParams.sub_0000000142B56DF0(), tParams.sub_0000000142B58060() })
            ->sub_0000000143187350({ pArg1->tB0.sub_0000000143188BA0(), pArg1->tB0.sub_0000000143188C20() })
            ->sub_0000000143061F90(tRaster);
    }
    {
        Blend_142C99D20 tState;
        tState.n00 = 0;
        Blend_142C99C00 tBlend;
        tBlend.a02[0].n00 = 1;
        tBlend.a02[0].n03 = 0;
        tBlend.a02[0].n01 = 1;
        tBlend.a02[0].n02 = 1;
        ShaderDefines tList4 = { ShaderDefine((ShaderFlag*)9, (unsigned char)nLocal19) };
        Shader_1407E4300 tShader = sub_0000000142B63A00()->LoadShader("popcorn_mesh_v", tList1, "popcorn_mesh_overdraw_p", tList4, 0, 0);
        Lambda_1431BAC20 tLambda;
        tPasses.sub_0000000143061E30(0x40000000, tShader)
            ->sub_0000000143187350({ pArg1->t18.sub_0000000143188BA0(), pArg1->t18.sub_0000000143188C20() })
            ->sub_0000000143060720(23, 16, sub_00000001431BAC20(&tLambda, &pArg1->n08))
            ->sub_000000014305FEE0(tBlend)
            ->sub_0000000143061F90(tRaster)
            ->sub_0000000143061040(tState);
    }
    sub_0000000141974FF0()->sub_00000001431B8E80(Task_1431BA990{ pMaterial, tParams, PopcornPtr_143169D20(pArg2), sub_0000000143184F80(tPasses) }, 0, true);
}
