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
struct Name_14101EE10
{
    Name_14101EE10& operator=(const char*);   // 0x000000014101EE10
    const char* p00;
};
struct BufferView_142C99C60
{
    BufferView_142C99C60();   // 0x0000000142C99C60
    void* p00;
    unsigned char n08;
    int n0C;
    int n10;
    Name_14101EE10 m18;
};
struct Lambda_143143D30
{
};
struct Function_142C9C9D0
{
    Function_142C9C9D0(Lambda_143143D30);   // 0x0000000143143D30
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
    Pass_143061E30* sub_0000000143061F60(const unsigned char&);   // 0x0000000143061F60
    Pass_143061E30* sub_0000000143146A60(int, const std::initializer_list<BufferView_142C99C60>&);   // 0x0000000143146A60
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
    Shader_1407E4300 sub_0000000142B72160(const char*, const char*);   // 0x0000000142B72160
};
ShaderManager* sub_0000000142B63A00();   // 0x0000000142B63A00
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
struct Params_142B3CF50
{
    Params_142B3CF50();   // 0x0000000142B3CF50
    ~Params_142B3CF50();   // 0x0000000142B3EF80
    void* p00;
    void* p08;
    void* p10;
};
#include "D2Assert.h"
#include <initializer_list>
#include "intrin.h"

// The check that stays in every build: the same record under another title, and 2 where an assert has true.
struct VerifySite { const char* szFile; int nLine; const char* szMessage; const char* szTitle; const char* szExpression; unsigned char nKind; };
#define BC_VERIFY_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0))))

struct Result_14101F7F0
{
    Result_14101F7F0(const Result_14101F7F0&);
    int n00;
    int n04;
};
bool sub_000000014101F7F0(const Result_14101F7F0&);   // 0x000000014101F7F0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
struct Interface_14313FC80
{
    virtual void vf0();
    virtual void vf1();
    virtual Result_14101F7F0 vf2(void*, unsigned char, void**);
    virtual Result_14101F7F0 vf3(void*, void**);
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual Result_14101F7F0 vf29(void*, void**);
    virtual void vf30();
    virtual void vf31(void*, int, int, int, void**);
};
struct Context_14313FC80
{
    char _unk0x00[0x10];
    Interface_14313FC80* p10;           // 0x10
};
struct BufferDesc_14101C9F0
{
    BufferDesc_14101C9F0();   // 0x000000014101C9F0
    unsigned char n00;
    int n04;
    int n08;
    int n0C;
    int n10;
    Name_14101EE10 m18;
};
struct ComputeTaskDesc
{
    ComputeTaskDesc();   // 0x0000000142C92570
    ComputeTaskDesc(const ComputeTaskDesc&);   // 0x0000000142C92340
    ~ComputeTaskDesc();   // 0x0000000142C9EC40
    long long a00[34];
};
struct ComputeTaskBuilder : ComputeTaskDesc
{
    ComputeTaskBuilder& sub_0000000142CC6960(const char*, ShaderDefines = {});   // 0x0000000142CC6960
    ComputeTaskBuilder& sub_0000000142CC9120(int, int, int);   // 0x0000000142CC9120
    ComputeTaskBuilder& sub_0000000142D6C700(int, std::initializer_list<BufferView_142C99C60>);   // 0x0000000142D6C700
    ComputeTaskBuilder& sub_0000000142D6C940(int, std::initializer_list<void*>);   // 0x0000000142D6C940
    ComputeTaskBuilder& sub_0000000142CC8FB0(int);   // 0x0000000142CC8FB0
};
struct Slot_142CC8F90
{
    void** sub_0000000142CC8F90();   // 0x0000000142CC8F90
};
struct RootSignature_141024B10
{
    char _unk0x00[0x1C8];
    unsigned char n1C8;                 // 0x1C8
};
struct Renderer_142B78350
{
    RootSignature_141024B10* sub_0000000141024B10();   // 0x0000000141024B10
};
Renderer_142B78350* sub_0000000142B78350();   // 0x0000000142B78350
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
struct Scripts_1419EB5E0
{
    void sub_00000001419EB5E0(const char*, void(*)());   // 0x00000001419EB5E0
};
Scripts_1419EB5E0* sub_00000001419EB2F0();   // 0x00000001419EB2F0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void sub_0000000143142A00();   // 0x0000000143142A00
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
int sub_0000000142CBC560(int, int);   // 0x0000000142CBC560
extern void* g_000000014B033118;   // 0x000000014B033118
extern void* g_000000014B033128;   // 0x000000014B033128
extern void* g_000000014B033120;   // 0x000000014B033120
extern void* g_000000014B02A338;   // 0x000000014B02A338
extern void* g_000000014B033108;   // 0x000000014B033108
extern void* g_000000014B033110;   // 0x000000014B033110
extern void* g_000000014B032E98;   // 0x000000014B032E98
extern void* g_000000014B031358;   // 0x000000014B031358
struct ComputeTask
{
    void sub_0000000142CC6890(int, std::initializer_list<void*>);   // 0x0000000142CC6890
    void Create(const char*, const ComputeTaskDesc&);   // 0x00000001430D1210
    void* p00;
};
extern ComputeTask g_000000014B032EA0;   // 0x000000014B032EA0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
extern ComputeTask g_000000014B02A0D0;   // 0x000000014B02A0D0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
struct Material_14315E0B0
{
    void Create_14315E0B0(const char*, const Params_142B3CF50&, const Passes_143058E50&);   // 0x000000014315E0B0
};
extern Material_14315E0B0 g_000000014B031360;   // 0x000000014B031360
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers

// 0x000000014313FC80
void sub_000000014313FC80(Context_14313FC80* pArg1, void* pArg2, Slot_142CC8F90* pArg3)
{
    BufferView_142C99C60 tView1;
    BufferDesc_14101C9F0 tBuffer1;
    tBuffer1.n00 = 2;
    tBuffer1.n04 = sub_0000000142CBC560(sub_0000000142CBC560(32, 0x400), 512);
    tBuffer1.n10 = 160;
    tBuffer1.n0C = tBuffer1.n10 * 0x144000;
    tBuffer1.m18 = "Grass Placement";
#line 101 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\clutter.cpp"
    BC_VERIFY_TEXT(sub_000000014101F7F0(pArg1->p10->vf2(&tBuffer1, 7, &g_000000014B033118)), "!!context->device->CreateBuffer(bufferDesc, pmBufferState::AnyShaderRead, &s_grass)");
    tView1.p00 = g_000000014B033118;
    tView1.n08 = 1;
    tView1.n10 = 0x144000;
    tView1.n0C = 0;
    tView1.m18 = "Grass Placement View";
    BufferView_142C99C60 tView2;
    BufferDesc_14101C9F0 tBuffer2;
    tBuffer2.n00 = 2;
    tBuffer2.n04 = sub_0000000142CBC560(sub_0000000142CBC560(sub_0000000142CBC560(sub_0000000142CBC560(8, 16), 0x400), 512), 0x800);
    tBuffer2.n10 = 16;
    tBuffer2.n0C = 16;
    tBuffer2.m18 = "Grass Draw Args";
#line 119 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\clutter.cpp"
    BC_VERIFY_TEXT(sub_000000014101F7F0(pArg1->p10->vf2(&tBuffer2, 4, &g_000000014B033128)), "!!context->device->CreateBuffer(bufferDesc, pmBufferState::Indirect, &s_grassDrawArgs)");
    tView2.p00 = g_000000014B033128;
    tView2.n08 = 0;
    tView2.n0C = 0;
    tView2.n10 = tBuffer2.n0C;
    tView2.m18 = "Grass Draw Args View";
    {
        ComputeTaskDesc tDesc = ComputeTaskBuilder()
            .sub_0000000142CC6960("grass_placement_c")
            .sub_0000000142CC9120(144, 144, 1)
            .sub_0000000142D6C700(11, { tView1, tView2 })
            .sub_0000000142CC8FB0(13);
        g_000000014B032EA0.Create("Grass Placement", tDesc);
        g_000000014B032EA0.sub_0000000142CC6890(13, { *pArg3->sub_0000000142CC8F90() });
    }
    {
        Passes_143058E50 tPasses;
        Depth_142C99DE0 tRaster;
        tRaster.n01 = 0;
        Depth_142C99F50 tDepth;
        tDepth.n00 = 1;
        tDepth.n02 = 1;
        tDepth.n01 = 6;
        tDepth.t07.n00 = 6;
        tDepth.t07.n03 = 2;
        tDepth.t07.n01 = 0;
        tDepth.t07.n02 = 0;
        tDepth.t03.n00 = 6;
        tDepth.t03.n03 = 2;
        tDepth.t03.n01 = 0;
        tDepth.t03.n02 = 0;
        Shader_1407E4300 tShader = sub_0000000142B63A00()->sub_0000000142B72160("grass_visibility_v", "grass_visibility_p");
        Blend_142C99D20 tState;
        tState.n01 = 1;
        tState.n02 = 4;
        tPasses.sub_0000000143061E30(0x8000000, tShader)
            ->sub_0000000143061040(tState)
            ->sub_0000000143062020(tDepth)
            ->sub_0000000143061F60(4)
            ->sub_0000000143146A60(5, { tView1 })
            ->sub_0000000143060720(21, 0xDC10, Lambda_143143D30{})
            ->sub_0000000143061F90(tRaster);
        {
            Params_142B3CF50 tParams;
            g_000000014B031360.Create_14315E0B0("Grass", tParams, tPasses);
        }
        pArg1->p10->vf3(&tView1, &g_000000014B033120);
    }
    BufferView_142C99C60 tView3;
    BufferDesc_14101C9F0 tBuffer3;
    tBuffer3.n00 = 2;
    tBuffer3.n04 = sub_0000000142CBC560(sub_0000000142CBC560(32, 0x400), 512);
    tBuffer3.n10 = 32;
    tBuffer3.n0C = tBuffer3.n10 * 0x1440 * 39;
    tBuffer3.m18 = "Model Placement";
#line 201 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\clutter.cpp"
    BC_VERIFY_TEXT(sub_000000014101F7F0(pArg1->p10->vf2(&tBuffer3, 7, &g_000000014B02A338)), "!!context->device->CreateBuffer(bufferDesc, pmBufferState::AnyShaderRead, &s_models)");
    tView3.p00 = g_000000014B02A338;
    tView3.n08 = 1;
    tView3.n10 = 0x315C0;
    tView3.n0C = 0;
    tView3.m18 = "Model Placement View";
    BufferView_142C99C60 tView4;
    BufferDesc_14101C9F0 tBuffer4;
    tBuffer4.n00 = 2;
    tBuffer4.n04 = sub_0000000142CBC560(sub_0000000142CBC560(sub_0000000142CBC560(sub_0000000142CBC560(16, 0x400), 512), 0x800), 0x1000);
    tBuffer4.n10 = 4;
    tBuffer4.n0C = 384;
    tBuffer4.m18 = "Model Instance Counts";
#line 220 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\clutter.cpp"
    BC_VERIFY_TEXT(sub_000000014101F7F0(pArg1->p10->vf2(&tBuffer4, 8, &g_000000014B033108)), "!!context->device->CreateBuffer(bufferDesc, pmBufferState::CopySource, &s_modelInstanceCounts)");
    tView4.p00 = g_000000014B033108;
    tView4.n08 = 0;
    tView4.n0C = 0;
    tView4.n10 = tBuffer4.n0C;
    tView4.m18 = "Model Instance Counts View";
    {
        ComputeTaskDesc tDesc = ComputeTaskBuilder()
            .sub_0000000142CC6960("clutter_placement_c")
            .sub_0000000142CC9120(9, 9, 1)
            .sub_0000000142D6C700(11, { tView3, tView4 });
        g_000000014B02A0D0.Create("Model Placement", tDesc);
    }
    BufferDesc_14101C9F0 tBuffer5;
    tBuffer5.n00 = 2;
    tBuffer5.n04 = sub_0000000142CBC560(sub_0000000142CBC560(sub_0000000142CBC560(8, 16), 512), 0x800);
    tBuffer5.n10 = 20;
    tBuffer5.n0C = 0xA00;
    tBuffer5.m18 = "Model Draw Args";
#line 249 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\clutter.cpp"
    BC_VERIFY_TEXT(sub_000000014101F7F0(pArg1->p10->vf2(&tBuffer5, 4, &g_000000014B033110)), "!!context->device->CreateBuffer(bufferDesc, pmBufferState::Indirect, &s_modelDrawArgs)");
#line 254 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\clutter.cpp"
    BC_VERIFY_TEXT(sub_000000014101F7F0(pArg1->p10->vf29(&sub_0000000142B78350()->sub_0000000141024B10()->n1C8, &g_000000014B032E98)), "!!context->device->CreateDescriptorTable(Renderer::GetInstance().GetRootSignature()->m_dtb_vs_buffers, &s_modelsVertexBufferDescriptorTable)");
    pArg1->p10->vf3(&tView3, &g_000000014B031358);
    pArg1->p10->vf31(g_000000014B032E98, 0, 0, 1, &g_000000014B031358);
    sub_00000001419EB2F0()->sub_00000001419EB5E0("SetGrassEnabled", sub_0000000143142A00);
}
