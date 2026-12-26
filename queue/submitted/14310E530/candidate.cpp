// iblis: std:c++17
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct DebugName
{
    void operator=(const char* szName);   // 0x000000014101EE10
    const char* szName;
};
struct VertexAttribute
{
    int nLocation;
    unsigned char nFormat;
    int nOffset;
    const char* szName;
    int nIndex;
};
struct VertexLayoutDesc
{
    VertexLayoutDesc();   // 0x000000014101DA30
    int nStride;
    bool bPerInstance;
    int nAttributes;
    VertexAttribute* pAttributes;
};
struct VertexLayoutBuilder : VertexLayoutDesc
{
    void AddAttribute(int nLocation, unsigned char nFormat, int nOffset, const char* szName, int nIndex);   // 0x00000001431127A0
    VertexAttribute attributes[32];
    long long n418;
};
struct VertexLayout;
VertexLayout* sub_0000000142E74E10(const VertexLayoutDesc& desc);   // 0x0000000142E74E10
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
extern VertexLayoutBuilder g_000000014B028940;   // 0x000000014B028940
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
extern VertexLayoutBuilder g_000000014B029180;   // 0x000000014B029180
extern VertexLayoutBuilder g_000000014B0295A0;   // 0x000000014B0295A0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
extern VertexLayoutBuilder g_000000014B028D60;   // 0x000000014B028D60
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
extern VertexLayoutBuilder g_000000014B028520;   // 0x000000014B028520
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
extern VertexLayout* g_000000014B0284D0;   // 0x000000014B0284D0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
extern VertexLayout* g_000000014B0284D8;   // 0x000000014B0284D8
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
extern VertexLayout* g_000000014B0284E0;   // 0x000000014B0284E0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
extern VertexLayout* g_000000014B0284E8;   // 0x000000014B0284E8
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
extern VertexLayout* g_000000014B0284F0;   // 0x000000014B0284F0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
extern VertexLayout* g_000000014B0284F8;   // 0x000000014B0284F8
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
extern VertexLayout* g_000000014B028500;   // 0x000000014B028500
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
int sub_0000000143111D20(const VertexAttribute (&attributes)[5]);   // 0x0000000143111D20
int sub_0000000143111D00(const VertexAttribute (&attributes)[3]);   // 0x0000000143111D00
int sub_0000000143111D10(const VertexAttribute (&attributes)[4]);   // 0x0000000143111D10
struct Vertex
{
    float a[12];
};
extern const Vertex g_0000000147D807E0[3];   // 0x0000000147D807E0
extern const int g_0000000147D806D8[3];   // 0x0000000147D806D8
int sub_0000000143111CF0(const Vertex (&vertices)[3]);   // 0x0000000143111CF0
int sub_000000014144CB80(const int (&indices)[3]);   // 0x000000014144CB80
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
struct Range
{
    int nFirst;
    int nCount;
};
struct TextureViewDesc
{
    TextureViewDesc();   // 0x000000014101D960
    void* p00;
    unsigned char nType;
    unsigned char nFormat;
    Range mips;
    Range slices;
    bool b1C;
    bool b1D;
    DebugName name;
};
struct SamplerDesc
{
    SamplerDesc();   // 0x000000014101D4E0
    unsigned char n00;
    unsigned char n01;
    unsigned char n02;
    unsigned char n03;
    unsigned char n04;
    unsigned char n05;
    unsigned char n06;
    int n08;
    unsigned char n0C;
    unsigned char n0D;
    float f10;
    float f14;
    float f18;
    float f1C;
    DebugName name;
};
struct Sampler;
struct SamplerPtr
{
    Sampler* const& sub_00000001430AA750() const;   // 0x00000001430AA750
    Sampler* p;
};
struct Pipeline;
struct TextureView;
struct Buffer;
struct ShaderDesc
{
    char a[0x98];
};
struct Result
{
    Result(unsigned char n);
    unsigned char n;
    int m;
};
bool sub_000000014101F7F0(const Result& result);   // 0x000000014101F7F0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
struct Device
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
    virtual Result vf29(const ShaderDesc& desc, Pipeline** ppPipeline);
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37(Pipeline* pPipeline, int nSpace, int nFirst, int nCount, Sampler** ppSamplers);
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual void vf50();
    virtual void vf51();
    virtual void vf52();
    virtual void vf53();
    virtual void vf54();
    virtual void vf55();
    virtual void vf56();
    virtual void vf57();
    virtual void vf58();
    virtual void vf59();
    virtual void vf60();
    virtual void vf61();
    virtual void vf62();
    virtual void vf63();
    virtual void vf64();
    virtual void vf65();
    virtual void vf66();
    virtual void vf67();
    virtual void vf68();
    virtual void vf69();
    virtual void vf70();
    virtual void vf71();
    virtual void vf72();
    virtual void vf73();
    virtual void vf74();
    virtual void vf75();
    virtual void vf76();
    virtual void vf77();
    virtual void vf78();
    virtual void vf79();
    virtual void vf80();
    virtual void vf81();
    virtual void vf82();
    virtual void vf83();
    virtual void vf84();
    virtual void vf85();
    virtual void vf86();
    virtual void vf87();
    virtual void vf88();
    virtual void vf89();
    virtual void vf90();
    virtual void vf91();
    virtual void vf92();
    virtual void vf93();
    virtual void vf94();
    virtual void vf95();
    virtual void vf96();
    virtual void vf97();
    virtual void vf98();
    virtual void vf99();
    virtual void vf100();
    virtual void vf101();
    virtual void vf102();
    virtual void vf103();
    virtual void vf104();
    virtual void vf105();
    virtual void vf106();
    virtual void vf107();
    virtual void vf108();
    virtual void vf109();
    virtual void vf110();
    virtual Result vf111(const TextureViewDesc& desc, TextureView** ppView);
};
struct Graphics
{
    void* a[2];
    Device* pDevice;
};
struct ShadersA
{
    ShaderDesc m0;
    ShaderDesc m98;
    char _unk130[0x98];
    ShaderDesc m1C8;
    ShaderDesc m260;
    char _unk2F8[0x130];
    ShaderDesc m428;
    ShaderDesc m4C0;
    ShaderDesc m558;
};
struct ShadersB
{
    char _unk0[0x7B8];
    ShaderDesc m7B8;
    ShaderDesc m850;
    char _unk8E8[0x98];
    ShaderDesc m980;
    char _unkA18[0x98];
    ShaderDesc mAB0;
    ShaderDesc mB48;
};
struct DeviceResources
{
    VertexLayout* pLayout;
    Buffer* pVertexBuffer;
    long long nVertexSize;
    Buffer* pIndexBuffer;
    SamplerPtr aLinearWrap[5];
    SamplerPtr aLinearClamp[5];
    SamplerPtr pLinearClampBorder;
    SamplerPtr pCompareGreater;
    SamplerPtr pCompareLess;
    SamplerPtr pPointClamp;
    SamplerPtr pPointWrap;
    SamplerPtr pHairLighting;
    Pipeline* aPipelines0[5];
    Pipeline* aPipelines1[5];
    Pipeline* aPipelines2[5];
    TextureView* pEmptyView;
    TextureView* pEmptyCubeView;
    Pipeline* p128;
    Pipeline* p130;
    Pipeline* p138;
    Pipeline* p140;
    Pipeline* p148;
    Pipeline* p150;
    Pipeline* p158;
    Pipeline* p160;
    Pipeline* p168;
};
Buffer* sub_00000001431119B0(Device* pDevice, void* p5, void* p6, const Vertex* pVertices, int nCount);   // 0x00000001431119B0
Buffer* sub_0000000143111790(void* p5, void* p6, const int* pIndices, int nCount);   // 0x0000000143111790
void sub_00000001431103F0(Graphics* pGraphics, const SamplerDesc& desc, SamplerPtr (&samplers)[5]);   // 0x00000001431103F0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void sub_0000000143110520(Graphics* pGraphics, const SamplerDesc& desc, SamplerPtr& sampler);   // 0x0000000143110520
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers

// 0x000000014310E530
void sub_000000014310E530(DeviceResources* pResources, Graphics* pGraphics, ShadersA* pShadersA, ShadersB* pShadersB, void* p5, void* p6)
{
    g_000000014B028940.nStride = 20;
    g_000000014B028940.bPerInstance = false;
    g_000000014B028940.AddAttribute(0, 47, 0, "ATTR", 0);
    g_000000014B028940.AddAttribute(1, 33, 8, "ATTR", 1);
    g_000000014B028940.AddAttribute(2, 33, 12, "ATTR", 2);
    g_000000014B028940.AddAttribute(3, 30, 16, "ATTR", 3);
    g_000000014B0284D0 = sub_0000000142E74E10(g_000000014B028940);
#line 100 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\device_resources.cpp"
    D2_ASSERT_TEXT(g_000000014B0284D0 || false, "false");
    g_000000014B029180.nStride = 48;
    g_000000014B029180.bPerInstance = false;
    g_000000014B029180.AddAttribute(0, 53, 0, "ATTR", 0);
    g_000000014B029180.AddAttribute(1, 53, 12, "ATTR", 1);
    g_000000014B029180.AddAttribute(2, 56, 24, "ATTR", 2);
    g_000000014B029180.AddAttribute(3, 45, 40, "ATTR", 3);
    g_000000014B0284D8 = sub_0000000142E74E10(g_000000014B029180);
#line 115 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\device_resources.cpp"
    D2_ASSERT_TEXT(g_000000014B0284D8 || false, "false");
    g_000000014B0295A0.nStride = 24;
    g_000000014B0295A0.bPerInstance = false;
    g_000000014B0295A0.AddAttribute(0, 47, 0, "ATTR", 0);
    g_000000014B0295A0.AddAttribute(1, 33, 8, "ATTR", 1);
    g_000000014B0295A0.AddAttribute(2, 33, 12, "ATTR", 2);
    g_000000014B0295A0.AddAttribute(3, 31, 16, "ATTR", 3);
    g_000000014B0295A0.AddAttribute(4, 30, 20, "ATTR", 4);
    g_000000014B0284E0 = sub_0000000142E74E10(g_000000014B0295A0);
#line 132 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\device_resources.cpp"
    D2_ASSERT_TEXT(g_000000014B0284E0 || false, "false");
    VertexAttribute attributes1[] = {
        { 0, 47, 0, "ATTR", 0 },
        { 1, 33, 8, "ATTR", 1 },
        { 2, 33, 12, "ATTR", 2 },
        { 3, 31, 16, "ATTR", 3 },
        { 4, 30, 20, "ATTR", 4 },
    };
    VertexLayoutDesc layout1;
    layout1.nStride = 24;
    layout1.bPerInstance = false;
    layout1.nAttributes = sub_0000000143111D20(attributes1);
    layout1.pAttributes = attributes1;
    g_000000014B0284E8 = sub_0000000142E74E10(layout1);
#line 154 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\device_resources.cpp"
    D2_ASSERT_TEXT(g_000000014B0284E8 || false, "false");
    g_000000014B028D60.nStride = 28;
    g_000000014B028D60.bPerInstance = false;
    g_000000014B028D60.AddAttribute(0, 47, 0, "ATTR", 0);
    g_000000014B028D60.AddAttribute(1, 31, 8, "ATTR", 1);
    g_000000014B028D60.AddAttribute(2, 34, 12, "ATTR", 2);
    g_000000014B028D60.AddAttribute(3, 33, 16, "ATTR", 3);
    g_000000014B028D60.AddAttribute(4, 33, 20, "ATTR", 4);
    g_000000014B028D60.AddAttribute(5, 30, 24, "ATTR", 5);
    g_000000014B0284F0 = sub_0000000142E74E10(g_000000014B028D60);
#line 171 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\device_resources.cpp"
    D2_ASSERT_TEXT(g_000000014B0284F0 || false, "false");
    g_000000014B028520.nStride = 36;
    g_000000014B028520.bPerInstance = false;
    g_000000014B028520.AddAttribute(0, 47, 0, "ATTR", 0);
    g_000000014B028520.AddAttribute(1, 31, 8, "ATTR", 1);
    g_000000014B028520.AddAttribute(1, 31, 12, "ATTR", 2);
    g_000000014B028520.AddAttribute(2, 34, 16, "ATTR", 3);
    g_000000014B028520.AddAttribute(2, 34, 20, "ATTR", 4);
    g_000000014B028520.AddAttribute(3, 33, 24, "ATTR", 5);
    g_000000014B028520.AddAttribute(4, 33, 28, "ATTR", 6);
    g_000000014B028520.AddAttribute(5, 30, 32, "ATTR", 7);
    g_000000014B0284F8 = sub_0000000142E74E10(g_000000014B028520);
#line 190 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\device_resources.cpp"
    D2_ASSERT_TEXT(g_000000014B0284F8 || false, "false");
    VertexAttribute attributes2[] = {
        { 0, 53, 0, "ATTR", 0 },
        { 1, 53, 12, "ATTR", 1 },
        { 2, 45, 24, "ATTR", 2 },
    };
    VertexLayoutDesc layout2;
    layout2.nStride = 32;
    layout2.bPerInstance = false;
    layout2.nAttributes = sub_0000000143111D00(attributes2);
    layout2.pAttributes = attributes2;
    g_000000014B028500 = sub_0000000142E74E10(layout2);
#line 211 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\device_resources.cpp"
    D2_ASSERT_TEXT(g_000000014B028500 || false, "false");
    VertexAttribute attributes3[] = {
        { 0, 53, 0, "ATTR", 0 },
        { 1, 53, 12, "ATTR", 1 },
        { 2, 56, 24, "ATTR", 2 },
        { 3, 45, 40, "ATTR", 3 },
    };
    VertexLayoutDesc layout3;
    layout3.nStride = 48;
    layout3.bPerInstance = false;
    layout3.nAttributes = sub_0000000143111D10(attributes3);
    layout3.pAttributes = attributes3;
    pResources->pLayout = sub_0000000142E74E10(layout3);
#line 234 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\device_resources.cpp"
    D2_ASSERT_TEXT(pResources->pLayout || false, "false");
    pResources->nVertexSize = 0x90;
    pResources->pVertexBuffer = sub_00000001431119B0(pGraphics->pDevice, p5, p6, g_0000000147D807E0, sub_0000000143111CF0(g_0000000147D807E0));
    pResources->pIndexBuffer = sub_0000000143111790(p5, p6, g_0000000147D806D8, sub_000000014144CB80(g_0000000147D806D8));
    SamplerDesc samplerDesc;
    samplerDesc.name = "Linear Clamp Sampler";
    sub_00000001431103F0(pGraphics, samplerDesc, pResources->aLinearClamp);
    samplerDesc.n04 = 4;
    samplerDesc.n05 = 4;
    samplerDesc.n06 = 4;
    samplerDesc.n0D = 0;
    samplerDesc.name = "Linear Clamp Border Sampler";
    sub_0000000143110520(pGraphics, samplerDesc, pResources->pLinearClampBorder);
    samplerDesc.n03 = 1;
    samplerDesc.n0C = 4;
    samplerDesc.name = "Linear Clamp Comparison Sampler, Greater";
    sub_0000000143110520(pGraphics, samplerDesc, pResources->pCompareGreater);
    samplerDesc.n0C = 1;
    samplerDesc.name = "Linear Clamp Comparison Sampler, Less";
    sub_0000000143110520(pGraphics, samplerDesc, pResources->pCompareLess);
    samplerDesc.n0D = 2;
    samplerDesc.n0C = 0;
    samplerDesc.n03 = 0;
    samplerDesc.n04 = 0;
    samplerDesc.n05 = 0;
    samplerDesc.n06 = 0;
    samplerDesc.name = "Linear Wrap Sampler";
    sub_00000001431103F0(pGraphics, samplerDesc, pResources->aLinearWrap);
    samplerDesc.n01 = 0;
    samplerDesc.n00 = 0;
    samplerDesc.n02 = 0;
    samplerDesc.name = "Point Sampler Wrap";
    samplerDesc.n08 = 1;
    sub_0000000143110520(pGraphics, samplerDesc, pResources->pPointWrap);
    samplerDesc.n04 = 1;
    samplerDesc.n05 = 1;
    samplerDesc.n06 = 1;
    samplerDesc.name = "Point Sampler Clamp";
    sub_0000000143110520(pGraphics, samplerDesc, pResources->pPointClamp);
    samplerDesc.n01 = 1;
    samplerDesc.n00 = 1;
    samplerDesc.n02 = 0;
    samplerDesc.n04 = 2;
    samplerDesc.n05 = 2;
    samplerDesc.n06 = 2;
    samplerDesc.n08 = 4;
    samplerDesc.name = "Hair Lighting Sampler";
    sub_0000000143110520(pGraphics, samplerDesc, pResources->pHairLighting);
    for (unsigned int i = 0; i < 5; ++i)
    {
        unsigned int nFilter = i;
        Sampler* samplers[] = {
            pResources->aLinearWrap[nFilter].sub_00000001430AA750(),
            pResources->aLinearClamp[nFilter].sub_00000001430AA750(),
            pResources->pPointWrap.sub_00000001430AA750(),
            pResources->pPointClamp.sub_00000001430AA750(),
            pResources->pLinearClampBorder.sub_00000001430AA750(),
            pResources->pHairLighting.sub_00000001430AA750(),
            pResources->pCompareGreater.sub_00000001430AA750(),
            pResources->pCompareLess.sub_00000001430AA750(),
            pResources->pPointWrap.sub_00000001430AA750(),
            pResources->pPointWrap.sub_00000001430AA750(),
            pResources->pPointWrap.sub_00000001430AA750(),
        };
#line 332 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\device_resources.cpp"
    D2_ASSERT_TEXT(sub_000000014101F7F0(pGraphics->pDevice->vf29(pShadersA->m428, &pResources->aPipelines0[nFilter])) || false, "false");
        pGraphics->pDevice->vf37(pResources->aPipelines0[nFilter], 0, 0, 11, samplers);
#line 336 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\device_resources.cpp"
    D2_ASSERT_TEXT(sub_000000014101F7F0(pGraphics->pDevice->vf29(pShadersA->m98, &pResources->aPipelines1[nFilter])) || false, "false");
        pGraphics->pDevice->vf37(pResources->aPipelines1[nFilter], 0, 0, 11, samplers);
#line 340 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\device_resources.cpp"
    D2_ASSERT_TEXT(sub_000000014101F7F0(pGraphics->pDevice->vf29(pShadersB->m850, &pResources->aPipelines2[nFilter])) || false, "false");
        pGraphics->pDevice->vf37(pResources->aPipelines2[nFilter], 0, 0, 11, samplers);
    }
#line 357 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\device_resources.cpp"
    D2_ASSERT_TEXT((sub_000000014101F7F0(pGraphics->pDevice->vf29(pShadersA->m260, &pResources->p128)) && sub_000000014101F7F0(pGraphics->pDevice->vf29(pShadersA->m4C0, &pResources->p130)) && sub_000000014101F7F0(pGraphics->pDevice->vf29(pShadersA->m558, &pResources->p138)) && sub_000000014101F7F0(pGraphics->pDevice->vf29(pShadersA->m0, &pResources->p140)) && sub_000000014101F7F0(pGraphics->pDevice->vf29(pShadersA->m1C8, &pResources->p148)) && sub_000000014101F7F0(pGraphics->pDevice->vf29(pShadersB->m7B8, &pResources->p150)) && sub_000000014101F7F0(pGraphics->pDevice->vf29(pShadersB->mB48, &pResources->p158)) && sub_000000014101F7F0(pGraphics->pDevice->vf29(pShadersB->m980, &pResources->p160)) && sub_000000014101F7F0(pGraphics->pDevice->vf29(pShadersB->mAB0, &pResources->p168))) || false, "false");
    TextureViewDesc viewDesc;
    viewDesc.nType = 2;
    viewDesc.nFormat = 0x22;
    viewDesc.slices = { 0, 1 };
    viewDesc.mips = { 0, 1 };
    viewDesc.name = "Empty Texture View";
    pGraphics->pDevice->vf111(viewDesc, &pResources->pEmptyView);
    viewDesc.nType = 6;
    viewDesc.name = "Empty Cube Texture View";
    pGraphics->pDevice->vf111(viewDesc, &pResources->pEmptyCubeView);
}
