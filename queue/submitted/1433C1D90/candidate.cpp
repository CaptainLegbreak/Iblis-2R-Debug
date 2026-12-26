#include <windows.h>
#include <d3d12.h>

struct Result_14101D360
{
    Result_14101D360(bool bOk);         // 0x000000014101D360
    bool bOk;                           // 0x00
    bool b01;                           // 0x01
    int n04;                            // 0x04
};
struct Text_143362D60
{
    const char* p00;                    // 0x00
};
struct RootSignature_14337FFD0
{
    RootSignature_14337FFD0& operator=(ID3D12RootSignature* const&);   // 0x000000014337FFD0
    void* a00[2];                       // 0x00
};
struct VertexShader_1433C4EF0
{
    VertexShader_1433C4EF0& operator=(const D3D12_SHADER_BYTECODE&);   // 0x00000001433C4EF0
    void* a00[3];                       // 0x00
};
struct PixelShader_143380000
{
    PixelShader_143380000& operator=(const D3D12_SHADER_BYTECODE&);   // 0x0000000143380000
    void* a00[3];                       // 0x00
};
struct DomainShader_1433C4F30
{
    DomainShader_1433C4F30& operator=(const D3D12_SHADER_BYTECODE&);   // 0x00000001433C4F30
    void* a00[3];                       // 0x00
};
struct HullShader_1433C4F70
{
    HullShader_1433C4F70& operator=(const D3D12_SHADER_BYTECODE&);   // 0x00000001433C4F70
    void* a00[3];                       // 0x00
};
struct GeometryShader_1433C4FB0
{
    GeometryShader_1433C4FB0& operator=(const D3D12_SHADER_BYTECODE&);   // 0x00000001433C4FB0
    void* a00[3];                       // 0x00
};
struct StreamOutput_1433C4FF0
{
    StreamOutput_1433C4FF0& operator=(const D3D12_STREAM_OUTPUT_DESC&);   // 0x00000001433C4FF0
    void* a00[5];                       // 0x00
};
struct Blend_1433C4DF0
{
    Blend_1433C4DF0& operator=(const D3D12_BLEND_DESC&);   // 0x00000001433C4DF0
    long long a00[42];                  // 0x00
};
struct SampleMask_14337FF70
{
    SampleMask_14337FF70& operator=(const UINT&);   // 0x000000014337FF70
    void* a00[1];                       // 0x00
};
struct Rasterizer_1433C4EB0
{
    Rasterizer_1433C4EB0& operator=(const D3D12_RASTERIZER_DESC&);   // 0x00000001433C4EB0
    void* a00[6];                       // 0x00
};
struct DepthStencil_1433805A0
{
    D3D12_DEPTH_STENCIL_DESC1* operator->();   // 0x00000001433805A0
    void* a00[8];                       // 0x00
};
struct InputLayout_1433C4E70
{
    InputLayout_1433C4E70& operator=(const D3D12_INPUT_LAYOUT_DESC&);   // 0x00000001433C4E70
    void* a00[3];                       // 0x00
};
struct StripCut_1433C5060
{
    StripCut_1433C5060& operator=(const D3D12_INDEX_BUFFER_STRIP_CUT_VALUE&);   // 0x00000001433C5060
    void* a00[1];                       // 0x00
};
struct Topology_1433C5090
{
    Topology_1433C5090& operator=(const D3D12_PRIMITIVE_TOPOLOGY_TYPE&);   // 0x00000001433C5090
    void* a00[1];                       // 0x00
};
struct RenderTargets_1433805E0
{
    D3D12_RT_FORMAT_ARRAY* operator->();   // 0x00000001433805E0
    void* a00[5];                       // 0x00
};
struct DepthFormat_1433800F0
{
    DepthFormat_1433800F0& operator=(const DXGI_FORMAT&);   // 0x00000001433800F0
    void* a00[1];                       // 0x00
};
struct Sample_1433C5030
{
    Sample_1433C5030& operator=(const DXGI_SAMPLE_DESC&);   // 0x00000001433C5030
    void* a00[2];                       // 0x00
};
struct NodeMask_14337FFA0
{
    NodeMask_14337FFA0& operator=(const UINT&);   // 0x000000014337FFA0
    void* a00[1];                       // 0x00
};
struct Cached_1433C4E30
{
    Cached_1433C4E30& operator=(const D3D12_CACHED_PIPELINE_STATE&);   // 0x00000001433C4E30
    void* a00[3];                       // 0x00
};
struct Flags_1433800C0
{
    Flags_1433800C0& operator=(const D3D12_PIPELINE_STATE_FLAGS&);   // 0x00000001433800C0
    void* a00[1];                       // 0x00
};
struct ViewInstancing_1433C51E0
{
    D3D12_VIEW_INSTANCING_DESC* operator->();   // 0x00000001433C51E0
    void* a00[4];                       // 0x00
};
struct StreamBase_1433C4B10
{
    alignas(void*) RootSignature_14337FFD0 tRootSignature;   // 0x000
    VertexShader_1433C4EF0 tVS;         // 0x010
    PixelShader_143380000 tPS;          // 0x028
    DomainShader_1433C4F30 tDS;         // 0x040
    HullShader_1433C4F70 tHS;           // 0x058
    GeometryShader_1433C4FB0 tGS;       // 0x070
    StreamOutput_1433C4FF0 tStreamOutput;   // 0x088
    Blend_1433C4DF0 tBlend;             // 0x0B0
    SampleMask_14337FF70 tSampleMask;   // 0x200
    Rasterizer_1433C4EB0 tRasterizer;   // 0x208
    DepthStencil_1433805A0 tDepthStencil;   // 0x238
    InputLayout_1433C4E70 tInputLayout;   // 0x278
    StripCut_1433C5060 tStripCut;       // 0x290
    Topology_1433C5090 tTopology;       // 0x298
    RenderTargets_1433805E0 tRenderTargets;   // 0x2A0
    DepthFormat_1433800F0 tDepthFormat;   // 0x2C8
    Sample_1433C5030 tSample;           // 0x2D0
    NodeMask_14337FFA0 tNodeMask;       // 0x2E0
    Cached_1433C4E30 tCached;           // 0x2E8
    Flags_1433800C0 tFlags;             // 0x300
};
struct Stream_1433C4CF0 : StreamBase_1433C4B10
{
    Stream_1433C4CF0();                 // 0x00000001433C4CF0
    alignas(void*) ViewInstancing_1433C51E0 tViewInstancing;   // 0x308
};
struct PixelDesc_1433C1D90
{
    char _unk0x00[0x63];
    bool b63;                           // 0x63
};
struct State_1433C1D90
{
    char _unk0x00[0x10];
    ID3D12PipelineState* p10;           // 0x10
};
struct Device_1433C1D90
{
    Result_14101D360 sub_00000001433C1D90(const PixelDesc_1433C1D90&, const D3D12_GRAPHICS_PIPELINE_STATE_DESC&, State_1433C1D90*);   // 0x00000001433C1D90
    Text_143362D60 sub_0000000143362D60(HRESULT);   // 0x0000000143362D60
    Result_14101D360 LogFmt(unsigned char, const char*, const char*, ...);   // 0x000000014327DCC0
    char _unk0x00[0x68];
    ID3D12Device* p68;                  // 0x68
    char _unk0x70[0x10];
    ID3D12Device2* p80;                 // 0x80
    void* p88;                          // 0x88
};

extern const IID g_00000001481AB0C0;   // 0x00000001481AB0C0
// iblis: differs the classes the calls show
void** sub_000000014336DB30(ID3D12PipelineState**);   // 0x000000014336DB30
// iblis: differs the classes the calls show
void sub_00000001433C4680(DXGI_FORMAT (&)[8], const DXGI_FORMAT (&)[8]);   // 0x00000001433C4680

// 0x00000001433C1D90
Result_14101D360 Device_1433C1D90::sub_00000001433C1D90(const PixelDesc_1433C1D90& tInfo, const D3D12_GRAPHICS_PIPELINE_STATE_DESC& tDesc, State_1433C1D90* pState)
{
    if (p80 != nullptr)
    {
        Stream_1433C4CF0 tStream;
        tStream.tRootSignature = tDesc.pRootSignature;
        tStream.tVS = tDesc.VS;
        tStream.tPS = tDesc.PS;
        tStream.tDS = tDesc.DS;
        tStream.tHS = tDesc.HS;
        tStream.tGS = tDesc.GS;
        tStream.tStreamOutput = tDesc.StreamOutput;
        tStream.tBlend = tDesc.BlendState;
        tStream.tSampleMask = tDesc.SampleMask;
        tStream.tRasterizer = tDesc.RasterizerState;
        tStream.tDepthStencil->DepthEnable = tDesc.DepthStencilState.DepthEnable;
        tStream.tDepthStencil->DepthWriteMask = tDesc.DepthStencilState.DepthWriteMask;
        tStream.tDepthStencil->DepthFunc = tDesc.DepthStencilState.DepthFunc;
        tStream.tDepthStencil->StencilEnable = tDesc.DepthStencilState.StencilEnable;
        tStream.tDepthStencil->StencilReadMask = tDesc.DepthStencilState.StencilReadMask;
        tStream.tDepthStencil->StencilWriteMask = tDesc.DepthStencilState.StencilWriteMask;
        tStream.tDepthStencil->FrontFace = tDesc.DepthStencilState.FrontFace;
        tStream.tDepthStencil->BackFace = tDesc.DepthStencilState.BackFace;
        tStream.tDepthStencil->DepthBoundsTestEnable = tInfo.b63;
        tStream.tInputLayout = tDesc.InputLayout;
        tStream.tStripCut = tDesc.IBStripCutValue;
        tStream.tTopology = tDesc.PrimitiveTopologyType;
        tStream.tRenderTargets->NumRenderTargets = tDesc.NumRenderTargets;
        sub_00000001433C4680(tStream.tRenderTargets->RTFormats, tDesc.RTVFormats);
        tStream.tDepthFormat = tDesc.DSVFormat;
        tStream.tSample = tDesc.SampleDesc;
        tStream.tNodeMask = tDesc.NodeMask;
        tStream.tCached = tDesc.CachedPSO;
        tStream.tFlags = tDesc.Flags;
        tStream.tViewInstancing->ViewInstanceCount = 0;
        tStream.tViewInstancing->pViewInstanceLocations = nullptr;
        tStream.tViewInstancing->Flags = D3D12_VIEW_INSTANCING_FLAG_NONE;
        D3D12_PIPELINE_STATE_STREAM_DESC tStreamDesc;
        tStreamDesc.SizeInBytes = 0x308;
        if (p88 != nullptr)
        {
            tStreamDesc.SizeInBytes = 0x328;
        }
        tStreamDesc.pPipelineStateSubobjectStream = &tStream;
        HRESULT hResult = p80->CreatePipelineState(&tStreamDesc, g_00000001481AB0C0, sub_000000014336DB30(&pState->p10));
        if (hResult < 0)
        {
            return LogFmt(2, "pm_dx12::Device::CreateGraphicsPipelineState", sub_0000000143362D60(hResult).p00, "CreatePipelineState Failed");
        }
    }
    else
    {
        HRESULT hResult = p68->CreateGraphicsPipelineState(&tDesc, g_00000001481AB0C0, sub_000000014336DB30(&pState->p10));
        if (hResult < 0)
        {
            return LogFmt(2, "pm_dx12::Device::CreateGraphicsPipelineState", sub_0000000143362D60(hResult).p00, "CreateGraphicsPipelineState Failed");
        }
    }
    return false;
}
