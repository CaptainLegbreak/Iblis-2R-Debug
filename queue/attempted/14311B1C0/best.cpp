// iblis: std:c++17
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

typedef unsigned int uint;
struct uint3
{
    int x;
    int y;
    int z;
};
extern const uint3 s_lightBinNumthreads;   // 0x0000000147DB5120
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
uint bcAlignUp(uint nValue, uint nAlignment);   // 0x00000001410173a0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
struct DebugName
{
    void operator=(const char* szName);   // 0x000000014101EE10
    const char* szName;
};
struct Shaders;
struct Shader
{
    char a[0x40];
    void* p40;
};
struct ShaderPtr
{
    ~ShaderPtr();   // 0x0000000142B6E9B0
    ShaderPtr& operator=(const ShaderPtr&);   // 0x0000000142B6ECA0
    Shader* operator->() const;   // 0x0000000142B6F7F0
    Shader* sub_0000000142B76010() const;   // 0x0000000142B76010
    void* a[2];
};
struct ShaderManager
{
    ShaderPtr sub_0000000142B72280(const char* szName);   // 0x0000000142B72280
};
ShaderManager* sub_0000000142B63A00();   // 0x0000000142B63A00
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void* sub_0000000142CC2F00(Shaders* pShaders);   // 0x0000000142CC2F00
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
struct ComputeDesc
{
    ComputeDesc();   // 0x0000000142C99CD0
    void* p00;
    void* pCode;
    DebugName name;
};
struct PipelinePtr
{
    ~PipelinePtr();   // 0x0000000142B6E840
    PipelinePtr& operator=(const PipelinePtr&);   // 0x0000000142CA1610
    bool sub_0000000142B6F670() const;   // 0x0000000142B6F670
    void* p;
};
struct Renderer
{
    static Renderer* GetInstance();   // 0x0000000142B78350
    PipelinePtr sub_0000000142B81430(const ComputeDesc& desc, Shader* pShader);   // 0x0000000142B81430
};
int sub_0000000142CBC560(int nLeft, int nRight);   // 0x0000000142CBC560
struct BufferDesc
{
    BufferDesc();   // 0x000000014101C9F0
    unsigned char nType;
    int nFlags;
    int n08;
    int nSize;
    int nStride;
    DebugName name;
};
struct BufferViewDesc
{
    BufferViewDesc();   // 0x0000000142C99C60
    void* pBuffer;
    unsigned char nType;
    int nFirst;
    int nCount;
    DebugName name;
};
struct ShaderDesc
{
    char a[0x98];
};
struct Shaders
{
    char _unk0[0x7B8];
    ShaderDesc m7B8;
    char _unk850[0x130];
    ShaderDesc m980;
    ShaderDesc mA18;
    ShaderDesc mAB0;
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
    virtual Result vf2(const BufferDesc& desc, unsigned char nState, void** ppBuffer);
    virtual Result vf3(const BufferViewDesc& desc, void** ppView);
    virtual Result vf4(const BufferViewDesc& desc, void** ppView);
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
    virtual Result vf29(const ShaderDesc& desc, void** ppPipeline);
    virtual void vf30();
    virtual void vf31(void* pPipeline, int nSpace, int nFirst, int nCount, void** ppViews);
    virtual void vf32();
    virtual void vf33(void* pPipeline, int nSpace, int nFirst, int nCount, void** ppViews);
};
struct Graphics
{
    void* a[2];
    Device* pDevice;
};
struct LightBinPass
{
    void sub_000000014311B1C0(Graphics* pGraphics, Shaders* pShaders, void* p4, void* p5, uint nWidthTiles, uint nHeightTiles, uint n8);
    void sub_000000014311CE80(Graphics* pGraphics);   // 0x000000014311CE80
    void* p00;
    uint m_widthTiles;
    uint m_heightTiles;
    uint m_10;
    void* m_18;
    void* m_20;
    void* m_28;
    void* m_30;
    void* m_38;
    void* m_40;
    void* m_48;
    void* m_50;
    void* m_58;
    void* m_60;
    void* m_68;
    void* m_70;
    void* m_78;
    void* m_80;
    ShaderPtr m_88;
    ShaderPtr m_98;
    PipelinePtr m_A8;
    PipelinePtr m_B0;
    Shaders* m_B8;
    void* m_C0;
    void* m_C8;
    void* m_D0;
    void* m_D8;
    void* m_E0;
    void* m_E8;
    void* m_F0;
    void* m_F8;
};

// 0x000000014311B1C0
void LightBinPass::sub_000000014311B1C0(Graphics* pGraphics, Shaders* pShaders, void* p4, void* p5, uint nWidthTiles, uint nHeightTiles, uint n8)
{
    m_88 = sub_0000000142B63A00()->sub_0000000142B72280("light_bin_c");
    m_98 = sub_0000000142B63A00()->sub_0000000142B72280("light_bin_depth_bounds_c");
    m_F8 = p4;
    m_18 = p5;
    m_widthTiles = nWidthTiles;
    m_heightTiles = nHeightTiles;
    m_10 = n8;
    m_B8 = pShaders;
#line 31 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\light_bin_pass.cpp"
    D2_ASSERT_TEXT(bcAlignUp(m_widthTiles, (uint)s_lightBinNumthreads.x) == m_widthTiles, "bcAlignUp(m_widthTiles, (uint)s_lightBinNumthreads.x) == m_widthTiles");
#line 32 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\light_bin_pass.cpp"
    D2_ASSERT_TEXT(bcAlignUp(m_heightTiles, (uint)s_lightBinNumthreads.y) == m_heightTiles, "bcAlignUp(m_heightTiles, (uint)s_lightBinNumthreads.y) == m_heightTiles");
    ComputeDesc desc;
    desc.p00 = sub_0000000142CC2F00(pShaders);
    desc.pCode = m_88->p40;
    desc.name = "Light Bin";
    m_A8 = Renderer::GetInstance()->sub_0000000142B81430(desc, m_88.sub_0000000142B76010());
#line 50 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\light_bin_pass.cpp"
    D2_ASSERT_TEXT((m_A8.sub_0000000142B6F670() && sub_000000014101F7F0(pGraphics->pDevice->vf29(pShaders->m980, &m_C0)) && sub_000000014101F7F0(pGraphics->pDevice->vf29(pShaders->mA18, &m_C8)) && sub_000000014101F7F0(pGraphics->pDevice->vf29(pShaders->m980, &m_E0)) && sub_000000014101F7F0(pGraphics->pDevice->vf29(pShaders->mAB0, &m_D0)) && sub_000000014101F7F0(pGraphics->pDevice->vf29(pShaders->mAB0, &m_E8)) && sub_000000014101F7F0(pGraphics->pDevice->vf29(pShaders->m7B8, &m_F0)) && sub_000000014101F7F0(pGraphics->pDevice->vf29(pShaders->mAB0, &m_D8))) || false, "false");
    ComputeDesc descDepth;
    descDepth.p00 = sub_0000000142CC2F00(pShaders);
    descDepth.pCode = m_98->p40;
    descDepth.name = "Light Bin Depth Bounds";
    m_B0 = Renderer::GetInstance()->sub_0000000142B81430(descDepth, m_98.sub_0000000142B76010());
#line 63 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\light_bin_pass.cpp"
    D2_ASSERT_TEXT(m_B0.sub_0000000142B6F670() || false, "false");
    unsigned int nTiles = nWidthTiles * nHeightTiles;
    BufferDesc indexDesc;
    indexDesc.nType = 2;
    indexDesc.nFlags = sub_0000000142CBC560(sub_0000000142CBC560(0x20, 0x400), 0x200);
    indexDesc.nStride = 4;
    indexDesc.nSize = indexDesc.nStride * nTiles * 2;
    indexDesc.name = "Light Bin Index";
#line 88 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\light_bin_pass.cpp"
    D2_ASSERT_TEXT(sub_000000014101F7F0(pGraphics->pDevice->vf2(indexDesc, 5, &m_20)) || false, "false");
    BufferViewDesc indexView;
    indexView.pBuffer = m_20;
    indexView.nType = 1;
    indexView.nCount = nTiles * 2;
    indexView.nFirst = 0;
    indexView.name = "Light Bin Index RW View";
#line 101 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\light_bin_pass.cpp"
    D2_ASSERT_TEXT(sub_000000014101F7F0(pGraphics->pDevice->vf4(indexView, &m_28)) || false, "false");
    indexView.name = "Transparent Light Bin Index View";
    indexView.nCount = nTiles;
    indexView.nFirst = 0;
#line 111 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\light_bin_pass.cpp"
    D2_ASSERT_TEXT(sub_000000014101F7F0(pGraphics->pDevice->vf3(indexView, &m_40)) || false, "false");
    indexView.nCount = nTiles;
    indexView.nFirst = nTiles;
    indexView.name = "Opaque Light Bin Index View";
#line 121 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\light_bin_pass.cpp"
    D2_ASSERT_TEXT(sub_000000014101F7F0(pGraphics->pDevice->vf3(indexView, &m_50)) || false, "false");
    BufferDesc dataDesc;
    dataDesc.nType = 2;
    dataDesc.nFlags = sub_0000000142CBC560(sub_0000000142CBC560(0x20, 0x400), 0x200);
    dataDesc.nStride = m_10 * sizeof(unsigned int);
    dataDesc.nSize = dataDesc.nStride * nTiles * 2;
    dataDesc.name = "Light Bin Data";
#line 138 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\light_bin_pass.cpp"
    D2_ASSERT_TEXT(sub_000000014101F7F0(pGraphics->pDevice->vf2(dataDesc, 5, &m_30)) || false, "false");
    BufferViewDesc dataView;
    dataView.pBuffer = m_30;
    dataView.nType = 1;
    dataView.nCount = nTiles * 2;
    dataView.nFirst = 0;
    dataView.name = "Light Bin Data RW View";
#line 151 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\light_bin_pass.cpp"
    D2_ASSERT_TEXT(sub_000000014101F7F0(pGraphics->pDevice->vf4(dataView, &m_38)) || false, "false");
    dataView.nCount = nTiles;
    dataView.nFirst = 0;
    dataView.name = "Transparent Light Bin Data View";
#line 161 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\light_bin_pass.cpp"
    D2_ASSERT_TEXT(sub_000000014101F7F0(pGraphics->pDevice->vf3(dataView, &m_48)) || false, "false");
    dataView.nCount = nTiles;
    dataView.nFirst = nTiles;
    dataView.name = "Opaque Light Bin Data View";
#line 171 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\light_bin_pass.cpp"
    D2_ASSERT_TEXT(sub_000000014101F7F0(pGraphics->pDevice->vf3(dataView, &m_58)) || false, "false");
    BufferDesc boundsDesc;
    boundsDesc.nType = 2;
    boundsDesc.nFlags = sub_0000000142CBC560(sub_0000000142CBC560(0x20, 0x400), 0x200);
    boundsDesc.nStride = 8;
    boundsDesc.nSize = boundsDesc.nStride * nTiles;
    boundsDesc.name = "Depth Bounds";
#line 187 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\light_bin_pass.cpp"
    D2_ASSERT_TEXT(sub_000000014101F7F0(pGraphics->pDevice->vf2(boundsDesc, 5, &m_60)) || false, "false");
    BufferViewDesc boundsView;
    boundsView.pBuffer = m_60;
    boundsView.nType = 1;
    boundsView.nCount = nTiles;
    boundsView.nFirst = 0;
    boundsView.name = "Depth Bounds View";
#line 200 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\light_bin_pass.cpp"
    D2_ASSERT_TEXT((sub_000000014101F7F0(pGraphics->pDevice->vf3(boundsView, &m_68)) && sub_000000014101F7F0(pGraphics->pDevice->vf4(boundsView, &m_70))) || false, "false");
    BufferDesc planesDesc;
    planesDesc.nType = 0;
    planesDesc.nFlags = sub_0000000142CBC560(0x20, 0x200);
    planesDesc.n08 = 1;
    planesDesc.nStride = 96;
    planesDesc.nSize = planesDesc.nStride * nTiles;
    planesDesc.name = "Light Bin Clip Planes";
#line 222 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\light_bin_pass.cpp"
    D2_ASSERT_TEXT(sub_000000014101F7F0(pGraphics->pDevice->vf2(planesDesc, 9, &m_78)) || false, "false");
    BufferViewDesc planesView;
    planesView.pBuffer = m_78;
    planesView.nType = 1;
    planesView.nCount = nTiles;
    planesView.nFirst = 0;
    planesView.name = "Light Bin Clip Planes View";
#line 234 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\light_bin_pass.cpp"
    D2_ASSERT_TEXT(sub_000000014101F7F0(pGraphics->pDevice->vf3(planesView, &m_80)) || false, "false");
    void* views0[] = { m_80, m_68 };
    pGraphics->pDevice->vf31(m_C0, 0, 0, 2, views0);
    void* views1[] = { m_18 };
    pGraphics->pDevice->vf31(m_C8, 0, 0, 1, views1);
    void* views2[] = { m_28, m_38 };
    pGraphics->pDevice->vf33(m_D0, 0, 0, 2, views2);
    void* views3[] = { m_70 };
    pGraphics->pDevice->vf33(m_D8, 0, 0, 1, views3);
    sub_000000014311CE80(pGraphics);
}
