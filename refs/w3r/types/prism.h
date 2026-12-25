// Types of Blizzard's prism library as Warcraft III: Reforged's Debug symbols describe them (refs/w3r/README.md): names, offsets, methods
// and virtual slots. A reference to copy from, not a header to include. For a template, one instance is shown.

struct pmAFRState   // 0x8 bytes
{
    unsigned int currentIndex;                                   // 0x00
    unsigned int groupCount;                                     // 0x04
};

enum pmAFRUpdateAction : unsigned char
{
    Discard = 0,
    Load = 1,
    MultiFrame = 2,
    Count = 3,
};

enum pmAccelInfo : unsigned char
{
    CurrentSize = 0,
    CompactedSize = 1,
    ToolsVisualization = 2,
    Serialization = 3,
    Count = 4,
};

enum pmAccelKind : unsigned char
{
    Bottom = 0,
    Top = 1,
    Count = 2,
};

struct pmAccelStructureDesc   // 0x10 bytes
{
    const pmBuffer* buffer;                                      // 0x00
    unsigned int offset;                                         // 0x08
    pmAccelStructureDesc();
};

struct pmAccelerationStructureViewDesc   // 0x4 bytes
{
    unsigned int offset;                                         // 0x00
    pmAccelerationStructureViewDesc();
};

enum pmAddressMode : unsigned char
{
    Wrap = 0,
    Clamp = 1,
    Mirror = 2,
    MirrorOnce = 3,
    Border = 4,
    Count = 5,
};

enum pmAftermathCrashDumpFeatures : unsigned int
{
    Default = 0,
    DeferDebugInfoCallbacks = 1,
};

struct pmAftermathDeviceDesc   // 0x20 bytes
{
    pmAftermathFeatures flags;                                   // 0x00
    pmAftermathCrashDumpFeatures gpuCrashFlags;                  // 0x04
    const char* crashDirectory;                                  // 0x08
    bool enableAftermath;                                        // 0x10
    bool enableGpuCrashDumps;                                    // 0x11
    void(*)(const void*, void*, void**, unsigned int*) resolveMarkerCallback; // 0x18
    pmAftermathDeviceDesc();
};

enum pmAftermathFeatures : unsigned int
{
    Minimum = 0,
    EnableMarkers = 1,
    EnableResourceTracking = 2,
    CallStackCapturing = 1073741824,
    GenerateShaderDebugInfo = 8,
    EnableShaderErrorReporting = 16,
    EnableShaderSourceTracking = 32768,
    Maximum = 1073741851,
};

struct pmAgcCmdQueueDesc   // 0x8 bytes
{
    unsigned int pageSize;                                       // 0x00
    unsigned int pageCount;                                      // 0x04
    pmAgcCmdQueueDesc();
};

struct pmAgcDebugSettings   // 0x20 bytes
{
    bool enableResourceCheck;                                    // 0x00
    pmAgcDebugSettings::<unnamed-type-resourceRegistration> resourceRegistration; // 0x08
    pmAgcDebugSettings();
};

struct pmAgcDeviceDesc   // 0x20 bytes
{
    unsigned int heapAlignment;                                  // 0x00
    unsigned long long heapSize;                                 // 0x08
    unsigned long long commandBufferPageSize;                    // 0x10
    unsigned int commandBufferPageCount;                         // 0x18
    pmAgcDeviceDesc();
};

class pmAggregateAllocator   // 0x18 bytes
{
    bcMemoryAllocator* m_allocator;                              // 0x00
    unsigned long long m_size;                                   // 0x08
    void* m_base;                                                // 0x10
    pmAggregateAllocator(bcMemoryAllocator*);
    pmOffset<char> ReserveString(const char*);
    bool End();
    char* CopyString(pmOffset<char>, const char*);
    void* _Get(unsigned long long);
    unsigned long long _Reserve(unsigned long long, unsigned long long);
};

struct pmAmdCaps   // 0x68 bytes
{
    unsigned int numSIMDs;                                       // 0x00
    unsigned int numSHs;                                         // 0x04
    unsigned int numCUs;                                         // 0x08
    unsigned int numShaderEngines;                               // 0x0C
    unsigned int maxWavePerSIMD;                                 // 0x10
    unsigned int clocksPrim;                                     // 0x14
    unsigned int numSQMaxCounters;                               // 0x18
    unsigned int numPrimPipes;                                   // 0x1C
    unsigned int waveSize;                                       // 0x20
    unsigned int numSHPerSE;                                     // 0x24
    unsigned int numCUPerSH;                                     // 0x28
    unsigned int numSIMDPerCU;                                   // 0x2C
    pmAmdFamily family;                                          // 0x30
    unsigned int numWGPs;                                        // 0x34
    unsigned int numROPs;                                        // 0x38
    unsigned int coreClock;                                      // 0x3C
    unsigned int memoryClock;                                    // 0x40
    unsigned int memoryBandwidth;                                // 0x44
    float teraFlops;                                             // 0x48
    void* agsContext;                                            // 0x50
    const char* driverVersion;                                   // 0x58
    const char* radeonSoftwareVersion;                           // 0x60
};

struct pmAmdDisplayInfo   // 0x1 bytes
{
    bool supportsFreesync;                                       // 0x00
};

enum pmAmdFamily : unsigned char
{
    Unknown = 0,
    PreGCN = 1,
    GCN1 = 2,
    GCN2 = 3,
    GCN3 = 4,
    GCN4 = 5,
    Vega = 6,
    RDNA = 7,
    RDNA2 = 8,
    RDNA3 = 9,
    Count = 10,
};

enum pmApi : unsigned char
{
    Null = 0,
    Agc = 1,
    Dx11 = 2,
    Dx12 = 3,
    Gles = 4,
    Gnm = 5,
    Metal = 6,
    Nvn = 7,
    Vulkan = 8,
    Count = 9,
};

class pmApiObject   // 0x20 bytes
{
    pmInstance* m_pmInstance;                                    // 0x08
    bcMemoryAllocator* m_allocator;                              // 0x10
    pmLogHandler* m_logHandler;                                  // 0x18
    pmApiObject(const pmApiObject&);
    pmApiObject(pmInstance*);
    virtual ~pmApiObject();   // slot 0
    pmInstance* GetPrismInstance();
    bcMemoryAllocator& GetAllocator();
    pmLogHandler& GetLogHandler();
    pmResult LogFmt(pmLogLevel, const char*, pmResult, const char*, ...);
    pmApiObject& operator=(const pmApiObject&);
};

struct pmAppleCaps   // 0x4 bytes
{
    unsigned int coreCount;                                      // 0x00
};

struct pmApplicationInfo   // 0x30 bytes
{
    const char* appName;                                         // 0x00
    pmVersion appVersion;                                        // 0x08
    const char* engineName;                                      // 0x18
    pmVersion engineVersion;                                     // 0x20
    pmApplicationInfo();
};

// one of 6 instances
class pmArrayCache<pm_dx12::DescriptorCache<pm_dx12::DescriptorMemoryStream,pm_dx12::CmdList,0>,pm_dx12::CmdList>   // 0x18 bytes
{
    unsigned long long m_isSlotSet;                              // 0x00
    unsigned long long m_isSlotDirty;                            // 0x08
    unsigned long long m_mask;                                   // 0x10
    void FlushIndividual(pm_dx12::CmdList&);
    void FlushRange(pm_dx12::CmdList&);
    void FlushBatches(pm_dx12::CmdList&);
    void Invalidate();
    void Reapply(unsigned long long);
    void Reapply();
    void SetMask(unsigned long long);
    void PreFlush();
    void MarkDirty(unsigned int, unsigned int);
    pmArrayCache();
};

struct pmAttachment   // 0x10 bytes
{
    const pmRenderTargetView* targetView;                        // 0x00
    pmTextureState targetState;                                  // 0x08
    pmAttachment();
};

class pmBaseCmdListInterface   // 0x8 bytes
{
    virtual void Begin(pmCmdPool*) = 0;   // slot 0
    virtual pmResult End() = 0;   // slot 1
    virtual bool IsRecording() = 0;   // slot 2
    virtual void Signal(pmGpuFence*, unsigned long long) = 0;   // slot 3
    virtual void Wait(pmGpuFence*, unsigned long long) = 0;   // slot 4
    virtual void BeginGroupStatic(unsigned int, const char*) = 0;   // slot 5
    virtual void BeginGroupV(unsigned int, const char*, char*) = 0;   // slot 6
    virtual void EndGroup() = 0;   // slot 7
    virtual void SetMarkerStatic(unsigned int, const char*) = 0;   // slot 8
    virtual void SetMarkerV(unsigned int, const char*, char*) = 0;   // slot 9
    virtual void* GetNativeHandle() = 0;   // slot 10
    void BeginGroup(unsigned int, const char*, ...);
    void SetMarker(unsigned int, const char*, ...);
    virtual void WriteBufferImmediate(unsigned int, const pmWriteBufferImmediateParameter*, const pmWriteBufferImmediateMode*) = 0;   // slot 11
    pmBaseCmdListInterface(pmBaseCmdListInterface&&);
    pmBaseCmdListInterface(const pmBaseCmdListInterface&);
    pmBaseCmdListInterface();
    pmBaseCmdListInterface& operator=(pmBaseCmdListInterface&&);
    pmBaseCmdListInterface& operator=(const pmBaseCmdListInterface&);
};

class pmBaseCmdQueue : pmApiObject   // 0x20 bytes
{
    pmBaseCmdQueue(pmBaseCmdQueue&&);
    pmBaseCmdQueue(const pmBaseCmdQueue&);
    pmBaseCmdQueue(pmDevice*);
    virtual unsigned long long GetTimeFreqTicksPerSec() = 0;   // slot 1
    virtual void GetClockCalibration(unsigned long long*, unsigned long long*);   // slot 2
    virtual void* GetNativeHandle() = 0;   // slot 3
    virtual void Signal(pmGpuFence*, unsigned long long) = 0;   // slot 4
    virtual void Signal(pmCpuFence*) = 0;   // slot 5
    virtual void Wait(pmGpuFence*, unsigned long long) = 0;   // slot 6
    virtual pmResult Flush() = 0;   // slot 7
    virtual pmResult Finish() = 0;   // slot 8
    virtual void Shutdown() = 0;   // slot 9
    virtual ~pmBaseCmdQueue();
    pmBaseCmdQueue& operator=(pmBaseCmdQueue&&);
    pmBaseCmdQueue& operator=(const pmBaseCmdQueue&);
};

struct pmBaseRenderPipelineDesc   // 0x88 bytes
{
    const pmRootSignature* rootSignature;                        // 0x00
    pmBlendDesc blend;                                           // 0x08
    pmRasterDesc raster;                                         // 0x4C
    pmDepthDesc depth;                                           // 0x60
    pmStencilDesc stencil;                                       // 0x64
    pmFrameBufferDesc fb;                                        // 0x70
    pmObjectName name;                                           // 0x80
    pmBaseRenderPipelineDesc();
};

class pmBitmapAllocator   // 0x10 bytes
{
    unsigned char* m_used;                                       // 0x00
    unsigned int m_capacity;                                     // 0x08
    unsigned int m_allocCount;                                   // 0x0C
    void Create(bcMemoryAllocator*, unsigned int);
    void Destroy(bcMemoryAllocator*);
    unsigned int Alloc(unsigned int, const char*);
    void Free(unsigned int, unsigned int);
    unsigned int Test(unsigned int);
    void Set(unsigned int, const char*);
    void Clear(unsigned int);
    pmBitmapAllocator();
    static const unsigned int InvalidIndex;
};

struct pmBlendAttachmentDesc   // 0x8 bytes
{
    bool enable;                                                 // 0x00
    pmBlendFactor rgbSrcFactor;                                  // 0x01
    pmBlendFactor rgbDstFactor;                                  // 0x02
    pmBlendOp rgbOp;                                             // 0x03
    pmBlendFactor alphaSrcFactor;                                // 0x04
    pmBlendFactor alphaDstFactor;                                // 0x05
    pmBlendOp alphaOp;                                           // 0x06
    pmColorWriteMask writeMask;                                  // 0x07
    pmBlendAttachmentDesc();
};

struct pmBlendDesc   // 0x42 bytes
{
    bool alphaToCoverageEnable;                                  // 0x00
    bool independentBlendEnable;                                 // 0x01
    pmBlendAttachmentDesc attachments[8];                        // 0x02
    pmBlendDesc();
};

enum pmBlendFactor : unsigned char
{
    Zero = 0,
    One = 1,
    SrcColor = 2,
    OneMinusSrcColor = 3,
    SrcAlpha = 4,
    OneMinusSrcAlpha = 5,
    DstColor = 6,
    OneMinusDstColor = 7,
    DstAlpha = 8,
    OneMinusDstAlpha = 9,
    SrcAlphaSaturated = 10,
    BlendFactor = 11,
    OneMinusBlendFactor = 12,
    Src1Color = 13,
    OneMinusSrc1Color = 14,
    Src1Alpha = 15,
    OneMinusSrc1Alpha = 16,
    Count = 17,
};

enum pmBlendOp : unsigned char
{
    Add = 0,
    Subtract = 1,
    RevSubtract = 2,
    Min = 3,
    Max = 4,
    Count = 5,
};

enum pmBorderColor : unsigned char
{
    TransparentBlack = 0,
    OpaqueBlack = 1,
    OpaqueWhite = 2,
    Count = 3,
};

struct pmBottomAccelDesc   // 0x18 bytes
{
    pmRaytracingBuildFlags flags;                                // 0x00
    unsigned int geometryCount;                                  // 0x04
    const pmGeometryDesc* geometries;                            // 0x08
    pmPsrBottomAccelDesc psr;                                    // 0x10
    pmBottomAccelDesc();
};

struct pmBoundingBox   // 0x18 bytes
{
    bcVec3 min;                                                  // 0x00
    bcVec3 max;                                                  // 0x0C
};

struct pmBuffer : pmDeviceObject   // 0x10 bytes
{
    pmBuffer(pmBuffer&&);
    pmBuffer(const pmBuffer&);
    pmBuffer();
    virtual ~pmBuffer();
    pmBuffer& operator=(pmBuffer&&);
    pmBuffer& operator=(const pmBuffer&);
};

struct pmBufferCopy   // 0xC bytes
{
    unsigned int srcOffset;                                      // 0x00
    unsigned int dstOffset;                                      // 0x04
    unsigned int size;                                           // 0x08
};

struct pmBufferDesc   // 0x20 bytes
{
    pmHeapType heapType;                                         // 0x00
    pmResourcePriority priority;                                 // 0x01
    pmBufferUsage usage;                                         // 0x04
    pmBufferFlags flags;                                         // 0x08
    unsigned int size;                                           // 0x0C
    unsigned int stride;                                         // 0x10
    pmObjectName name;                                           // 0x18
    pmBufferDesc();
};

enum pmBufferFlags : unsigned int
{
    None = 0,
    UnmappedForSubmit = 1,
    LazyInitHint = 2,
    Dx11CpuMemoryHint = 4,
    All = 7,
};

enum pmBufferMapFlags : unsigned int
{
    None = 0,
    Dx11MapWriteDiscard = 1,
    All = 1,
};

enum pmBufferState : unsigned char
{
    Common = 0,
    Indices = 1,
    Vertices = 2,
    Constants = 3,
    Indirect = 4,
    PixelShaderRead = 5,
    NonPixelShaderRead = 6,
    AnyShaderRead = 7,
    CopySource = 8,
    VertexAndConstantsGenericRead = 9,
    IndicesGenericRead = 10,
    GenericRead = 11,
    CpuWrite = 12,
    ShaderReadWrite = 13,
    CopyDest = 14,
    StreamOut = 15,
    Count = 16,
};

struct pmBufferTextureCopy   // 0x28 bytes
{
    unsigned int bufferOffset;                                   // 0x00
    unsigned int bufferRowPitch;                                 // 0x04
    unsigned int textureSlice;                                   // 0x08
    unsigned int textureLevel;                                   // 0x0C
    pmOffset3d textureOffset;                                    // 0x10
    pmExtent3d textureExtent;                                    // 0x1C
};

enum pmBufferUsage : unsigned int
{
    None = 0,
    Indices = 1,
    Vertices = 2,
    Constants = 4,
    Indirect = 8,
    Raw = 16,
    Structured = 32,
    Typed = 64,
    Scratch = 128,
    AccelerationStructure = 256,
    ShaderRead = 512,
    ShaderReadWrite = 1024,
    CopyDest = 2048,
    CopySource = 4096,
    StreamOut = 8192,
    All = 16383,
    GenericUpload = 4103,
};

struct pmBufferView : pmDeviceObject   // 0x10 bytes
{
    pmBufferView(pmBufferView&&);
    pmBufferView(const pmBufferView&);
    pmBufferView();
    virtual ~pmBufferView();
    pmBufferView& operator=(pmBufferView&&);
    pmBufferView& operator=(const pmBufferView&);
};

struct pmBufferViewDesc   // 0x20 bytes
{
    const pmBuffer* buffer;                                      // 0x00
    pmBufferViewType type;                                       // 0x08
    pmRawBufferViewDesc raw;                                     // 0x0C
    pmStructuredBufferViewDesc structured;                       // 0x0C
    pmTypedBufferViewDesc typed;                                 // 0x0C
    pmAccelerationStructureViewDesc accelerationStructure;       // 0x0C
    pmObjectName name;                                           // 0x18
    pmBufferViewDesc();
};

enum pmBufferViewType : unsigned char
{
    Raw = 0,
    Structured = 1,
    Typed = 2,
    AccelerationStructure = 3,
    Count = 4,
};

enum pmBufferViewTypeFlags : unsigned char
{
    None = 0,
    Raw = 1,
    Structured = 2,
    Typed = 4,
    AccelerationStructure = 8,
    All = 15,
};

struct pmBuildBottomAccelArgs   // 0x48 bytes
{
    pmBottomAccelDesc inputs;                                    // 0x00
    const pmBuffer* destBuffer;                                  // 0x18
    unsigned int destOffset;                                     // 0x20
    const pmBuffer* sourceBuffer;                                // 0x28
    unsigned int sourceOffset;                                   // 0x30
    const pmBuffer* scratchBuffer;                               // 0x38
    unsigned int scratchOffset;                                  // 0x40
    pmBuildBottomAccelArgs();
};

struct pmBuildTopAccelArgs   // 0x58 bytes
{
    pmTopAccelDesc inputs;                                       // 0x00
    const pmBuffer* destBuffer;                                  // 0x28
    unsigned int destOffset;                                     // 0x30
    const pmBuffer* sourceBuffer;                                // 0x38
    unsigned int sourceOffset;                                   // 0x40
    const pmBuffer* scratchBuffer;                               // 0x48
    unsigned int scratchOffset;                                  // 0x50
    pmBuildTopAccelArgs();
};

class pmBundleCmdList : pmApiObject, pmBaseCmdListInterface   // 0x28 bytes
{
    pmBundleCmdList(pmBundleCmdList&&);
    pmBundleCmdList(const pmBundleCmdList&);
    pmBundleCmdList(pmDevice*);
    virtual void SetComputeRootSignature(const pmRootSignature*) = 0;   // slot 1
    virtual void SetComputePipeline(const pmComputePipeline*) = 0;   // slot 2
    virtual void SetComputeDescriptorTable(unsigned int, const pmDescriptorTable*) = 0;   // slot 3
    virtual void SetComputeConstantBuffer(unsigned int, const pmBuffer*, unsigned int, unsigned int) = 0;   // slot 4
    virtual void SetComputeBufferViews(unsigned int, unsigned int, unsigned int, unsigned int, const pmBufferView* const*) = 0;   // slot 5
    virtual void SetComputeConstantBufferView(unsigned int, const pmConstantBufferView*) = 0;   // slot 6
    virtual void SetComputeTextureViews(unsigned int, unsigned int, unsigned int, unsigned int, const pmTextureView* const*) = 0;   // slot 7
    virtual void SetComputeRWBufferViews(unsigned int, unsigned int, unsigned int, unsigned int, const pmRWBufferView* const*) = 0;   // slot 8
    virtual void SetComputeRWTextureViews(unsigned int, unsigned int, unsigned int, unsigned int, const pmRWTextureView* const*) = 0;   // slot 9
    virtual void SetComputeConstantBufferViews(unsigned int, unsigned int, unsigned int, unsigned int, const pmConstantBufferView* const*) = 0;   // slot 10
    virtual void SetComputeConstantBufferViews(unsigned int, unsigned int, unsigned int, unsigned int, const pmConstantBufferViewDesc*) = 0;   // slot 11
    virtual void SetComputeSamplers(unsigned int, unsigned int, unsigned int, unsigned int, const pmSampler* const*) = 0;   // slot 12
    virtual unsigned int Dispatch(unsigned int, unsigned int, unsigned int) = 0;   // slot 13
    virtual unsigned int DispatchIndirect(const pmBuffer*, unsigned int) = 0;   // slot 14
    virtual void SetRenderRootSignature(const pmRootSignature*) = 0;   // slot 15
    virtual void SetRenderPipeline(const pmRenderPipeline*) = 0;   // slot 16
    virtual void SetRenderDescriptorTable(unsigned int, const pmDescriptorTable*) = 0;   // slot 17
    virtual void SetRenderConstantBuffer(unsigned int, const pmBuffer*, unsigned int, unsigned int) = 0;   // slot 18
    virtual void SetRenderConstantBufferView(unsigned int, const pmConstantBufferView*) = 0;   // slot 19
    virtual void SetRenderBufferViews(unsigned int, unsigned int, unsigned int, unsigned int, const pmBufferView* const*) = 0;   // slot 20
    virtual void SetRenderTextureViews(unsigned int, unsigned int, unsigned int, unsigned int, const pmTextureView* const*) = 0;   // slot 21
    virtual void SetRenderRWBufferViews(unsigned int, unsigned int, unsigned int, unsigned int, const pmRWBufferView* const*) = 0;   // slot 22
    virtual void SetRenderRWTextureViews(unsigned int, unsigned int, unsigned int, unsigned int, const pmRWTextureView* const*) = 0;   // slot 23
    virtual void SetRenderConstantBufferViews(unsigned int, unsigned int, unsigned int, unsigned int, const pmConstantBufferView* const*) = 0;   // slot 24
    virtual void SetRenderConstantBufferViews(unsigned int, unsigned int, unsigned int, unsigned int, const pmConstantBufferViewDesc*) = 0;   // slot 25
    virtual void SetRenderSamplers(unsigned int, unsigned int, unsigned int, unsigned int, const pmSampler* const*) = 0;   // slot 26
    virtual void SetIndexBuffer(const pmBuffer*, unsigned int, unsigned int, pmIndexType) = 0;   // slot 27
    virtual void SetVertexBuffer(unsigned int, const pmBuffer*, unsigned int, unsigned int, unsigned int);   // slot 28
    virtual void SetVertexBuffer(unsigned int, const pmVertexBufferFormat*, const pmBuffer*, unsigned int, unsigned int);   // slot 29
    virtual void SetVertexBuffers(unsigned int, unsigned int, const pmBuffer* const*, const unsigned int*, const unsigned int*, const unsigned int*) = 0;   // slot 30
    virtual void SetVertexBuffers(unsigned int, unsigned int, const pmVertexBufferFormat* const*, const pmBuffer* const*, const unsigned int*, const unsigned int*) = 0;   // slot 31
    virtual void SetStreamOutBuffer(const pmBuffer*, unsigned int, unsigned int);   // slot 32
    virtual void SetStreamOutBuffers(unsigned int, const pmBuffer* const*, const unsigned int*, const unsigned int*) = 0;   // slot 33
    virtual void SetStencilRef(unsigned char) = 0;   // slot 34
    virtual void SetBlendColor(float*) = 0;   // slot 35
    virtual void SetDepthBounds(float, float) = 0;   // slot 36
    virtual void SetShadingRate(pmShadingRate, const pmShadingRateCombinerOp*) = 0;   // slot 37
    virtual void SetShadingRateImage(const pmTexture*) = 0;   // slot 38
    virtual unsigned int Draw(const pmDrawArgs&) = 0;   // slot 39
    virtual unsigned int DrawIndexed(const pmDrawIndexedArgs&) = 0;   // slot 40
    virtual unsigned int DrawIndirect(const pmBuffer*, unsigned int, unsigned int, const pmBuffer*, unsigned int) = 0;   // slot 41
    virtual unsigned int DrawIndexedIndirect(const pmBuffer*, unsigned int, unsigned int, const pmBuffer*, unsigned int) = 0;   // slot 42
    virtual unsigned int DrawMesh(unsigned int, unsigned int, unsigned int) = 0;   // slot 43
    virtual unsigned int DrawMeshIndirect(const pmBuffer*, unsigned int) = 0;   // slot 44
    virtual pmResult GeneratePatch(unsigned int, pmBundlePatchContent, void*, unsigned int, unsigned int*, unsigned int*) = 0;   // slot 45
    virtual void ApplyPatch(unsigned int, const void*) = 0;   // slot 46
    virtual pmResult AliasCommandBuffer(pmBufferState, pmBuffer**) = 0;   // slot 47
    virtual void GetCommandBufferInfo(pmBundleCommandBufferInfo&) = 0;   // slot 48
    virtual void DxSetComputeDescriptorTable(unsigned int, const pmDescriptorTable*, unsigned int, unsigned int, unsigned int);   // slot 49
    virtual void DxSetRenderDescriptorTable(unsigned int, const pmDescriptorTable*, unsigned int, unsigned int, unsigned int);   // slot 50
    virtual void AftermathCheckStatus();   // slot 51
    virtual void WriteBufferImmediate(unsigned int, const pmWriteBufferImmediateParameter*, const pmWriteBufferImmediateMode*);
    virtual ~pmBundleCmdList();
    pmBundleCmdList& operator=(pmBundleCmdList&&);
    pmBundleCmdList& operator=(const pmBundleCmdList&);
};

struct pmBundleCmdListDesc   // 0x18 bytes
{
    unsigned int commandBufferSize;                              // 0x00
    unsigned int transientGeneralDescriptorCount;                // 0x04
    unsigned int transientSamplerDescriptorCount;                // 0x08
    unsigned int auxMemorySize;                                  // 0x0C
    pmObjectName name;                                           // 0x10
    pmBundleCmdListDesc();
};

enum pmBundleCmdListTier : unsigned char
{
    _0 = 0,
    _1 = 1,
    _2 = 2,
};

struct pmBundleCommandBufferInfo   // 0x4 bytes
{
    unsigned int size;                                           // 0x00
};

enum pmBundlePatchContent : unsigned int
{
    None = 0,
    Descriptors = 1,
    IndexBufferPtr = 2,
    VertexBuffers = 4,
    All = 7,
};

struct pmChannelInfo   // 0x3 bytes
{
    unsigned char channelIndex;                                  // 0x00
    unsigned char bitOffset;                                     // 0x01
    unsigned char bitCount;                                      // 0x02
};

enum pmClearPlane : unsigned char
{
    None = 0,
    Depth = 1,
    Stencil = 2,
    All = 3,
};

union pmClearValue   // 0x10 bytes
{
    bcVec4 color;                                                // 0x00
    pmDepthStencilValue depthStencil;                            // 0x00
};

struct pmCmaskInfo : pmSubresourceInfo   // 0x20 bytes
{
    pmCmaskSubtileLayout subtileLayout;                          // 0x1C
    bool isLinear : 1;                                           // 0x1D
    pmCmaskInfo();
};

enum pmCmaskSubtileLayout : unsigned char
{
    Unknown = 0,
    Layout2x2 = 1,
    Layout2x2Rotated = 2,
    Layout4x1 = 3,
    Layout1x4 = 4,
    Layout2x1 = 5,
    Layout1x2 = 6,
    Count = 7,
};

class pmCmdList : pmApiObject, pmCmdListInterface   // 0x28 bytes
{
    pmCmdList(pmCmdList&&);
    pmCmdList(const pmCmdList&);
    pmCmdList(pmDevice*);
    virtual void SetVertexBuffer(unsigned int, const pmBuffer*, unsigned int, unsigned int, unsigned int);
    virtual void SetVertexBuffer(unsigned int, const pmVertexBufferFormat*, const pmBuffer*, unsigned int, unsigned int);
    virtual void SetStreamOutBuffer(const pmBuffer*, unsigned int, unsigned int);
    virtual void ResetIndirectDraw(const pmBuffer*);
    virtual void ResolveIndirectDraw(pmPrimitiveType, const pmBuffer*, unsigned int, unsigned int, const pmBuffer*, unsigned int, pmIndexType, const pmBuffer*, unsigned int);
    virtual void RWBarrier(const pmTexture*);
    virtual void RWBarrier(const pmBuffer*);
    virtual void AliasingBarrier(const pmTexture*, const pmTexture*);
    virtual void AliasingBarrier(const pmTexture*, const pmBuffer*);
    virtual void AliasingBarrier(const pmBuffer*, const pmTexture*);
    virtual void AliasingBarrier(const pmBuffer*, const pmBuffer*);
    virtual void FlushBarriers();
    virtual void BeginAFRUpdate(pmBuffer*, pmAFRUpdateAction);
    virtual void BeginAFRUpdate(pmTexture*, pmAFRUpdateAction);
    virtual void EndAFRUpdate(pmBuffer*);
    virtual void EndAFRUpdate(pmTexture*);
    virtual void UsesMemory(const pmHeap*);
    virtual void UsesMemory(const pmTexture*);
    virtual void UsesMemory(const pmBuffer*);
    virtual void ClearWithTileShader(const pmRWTextureView*, const unsigned int*);
    virtual void ClearWithTileShader(const pmRWTextureView*, const float*);
    virtual void ClearWithTileShader(const pmRWBufferView*, const unsigned int*);
    virtual void ClearWithTileShader(const pmRWBufferView*, const float*);
    virtual void SetTileRootSignature(const pmRootSignature*);
    virtual void SetTilePipeline(const pmTilePipeline*);
    virtual void SetTileDescriptorTable(unsigned int, const pmDescriptorTable*);
    virtual void SetTileConstantBuffer(unsigned int, const pmBuffer*, unsigned int, unsigned int);
    virtual void SetTileBufferViews(unsigned int, unsigned int, unsigned int, unsigned int, const pmBufferView* const*);
    virtual void SetTileTextureViews(unsigned int, unsigned int, unsigned int, unsigned int, const pmTextureView* const*);
    virtual void SetTileRWBufferViews(unsigned int, unsigned int, unsigned int, unsigned int, const pmRWBufferView* const*);
    virtual void SetTileRWTextureViews(unsigned int, unsigned int, unsigned int, unsigned int, const pmRWTextureView* const*);
    virtual void SetTileConstantBufferViews(unsigned int, unsigned int, unsigned int, unsigned int, const pmConstantBufferViewDesc*);
    virtual void SetTileSamplers(unsigned int, unsigned int, unsigned int, unsigned int, const pmSampler* const*);
    virtual void DispatchThreadsPerTile(unsigned int, unsigned int);
    virtual void DxSetComputeDescriptorTable(unsigned int, const pmDescriptorTable*, unsigned int, unsigned int, unsigned int);
    virtual void DxSetRenderDescriptorTable(unsigned int, const pmDescriptorTable*, unsigned int, unsigned int, unsigned int);
    virtual void AftermathCheckStatus();
    virtual void WriteBufferImmediate(unsigned int, const pmWriteBufferImmediateParameter*, const pmWriteBufferImmediateMode*);
    virtual ~pmCmdList();
    pmCmdList& operator=(pmCmdList&&);
    pmCmdList& operator=(const pmCmdList&);
};

class pmCmdListInterface : pmComputeCmdListInterface   // 0x8 bytes
{
    virtual void Clear(const pmRenderTargetView*, pmClearPlane, float, unsigned char) = 0;   // slot 74
    virtual void Clear(const pmRenderTargetView*, const bcVec4&) = 0;   // slot 75
    virtual void Resolve(const pmRenderTargetView*, const pmRenderTargetView*) = 0;   // slot 76
    virtual void BeginRenderPass(const pmRenderPass&) = 0;   // slot 77
    virtual void EndRenderPass() = 0;   // slot 78
    virtual void GetFrameBufferDesc(pmFrameBufferDesc&) = 0;   // slot 79
    virtual void SetRenderRootSignature(const pmRootSignature*) = 0;   // slot 80
    virtual void SetRenderPipeline(const pmRenderPipeline*) = 0;   // slot 81
    virtual void SetRenderDescriptorTable(unsigned int, const pmDescriptorTable*) = 0;   // slot 82
    virtual void SetRenderConstantBuffer(unsigned int, const pmBuffer*, unsigned int, unsigned int) = 0;   // slot 83
    virtual void SetRenderConstantBufferView(unsigned int, const pmConstantBufferView*) = 0;   // slot 84
    virtual void SetRenderBufferViews(unsigned int, unsigned int, unsigned int, unsigned int, const pmBufferView* const*) = 0;   // slot 85
    virtual void SetRenderTextureViews(unsigned int, unsigned int, unsigned int, unsigned int, const pmTextureView* const*) = 0;   // slot 86
    virtual void SetRenderRWBufferViews(unsigned int, unsigned int, unsigned int, unsigned int, const pmRWBufferView* const*) = 0;   // slot 87
    virtual void SetRenderRWTextureViews(unsigned int, unsigned int, unsigned int, unsigned int, const pmRWTextureView* const*) = 0;   // slot 88
    virtual void SetRenderConstantBufferViews(unsigned int, unsigned int, unsigned int, unsigned int, const pmConstantBufferView* const*) = 0;   // slot 89
    virtual void SetRenderConstantBufferViews(unsigned int, unsigned int, unsigned int, unsigned int, const pmConstantBufferViewDesc*) = 0;   // slot 90
    virtual void SetRenderSamplers(unsigned int, unsigned int, unsigned int, unsigned int, const pmSampler* const*) = 0;   // slot 91
    virtual void SetIndexBuffer(const pmBuffer*, unsigned int, unsigned int, pmIndexType) = 0;   // slot 92
    virtual void SetVertexBuffer(unsigned int, const pmBuffer*, unsigned int, unsigned int, unsigned int) = 0;   // slot 93
    virtual void SetVertexBuffer(unsigned int, const pmVertexBufferFormat*, const pmBuffer*, unsigned int, unsigned int) = 0;   // slot 94
    virtual void SetVertexBuffers(unsigned int, unsigned int, const pmBuffer* const*, const unsigned int*, const unsigned int*, const unsigned int*) = 0;   // slot 95
    virtual void SetVertexBuffers(unsigned int, unsigned int, const pmVertexBufferFormat* const*, const pmBuffer* const*, const unsigned int*, const unsigned int*) = 0;   // slot 96
    virtual void SetStreamOutBuffer(const pmBuffer*, unsigned int, unsigned int) = 0;   // slot 97
    virtual void SetStreamOutBuffers(unsigned int, const pmBuffer* const*, const unsigned int*, const unsigned int*) = 0;   // slot 98
    virtual void SetViewport(const pmViewport&) = 0;   // slot 99
    virtual void SetScissor(const pmRect&) = 0;   // slot 100
    virtual void SetStencilRef(unsigned char) = 0;   // slot 101
    virtual void SetBlendColor(float*) = 0;   // slot 102
    virtual void SetDepthBounds(float, float) = 0;   // slot 103
    virtual void SetShadingRate(pmShadingRate, const pmShadingRateCombinerOp*) = 0;   // slot 104
    virtual void SetShadingRateImage(const pmTexture*) = 0;   // slot 105
    virtual void Draw(const pmDrawArgs&) = 0;   // slot 106
    virtual void DrawIndexed(const pmDrawIndexedArgs&) = 0;   // slot 107
    virtual void DrawIndirect(const pmBuffer*, unsigned int, unsigned int, const pmBuffer*, unsigned int) = 0;   // slot 108
    virtual void DrawIndexedIndirect(const pmBuffer*, unsigned int, unsigned int, const pmBuffer*, unsigned int) = 0;   // slot 109
    virtual void DrawMesh(unsigned int, unsigned int, unsigned int) = 0;   // slot 110
    virtual void DrawMeshIndirect(const pmBuffer*, unsigned int) = 0;   // slot 111
    virtual void ClearWithTileShader(const pmRWTextureView*, const unsigned int*) = 0;   // slot 112
    virtual void ClearWithTileShader(const pmRWTextureView*, const float*) = 0;   // slot 113
    virtual void ClearWithTileShader(const pmRWBufferView*, const unsigned int*) = 0;   // slot 114
    virtual void ClearWithTileShader(const pmRWBufferView*, const float*) = 0;   // slot 115
    virtual void SetTileRootSignature(const pmRootSignature*) = 0;   // slot 116
    virtual void SetTilePipeline(const pmTilePipeline*) = 0;   // slot 117
    virtual void SetTileDescriptorTable(unsigned int, const pmDescriptorTable*) = 0;   // slot 118
    virtual void SetTileConstantBuffer(unsigned int, const pmBuffer*, unsigned int, unsigned int) = 0;   // slot 119
    virtual void SetTileBufferViews(unsigned int, unsigned int, unsigned int, unsigned int, const pmBufferView* const*) = 0;   // slot 120
    virtual void SetTileTextureViews(unsigned int, unsigned int, unsigned int, unsigned int, const pmTextureView* const*) = 0;   // slot 121
    virtual void SetTileRWBufferViews(unsigned int, unsigned int, unsigned int, unsigned int, const pmRWBufferView* const*) = 0;   // slot 122
    virtual void SetTileRWTextureViews(unsigned int, unsigned int, unsigned int, unsigned int, const pmRWTextureView* const*) = 0;   // slot 123
    virtual void SetTileConstantBufferViews(unsigned int, unsigned int, unsigned int, unsigned int, const pmConstantBufferViewDesc*) = 0;   // slot 124
    virtual void SetTileSamplers(unsigned int, unsigned int, unsigned int, unsigned int, const pmSampler* const*) = 0;   // slot 125
    virtual void DispatchThreadsPerTile(unsigned int, unsigned int) = 0;   // slot 126
    virtual void BeginOcclusionQuery(pmQueryPool*, pmOcclusionQueryType, unsigned int) = 0;   // slot 127
    virtual void EndOcclusionQuery(pmQueryPool*, pmOcclusionQueryType, unsigned int) = 0;   // slot 128
    virtual void GenerateMips(const pmTexture*) = 0;   // slot 129
    virtual void ExecuteBundle(pmBundleCmdList*) = 0;   // slot 130
    virtual void ExecuteBundleIndirect(pmBuffer*, unsigned int, unsigned int, pmBuffer*, unsigned int) = 0;   // slot 131
    virtual void ResetState() = 0;   // slot 132
    virtual void DxSetRenderDescriptorTable(unsigned int, const pmDescriptorTable*, unsigned int, unsigned int, unsigned int) = 0;   // slot 133
    pmCmdListInterface(pmCmdListInterface&&);
    pmCmdListInterface(const pmCmdListInterface&);
    pmCmdListInterface();
    pmCmdListInterface& operator=(pmCmdListInterface&&);
    pmCmdListInterface& operator=(const pmCmdListInterface&);
};

enum pmCmdListType : unsigned int
{
    Default = 0,
    Compute = 1,
    Copy = 2,
    Bundle = 3,
    Count = 4,
};

struct pmCmdPool : pmDeviceObject   // 0x10 bytes
{
    pmCmdPool(pmCmdPool&&);
    pmCmdPool(const pmCmdPool&);
    pmCmdPool();
    virtual ~pmCmdPool();
    pmCmdPool& operator=(pmCmdPool&&);
    pmCmdPool& operator=(const pmCmdPool&);
};

struct pmCmdPoolDesc   // 0x18 bytes
{
    const pmApiObject* cmdQueue;                                 // 0x00
    pmCmdListType cmdListType;                                   // 0x08
    pmObjectName name;                                           // 0x10
    pmCmdPoolDesc();
};

class pmCmdQueue : pmBaseCmdQueue   // 0x20 bytes
{
    pmCmdQueue(pmCmdQueue&&);
    pmCmdQueue(const pmCmdQueue&);
    pmCmdQueue(pmDevice*);
    virtual void Submit(pmCmdList*) = 0;   // slot 10
    virtual void UpdateSparseMappings(const pmTexture*, const pmHeap*, unsigned int, const pmSparseTextureCoordinate*, const pmSparseRegion*, unsigned int, const pmSparseRangeType*, const unsigned int*, const unsigned int*);   // slot 11
    virtual pmResult Present(pmSwapChain*, unsigned int*) = 0;   // slot 12
    virtual ~pmCmdQueue();
    pmCmdQueue& operator=(pmCmdQueue&&);
    pmCmdQueue& operator=(const pmCmdQueue&);
};

struct pmCmdQueueDesc   // 0x28 bytes
{
    pmCmdQueueType type;                                         // 0x00
    pmCmdQueuePriority priority;                                 // 0x04
    float maxOccupancy;                                          // 0x08
    pmObjectName name;                                           // 0x10
    pmCmdQueueDesc::pmMtlCmdQueueDesc mtl;                       // 0x18
    pmAgcCmdQueueDesc agc;                                       // 0x1C
    pmCmdQueueDesc();
};

struct pmCmdQueueDesc::pmMtlCmdQueueDesc   // 0x4 bytes
{
    unsigned int maxCommandBufferCount;                          // 0x00
    pmMtlCmdQueueDesc();
};

enum pmCmdQueuePriority : unsigned int
{
    Normal = 0,
    High = 1,
    Count = 2,
};

enum pmCmdQueueType : unsigned int
{
    Default = 0,
    Compute = 1,
    Copy = 2,
    Count = 3,
};

struct pmColorAttachment : pmAttachment   // 0x30 bytes
{
    pmRenderPassAction<bcVec4> action;                           // 0x10
    pmColorAttachment();
};

enum pmColorSpace : unsigned char
{
    sRGB = 0,
    BT709_Linear = 1,
    scRGB = 2,
    DisplayP3 = 3,
    HDR10_ST2084 = 4,
    Count = 5,
};

struct pmColorSpaceInfo   // 0x20 bytes
{
    pmXYColor redPrimary;                                        // 0x00
    pmXYColor greenPrimary;                                      // 0x08
    pmXYColor bluePrimary;                                       // 0x10
    pmXYColor whitePoint;                                        // 0x18
};

enum pmColorWriteMask : unsigned char
{
    None = 0,
    Red = 1,
    Green = 2,
    Blue = 4,
    Alpha = 8,
    All = 15,
};

enum pmCommonTextureLayout : unsigned char
{
    Unknown = 0,
    Linear = 1,
    Count = 2,
};

enum pmComparisonFunc : unsigned char
{
    Never = 0,
    Less = 1,
    Equal = 2,
    LessEqual = 3,
    Greater = 4,
    NotEqual = 5,
    GreaterEqual = 6,
    Always = 7,
    Count = 8,
};

class pmComputeCmdList : pmApiObject, pmComputeCmdListInterface   // 0x28 bytes
{
    pmComputeCmdList(pmComputeCmdList&&);
    pmComputeCmdList(const pmComputeCmdList&);
    pmComputeCmdList(pmDevice*);
    virtual void ResetIndirectDraw(const pmBuffer*);
    virtual void ResolveIndirectDraw(pmPrimitiveType, const pmBuffer*, unsigned int, unsigned int, const pmBuffer*, unsigned int, pmIndexType, const pmBuffer*, unsigned int);
    virtual void RWBarrier(const pmTexture*);
    virtual void RWBarrier(const pmBuffer*);
    virtual void AliasingBarrier(const pmTexture*, const pmTexture*);
    virtual void AliasingBarrier(const pmTexture*, const pmBuffer*);
    virtual void AliasingBarrier(const pmBuffer*, const pmTexture*);
    virtual void AliasingBarrier(const pmBuffer*, const pmBuffer*);
    virtual void FlushBarriers();
    virtual void BeginAFRUpdate(pmBuffer*, pmAFRUpdateAction);
    virtual void BeginAFRUpdate(pmTexture*, pmAFRUpdateAction);
    virtual void EndAFRUpdate(pmBuffer*);
    virtual void EndAFRUpdate(pmTexture*);
    virtual void UsesMemory(const pmHeap*);
    virtual void UsesMemory(const pmTexture*);
    virtual void UsesMemory(const pmBuffer*);
    virtual void DxSetComputeDescriptorTable(unsigned int, const pmDescriptorTable*, unsigned int, unsigned int, unsigned int);
    virtual void AftermathCheckStatus();
    virtual void WriteBufferImmediate(unsigned int, const pmWriteBufferImmediateParameter*, const pmWriteBufferImmediateMode*);
    virtual ~pmComputeCmdList();
    pmComputeCmdList& operator=(pmComputeCmdList&&);
    pmComputeCmdList& operator=(const pmComputeCmdList&);
};

class pmComputeCmdListInterface : pmCopyCmdListInterface   // 0x8 bytes
{
    virtual void Clear(const pmRWTextureView*, const unsigned int*) = 0;   // slot 19
    virtual void Clear(const pmRWTextureView*, const float*) = 0;   // slot 20
    virtual void Clear(const pmRWBufferView*, const unsigned int*) = 0;   // slot 21
    virtual void Clear(const pmRWBufferView*, const float*) = 0;   // slot 22
    virtual void Discard(const pmBuffer*) = 0;   // slot 23
    virtual void Discard(const pmTexture*) = 0;   // slot 24
    virtual void SetComputeRootSignature(const pmRootSignature*) = 0;   // slot 25
    virtual void SetComputePipeline(const pmComputePipeline*) = 0;   // slot 26
    virtual void SetComputeDescriptorTable(unsigned int, const pmDescriptorTable*) = 0;   // slot 27
    virtual void SetComputeConstantBuffer(unsigned int, const pmBuffer*, unsigned int, unsigned int) = 0;   // slot 28
    virtual void SetComputeConstantBufferView(unsigned int, const pmConstantBufferView*) = 0;   // slot 29
    virtual void SetComputeBufferViews(unsigned int, unsigned int, unsigned int, unsigned int, const pmBufferView* const*) = 0;   // slot 30
    virtual void SetComputeTextureViews(unsigned int, unsigned int, unsigned int, unsigned int, const pmTextureView* const*) = 0;   // slot 31
    virtual void SetComputeRWBufferViews(unsigned int, unsigned int, unsigned int, unsigned int, const pmRWBufferView* const*) = 0;   // slot 32
    virtual void SetComputeRWTextureViews(unsigned int, unsigned int, unsigned int, unsigned int, const pmRWTextureView* const*) = 0;   // slot 33
    virtual void SetComputeConstantBufferViews(unsigned int, unsigned int, unsigned int, unsigned int, const pmConstantBufferView* const*) = 0;   // slot 34
    virtual void SetComputeConstantBufferViews(unsigned int, unsigned int, unsigned int, unsigned int, const pmConstantBufferViewDesc*) = 0;   // slot 35
    virtual void SetComputeSamplers(unsigned int, unsigned int, unsigned int, unsigned int, const pmSampler* const*) = 0;   // slot 36
    virtual void Dispatch(unsigned int, unsigned int, unsigned int) = 0;   // slot 37
    virtual void DispatchIndirect(const pmBuffer*, unsigned int) = 0;   // slot 38
    virtual void ResetIndirectDraw(const pmBuffer*) = 0;   // slot 39
    virtual void ResolveIndirectDraw(pmPrimitiveType, const pmBuffer*, unsigned int, unsigned int, const pmBuffer*, unsigned int, pmIndexType, const pmBuffer*, unsigned int) = 0;   // slot 40
    virtual void BuildBottomAccel(const pmBuildBottomAccelArgs&) = 0;   // slot 41
    virtual void BuildBottomAccels(unsigned int, const pmBuildBottomAccelArgs*) = 0;   // slot 42
    virtual void BuildTopAccel(const pmBuildTopAccelArgs&) = 0;   // slot 43
    virtual void CopyAccel(const pmCopyAccelArgs&) = 0;   // slot 44
    virtual void DecompressBottomAccel(const pmDecompressBottomAccelArgs&) = 0;   // slot 45
    virtual void EmitAccelInfo(const pmEmitAccelInfoArgs&) = 0;   // slot 46
    virtual void EmitAccelCompactSize(const pmBuffer*, unsigned int, const pmBuffer*, unsigned int) = 0;   // slot 47
    virtual void SetRaytracingPipeline(const pmRaytracingPipeline*) = 0;   // slot 48
    virtual void TraceRays(const pmTraceRaysArgs&) = 0;   // slot 49
    virtual void Transition(const pmBuffer*, pmBufferState, pmBufferState) = 0;   // slot 50
    virtual void Transition(const pmTexture*, pmTextureState, pmTextureState, unsigned int) = 0;   // slot 51
    virtual void BeginTransition(const pmBuffer*, pmBufferState, pmBufferState) = 0;   // slot 52
    virtual void BeginTransition(const pmTexture*, pmTextureState, pmTextureState, unsigned int) = 0;   // slot 53
    virtual void EndTransition(const pmBuffer*, pmBufferState, pmBufferState) = 0;   // slot 54
    virtual void EndTransition(const pmTexture*, pmTextureState, pmTextureState, unsigned int) = 0;   // slot 55
    virtual void RWBarrier(const pmTexture*) = 0;   // slot 56
    virtual void RWBarrier(const pmBuffer*) = 0;   // slot 57
    virtual void AliasingBarrier(const pmTexture*, const pmTexture*) = 0;   // slot 58
    virtual void AliasingBarrier(const pmTexture*, const pmBuffer*) = 0;   // slot 59
    virtual void AliasingBarrier(const pmBuffer*, const pmTexture*) = 0;   // slot 60
    virtual void AliasingBarrier(const pmBuffer*, const pmBuffer*) = 0;   // slot 61
    virtual void FlushBarriers() = 0;   // slot 62
    virtual void WriteBeginQuery(pmQueryPool*, unsigned int) = 0;   // slot 63
    virtual void WriteEndQuery(pmQueryPool*, unsigned int) = 0;   // slot 64
    virtual void ResolveQueries(const pmQueryPool*, unsigned int, unsigned int, pmBuffer*, unsigned int) = 0;   // slot 65
    virtual void BeginAFRUpdate(pmBuffer*, pmAFRUpdateAction) = 0;   // slot 66
    virtual void BeginAFRUpdate(pmTexture*, pmAFRUpdateAction) = 0;   // slot 67
    virtual void EndAFRUpdate(pmBuffer*) = 0;   // slot 68
    virtual void EndAFRUpdate(pmTexture*) = 0;   // slot 69
    virtual void UsesMemory(const pmHeap*) = 0;   // slot 70
    virtual void UsesMemory(const pmTexture*) = 0;   // slot 71
    virtual void UsesMemory(const pmBuffer*) = 0;   // slot 72
    virtual void DxSetComputeDescriptorTable(unsigned int, const pmDescriptorTable*, unsigned int, unsigned int, unsigned int) = 0;   // slot 73
    pmComputeCmdListInterface(pmComputeCmdListInterface&&);
    pmComputeCmdListInterface(const pmComputeCmdListInterface&);
    pmComputeCmdListInterface();
    pmComputeCmdListInterface& operator=(pmComputeCmdListInterface&&);
    pmComputeCmdListInterface& operator=(const pmComputeCmdListInterface&);
};

class pmComputeCmdQueue : pmBaseCmdQueue   // 0x20 bytes
{
    pmComputeCmdQueue(pmComputeCmdQueue&&);
    pmComputeCmdQueue(const pmComputeCmdQueue&);
    pmComputeCmdQueue(pmDevice*);
    virtual void Submit(pmComputeCmdList*) = 0;   // slot 10
    virtual ~pmComputeCmdQueue();
    pmComputeCmdQueue& operator=(pmComputeCmdQueue&&);
    pmComputeCmdQueue& operator=(const pmComputeCmdQueue&);
};

struct pmComputePipeline : pmDeviceObject   // 0x10 bytes
{
    pmComputePipeline(pmComputePipeline&&);
    pmComputePipeline(const pmComputePipeline&);
    pmComputePipeline();
    virtual ~pmComputePipeline();
    pmComputePipeline& operator=(pmComputePipeline&&);
    pmComputePipeline& operator=(const pmComputePipeline&);
};

struct pmComputePipelineDesc   // 0x18 bytes
{
    const pmRootSignature* rootSignature;                        // 0x00
    const pmShader* computeShader;                               // 0x08
    pmObjectName name;                                           // 0x10
    pmComputePipelineDesc();
};

enum pmConsoleFamily : unsigned char
{
    None = 0,
    Playstation = 1,
    Switch = 2,
    Xbox = 3,
};

enum pmConsoleType : unsigned char
{
    None = 0,
    PS4 = 1,
    PS4Pro = 2,
    PS5 = 3,
    Trinity = 4,
    Switch = 5,
    XboxOne = 6,
    XboxOneS = 7,
    XboxOneX = 8,
    XboxSeriesS = 9,
    XboxSeriesX = 10,
    Count = 11,
    Orbis = 1,
    Neo = 2,
    Prospero = 3,
    Durango = 6,
    Scorpio = 8,
    Lockhart = 9,
    Anaconda = 10,
};

struct pmConstantBufferView : pmDeviceObject   // 0x10 bytes
{
    pmConstantBufferView(pmConstantBufferView&&);
    pmConstantBufferView(const pmConstantBufferView&);
    pmConstantBufferView();
    virtual ~pmConstantBufferView();
    pmConstantBufferView& operator=(pmConstantBufferView&&);
    pmConstantBufferView& operator=(const pmConstantBufferView&);
};

struct pmConstantBufferViewDesc   // 0x18 bytes
{
    const pmBuffer* buffer;                                      // 0x00
    unsigned int offset;                                         // 0x08
    unsigned int size;                                           // 0x0C
    pmObjectName name;                                           // 0x10
    pmConstantBufferViewDesc();
};

struct pmCopyAccelArgs   // 0x20 bytes
{
    const pmBuffer* dest;                                        // 0x00
    unsigned int destOffset;                                     // 0x08
    const pmBuffer* source;                                      // 0x10
    unsigned int sourceOffset;                                   // 0x18
    pmRaytracingCopyOperation operation;                         // 0x1C
    pmAccelKind kind;                                            // 0x1D
    pmCopyAccelArgs();
};

class pmCopyCmdList : pmApiObject, pmCopyCmdListInterface   // 0x28 bytes
{
    pmCopyCmdList(pmCopyCmdList&&);
    pmCopyCmdList(const pmCopyCmdList&);
    pmCopyCmdList(pmDevice*);
    virtual void AftermathCheckStatus();
    virtual void WriteBufferImmediate(unsigned int, const pmWriteBufferImmediateParameter*, const pmWriteBufferImmediateMode*);
    virtual ~pmCopyCmdList();
    pmCopyCmdList& operator=(pmCopyCmdList&&);
    pmCopyCmdList& operator=(const pmCopyCmdList&);
};

class pmCopyCmdListInterface : pmBaseCmdListInterface   // 0x8 bytes
{
    virtual void Copy(const pmTexture*, const pmTexture*) = 0;   // slot 12
    virtual void Copy(const pmBuffer*, const pmBuffer*) = 0;   // slot 13
    virtual void Copy(const pmTexture*, const pmBuffer*, const pmBufferTextureCopy&) = 0;   // slot 14
    virtual void Copy(const pmBuffer*, const pmTexture*, const pmBufferTextureCopy&) = 0;   // slot 15
    virtual void Copy(const pmTexture*, const pmTexture*, const pmTextureCopy&) = 0;   // slot 16
    virtual void Copy(const pmBuffer*, const pmBuffer*, const pmBufferCopy&) = 0;   // slot 17
    virtual void AftermathCheckStatus() = 0;   // slot 18
    pmCopyCmdListInterface(pmCopyCmdListInterface&&);
    pmCopyCmdListInterface(const pmCopyCmdListInterface&);
    pmCopyCmdListInterface();
    pmCopyCmdListInterface& operator=(pmCopyCmdListInterface&&);
    pmCopyCmdListInterface& operator=(const pmCopyCmdListInterface&);
};

class pmCopyCmdQueue : pmBaseCmdQueue   // 0x20 bytes
{
    pmCopyCmdQueue(pmCopyCmdQueue&&);
    pmCopyCmdQueue(const pmCopyCmdQueue&);
    pmCopyCmdQueue(pmDevice*);
    virtual void Submit(pmCopyCmdList*) = 0;   // slot 10
    virtual ~pmCopyCmdQueue();
    pmCopyCmdQueue& operator=(pmCopyCmdQueue&&);
    pmCopyCmdQueue& operator=(const pmCopyCmdQueue&);
};

struct pmCpuFence : pmDeviceObject   // 0x10 bytes
{
    pmCpuFence(pmCpuFence&&);
    pmCpuFence(const pmCpuFence&);
    pmCpuFence();
    virtual ~pmCpuFence();
    pmCpuFence& operator=(pmCpuFence&&);
    pmCpuFence& operator=(const pmCpuFence&);
};

struct pmCpuFenceDesc   // 0x10 bytes
{
    const pmBaseCmdQueue* cmdQueue;                              // 0x00
    pmCmdQueueType cmdQueueType;                                 // 0x08
    pmCpuFenceDesc();
};

struct pmCreateDeviceObjects   // 0xC8 bytes
{
    pmDevice* device;                                            // 0x00
    pmCmdQueue* cmdQueues[8];                                    // 0x08
    pmComputeCmdQueue* computeCmdQueues[8];                      // 0x48
    pmCopyCmdQueue* copyCmdQueues[8];                            // 0x88
};

enum pmCullMode : unsigned char
{
    None = 0,
    Front = 1,
    Back = 2,
    Count = 3,
};

class pmD3DX12Residency::Internal::CriticalSection   // 0x28 bytes
{
    _RTL_CRITICAL_SECTION CS;                                    // 0x00
    CriticalSection();
    ~CriticalSection();
};

struct pmD3DX12Residency::Internal::DeviceWideSyncPoint   // 0x30 bytes
{
    const unsigned long long GenerationID;                       // 0x00
    const unsigned int NumQueueSyncPoints;                       // 0x08
    _LIST_ENTRY ListEntry;                                       // 0x10
    pmD3DX12Residency::Internal::QueueSyncPoint pQueueSyncPoints[1]; // 0x20
    DeviceWideSyncPoint(unsigned int, unsigned long long);
    static pmD3DX12Residency::Internal::DeviceWideSyncPoint* CreateSyncPoint(bcMemoryAllocator*, unsigned int, unsigned long long);
    bool IsCompleted();
    void WaitForCompletion(void*);
};

struct pmD3DX12Residency::Internal::Fence   // 0x20 bytes
{
    ID3D12Fence* pFence;                                         // 0x00
    unsigned long long FenceValue;                               // 0x08
    _LIST_ENTRY ListEntry;                                       // 0x10
    Fence(unsigned long long);
    HRESULT Initialize(ID3D12Device*);
    void Destroy();
    HRESULT GPUWait(ID3D12CommandQueue*);
    HRESULT GPUSignal(ID3D12CommandQueue*);
    void Increment();
};

class pmD3DX12Residency::Internal::LRUCache   // 0x30 bytes
{
    _LIST_ENTRY ResidentObjectListHead;                          // 0x00
    _LIST_ENTRY EvictedObjectListHead;                           // 0x10
    unsigned int NumResidentObjects;                             // 0x20
    unsigned int NumEvictedObjects;                              // 0x24
    unsigned long long ResidentSize;                             // 0x28
    LRUCache();
    void Insert(pmD3DX12Residency::ManagedObject*);
    void Remove(pmD3DX12Residency::ManagedObject*);
    void ObjectReferenced(pmD3DX12Residency::ManagedObject*);
    void MakeResident(pmD3DX12Residency::ManagedObject*);
    void Evict(pmD3DX12Residency::ManagedObject*);
    void TrimToSyncPointInclusive(long long, long long, ID3D12Pageable**, unsigned int&, unsigned long long);
    void TrimAgedAllocations(pmD3DX12Residency::Internal::DeviceWideSyncPoint*, ID3D12Pageable**, unsigned int&, unsigned long long, unsigned long long, unsigned int);
    pmD3DX12Residency::ManagedObject* GetResidentListHead();
};

struct pmD3DX12Residency::Internal::QueueSyncPoint   // 0x10 bytes
{
    pmD3DX12Residency::Internal::Fence* pFence;                  // 0x00
    unsigned long long LastUsedValue;                            // 0x08
    QueueSyncPoint();
    bool IsCompleted();
    void WaitForCompletion(void*);
};

class pmD3DX12Residency::Internal::ResidencyManagerInternal   // 0x1B0 bytes
{
    unsigned long long AsyncWorkQueueSize;                       // 0x00
    pmD3DX12Residency::Internal::ResidencyManagerInternal::AsyncWorkload* AsyncWorkQueue; // 0x08
    void* AsyncWorkEvent;                                        // 0x10
    void* AsyncWorkThread;                                       // 0x18
    pmD3DX12Residency::Internal::CriticalSection AsyncWorkMutex; // 0x20
    volatile bool FinishAsyncWork;                               // 0x48
    volatile unsigned long long CurrentAsyncWorkloadHead;        // 0x50
    volatile unsigned long long CurrentAsyncWorkloadTail;        // 0x58
    _LIST_ENTRY QueueFencesListHead;                             // 0x60
    unsigned int NumQueuesSeen;                                  // 0x70
    pmD3DX12Residency::Internal::Fence AsyncThreadFence;         // 0x78
    _LIST_ENTRY InFlightSyncPointsHead;                          // 0x98
    unsigned long long CurrentSyncPointGeneration;               // 0xA8
    void* CompletionEvent;                                       // 0xB0
    void* AsyncThreadWorkCompletionEvent;                        // 0xB8
    bcMemoryAllocator* Allocator;                                // 0xC0
    ID3D12Device* Device;                                        // 0xC8
    ID3D12Device3* Device3;                                      // 0xD0
    void* DeviceDownlevel;                                       // 0xD8
    unsigned int NodeIndex;                                      // 0xE0
    IDXGIAdapter3* Adapter;                                      // 0xE8
    pmD3DX12Residency::Internal::LRUCache LRU;                   // 0xF0
    pmD3DX12Residency::Internal::CriticalSection Mutex;          // 0x120
    pmD3DX12Residency::Internal::CriticalSection ExecutionCS;    // 0x148
    bool StartEvicted;                                           // 0x170
    const float cMinEvictionGracePeriod;                         // 0x174
    unsigned long long MinEvictionGracePeriodTicks;              // 0x178
    const float cMaxEvictionGracePeriod;                         // 0x180
    unsigned long long MaxEvictionGracePeriodTicks;              // 0x188
    unsigned int MaxTrimAgedAllocations;                         // 0x190
    const float cTrimPercentageMemoryUsageThreshold;             // 0x194
    unsigned int MaxSoftwareQueueLatency;                        // 0x198
    long long ResidencyManagerUniqueID;                          // 0x1A0
    pmD3DX12Residency::Internal::SyncManager* pSyncManager;      // 0x1A8
    ResidencyManagerInternal(pmD3DX12Residency::Internal::SyncManager*);
    HRESULT Initialize(bcMemoryAllocator*, ID3D12Device*, unsigned int, IDXGIAdapter3*, unsigned int, bool, unsigned int);
    void Destroy();
    void BeginTrackingObject(pmD3DX12Residency::ManagedObject*);
    void EndTrackingObject(pmD3DX12Residency::ManagedObject*);
    HRESULT ExecuteCommandLists(ID3D12CommandQueue*, ID3D12CommandList* const*, pmD3DX12Residency::ResidencySet* const*, unsigned int);
    HRESULT GetCurrentGPUSyncPoint(ID3D12CommandQueue*, unsigned long long*);
    bcMemoryAllocator* GetAllocator() const;
    HRESULT GetFence(ID3D12CommandQueue*, pmD3DX12Residency::Internal::Fence*&);
    HRESULT SignalFence(ID3D12CommandQueue*, pmD3DX12Residency::Internal::Fence*);
    HRESULT GetMasterSet(pmD3DX12Residency::ResidencySet* const*, unsigned int, pmD3DX12Residency::ResidencySet**);
    static unsigned long AsyncThreadStart(void*);
    void ProcessPagingWork(pmD3DX12Residency::Internal::ResidencyManagerInternal::AsyncWorkload*);
    HRESULT EnqueueAsyncWork(pmD3DX12Residency::ResidencySet*, unsigned long long, unsigned long long);
    pmD3DX12Residency::Internal::ResidencyManagerInternal::AsyncWorkload* DequeueAsyncWork();
    void GetCurrentBudget(DXGI_QUERY_VIDEO_MEMORY_INFO*, DXGI_MEMORY_SEGMENT_GROUP);
    HRESULT EnqueueSyncPoint();
    pmD3DX12Residency::Internal::DeviceWideSyncPoint* DequeueCompletedSyncPoints();
    void WaitForSyncPoint(unsigned long long);
    unsigned long long GetCurrentEvictionGracePeriod(DXGI_QUERY_VIDEO_MEMORY_INFO*);
    ~ResidencyManagerInternal();
};

struct pmD3DX12Residency::Internal::ResidencyManagerInternal::AsyncWorkload   // 0x20 bytes
{
    unsigned long long SyncPointGeneration;                      // 0x00
    pmD3DX12Residency::ResidencySet* pMasterSet;                 // 0x08
    unsigned long long FenceValueToSignal;                       // 0x10
    bcMemoryAllocator* Allocator;                                // 0x18
    ~AsyncWorkload();
    AsyncWorkload();
};

class pmD3DX12Residency::Internal::ScopedLock   // 0x8 bytes
{
    pmD3DX12Residency::Internal::CriticalSection* pCS;           // 0x00
    ScopedLock(pmD3DX12Residency::Internal::CriticalSection*);
    ScopedLock();
    ~ScopedLock();
};

class pmD3DX12Residency::Internal::SyncManager   // 0x30 bytes
{
    pmD3DX12Residency::Internal::CriticalSection MaskCriticalSection; // 0x00
    unsigned long long AvailableCommandLists[1];                 // 0x28
    SyncManager();
    ~SyncManager();
    static const unsigned int sUnsetValue;
};

class pmD3DX12Residency::ManagedObject   // 0x40 bytes
{
    pmD3DX12Residency::ManagedObject::RESIDENCY_STATUS ResidencyStatus; // 0x00
    ID3D12Pageable* pUnderlying;                                 // 0x08
    unsigned long long Size;                                     // 0x10
    unsigned long long LastGPUSyncPoint;                         // 0x18
    unsigned long long LastUsedTimestamp;                        // 0x20
    unsigned long long CommandListsUsedOn[1];                    // 0x28
    _LIST_ENTRY ListEntry;                                       // 0x30
    ManagedObject();
    ~ManagedObject();
    void Initialize(ID3D12Pageable*, unsigned long long, unsigned long long);
    bool IsInitialized();
};

enum pmD3DX12Residency::ManagedObject::RESIDENCY_STATUS : int
{
    RESIDENT = 0,
    EVICTED = 1,
};

class pmD3DX12Residency::ResidencyManager   // 0x1E0 bytes
{
    pmD3DX12Residency::Internal::ResidencyManagerInternal Manager; // 0x00
    pmD3DX12Residency::Internal::SyncManager SyncManager;        // 0x1B0
    ResidencyManager();
    HRESULT Initialize(bcMemoryAllocator*, ID3D12Device*, unsigned int, IDXGIAdapter3*, unsigned int, bool, unsigned int);
    void Destroy();
    void BeginTrackingObject(pmD3DX12Residency::ManagedObject*);
    void EndTrackingObject(pmD3DX12Residency::ManagedObject*);
    HRESULT GetCurrentGPUSyncPoint(ID3D12CommandQueue*, unsigned long long*);
    HRESULT ExecuteCommandLists(ID3D12CommandQueue*, ID3D12CommandList* const*, pmD3DX12Residency::ResidencySet* const*, unsigned int);
    pmD3DX12Residency::ResidencySet* CreateResidencySet();
    void DestroyResidencySet(pmD3DX12Residency::ResidencySet*);
    ~ResidencyManager();
};

class pmD3DX12Residency::ResidencySet   // 0x30 bytes
{
    unsigned int CommandListIndex;                               // 0x00
    pmD3DX12Residency::ManagedObject** ppSet;                    // 0x08
    int MaxResidencySetSize;                                     // 0x10
    int CurrentSetSize;                                          // 0x14
    bool IsOpen;                                                 // 0x18
    bool OutOfMemory;                                            // 0x19
    pmD3DX12Residency::Internal::SyncManager* pSyncManager;      // 0x20
    bcMemoryAllocator* Allocator;                                // 0x28
    ResidencySet(bcMemoryAllocator*);
    ~ResidencySet();
    bool Insert(pmD3DX12Residency::ManagedObject*);
    HRESULT Open();
    HRESULT Close();
    void Remove(pmD3DX12Residency::ManagedObject*);
    void ReturnCommandListReservation();
    bool Initialize(pmD3DX12Residency::Internal::SyncManager*, unsigned int);
    void Initialize(pmD3DX12Residency::Internal::SyncManager*);
    void Realloc();
    static const unsigned int InvalidIndex;
};

enum pmDebugBreakLevel : unsigned char
{
    None = 0,
    Error = 1,
    Warning = 2,
    Info = 3,
};

struct pmDebugSettings   // 0x88 bytes
{
    unsigned int prismValidationLevel;                           // 0x00
    unsigned int cpuValidationLevel;                             // 0x04
    unsigned int gpuValidationLevel;                             // 0x08
    pmDebugBreakLevel breakLevel;                                // 0x0C
    pmOptionalWarnings optionalWarnings;                         // 0x10
    bool allowExternalConfiguration;                             // 0x14
    bool raytracingValidation;                                   // 0x15
    pmDxgiDebugSettings dxgi;                                    // 0x18
    pmDx12DebugSettings dx12;                                    // 0x28
    pmMtlDebugSettings mtl;                                      // 0x60
    pmAgcDebugSettings agc;                                      // 0x68
    pmDebugSettings();
};

struct pmDecompressBottomAccelArgs   // 0x48 bytes
{
    pmDecompressBottomAccelDesc compressedDesc;                  // 0x00
    const pmBuffer* destBuffer;                                  // 0x28
    unsigned int destOffset;                                     // 0x30
    const pmBuffer* scratchBuffer;                               // 0x38
    unsigned int scratchOffset;                                  // 0x40
    pmDecompressBottomAccelArgs();
};

struct pmDecompressBottomAccelDesc   // 0x28 bytes
{
    pmBottomAccelDesc accelDesc;                                 // 0x00
    const pmBuffer* compressedAccel;                             // 0x18
    unsigned int compressedOffset;                               // 0x20
    pmPsrDecompressBottomAccelDesc psr;                          // 0x24
    pmDecompressBottomAccelDesc();
};

struct pmDecompressBottomAccelSizes   // 0x8 bytes
{
    unsigned int decompressedSize;                               // 0x00
    unsigned int decompressScratchSize;                          // 0x04
    pmDecompressBottomAccelSizes();
};

class pmDefaultLogHandler : pmLogHandler   // 0x8 bytes
{
    virtual void OnEvent(pmLogLevel, const char*, pmResult, pmLogFlags, const char*);
    pmDefaultLogHandler(pmDefaultLogHandler&&);
    pmDefaultLogHandler(const pmDefaultLogHandler&);
    pmDefaultLogHandler();
    virtual ~pmDefaultLogHandler();
    pmDefaultLogHandler& operator=(pmDefaultLogHandler&&);
    pmDefaultLogHandler& operator=(const pmDefaultLogHandler&);
};

struct pmDepthDesc   // 0x4 bytes
{
    bool testEnable;                                             // 0x00
    bool writeEnable;                                            // 0x01
    pmComparisonFunc func;                                       // 0x02
    bool depthBoundsTestEnable;                                  // 0x03
    pmDepthDesc();
};

struct pmDepthStencilAttachment : pmAttachment   // 0x40 bytes
{
    pmRenderPassAction<float> depthAction;                       // 0x10
    pmRenderPassAction<unsigned char> stencilAction;             // 0x28
    pmDepthStencilAttachment();
};

struct pmDepthStencilValue   // 0x8 bytes
{
    float depth;                                                 // 0x00
    unsigned char stencil;                                       // 0x04
};

struct pmDescriptorRange   // 0x14 bytes
{
    pmDescriptorRangeType type;                                  // 0x00
    pmTextureType textureType;                                   // 0x01
    pmShaderStageFlags stageFlags;                               // 0x04
    unsigned int baseRegister;                                   // 0x08
    unsigned int registerSpace;                                  // 0x0C
    unsigned int count;                                          // 0x10
    pmDescriptorRange();
    static const unsigned int Unbounded;
};

enum pmDescriptorRangeType : unsigned char
{
    Buffer = 0,
    TypedBuffer = 1,
    ConstantBuffer = 2,
    Texture = 3,
    RWBuffer = 4,
    RWTypedBuffer = 5,
    RWTexture = 6,
    Sampler = 7,
    SRV = 8,
    UAV = 9,
    Count = 10,
};

struct pmDescriptorTable : pmDeviceObject   // 0x10 bytes
{
    pmDescriptorTable(pmDescriptorTable&&);
    pmDescriptorTable(const pmDescriptorTable&);
    pmDescriptorTable();
    virtual ~pmDescriptorTable();
    pmDescriptorTable& operator=(pmDescriptorTable&&);
    pmDescriptorTable& operator=(const pmDescriptorTable&);
};

struct pmDescriptorTableBuilder : pmDescriptorTableDesc   // 0xB8 bytes
{
    pmDescriptorRange m_rangeStorage[8];                         // 0x18
    pmDescriptorTableBuilder();
    pmDescriptorTableBuilder(const pmDescriptorTableBuilder&);
    pmDescriptorTableBuilder& operator=(const pmDescriptorTableBuilder&);
    void Reset();
    pmDescriptorTableBuilder& Range(pmDescriptorRangeType, pmShaderStageFlags, unsigned int, unsigned int);
    pmDescriptorTableBuilder& Range(pmDescriptorRangeType, pmShaderStageFlags, unsigned int, unsigned int, unsigned int);
    pmDescriptorTableBuilder& Range(pmDescriptorRangeType, pmTextureType, pmShaderStageFlags, unsigned int, unsigned int, unsigned int);
    pmDescriptorTableBuilder& Range(pmDescriptorRangeType, pmShaderStage, unsigned int, unsigned int);
    pmDescriptorTableBuilder& Range(pmDescriptorRangeType, pmShaderStage, unsigned int, unsigned int, unsigned int);
    pmDescriptorTableBuilder& Range(pmDescriptorRangeType, pmTextureType, pmShaderStage, unsigned int, unsigned int, unsigned int);
};

struct pmDescriptorTableDesc   // 0x18 bytes
{
    unsigned int rangeCount;                                     // 0x00
    const pmDescriptorRange* ranges;                             // 0x08
    pmDescriptorTableFlags flags;                                // 0x10
    pmDescriptorTableDesc();
};

enum pmDescriptorTableFlags : unsigned int
{
    None = 0,
    Transient = 1,
    GpuOnly = 2,
    All = 3,
};

enum pmDestroyInstanceFlags : unsigned char
{
    None = 0,
    SkipLibraryUnload = 1,
};

class pmDestroyQueue   // 0x50 bytes
{
    pmDevice* m_device;                                          // 0x08
    pmDestroyQueue::FrameData m_frameData[3];                    // 0x10
    unsigned int m_frameIndex;                                   // 0x40
    unsigned int m_frameCount;                                   // 0x44
    bcMutex m_freeMutex;                                         // 0x48
    pmDestroyQueue();
    virtual ~pmDestroyQueue();   // slot 0
    bool Init(pmDevice*, unsigned int);
    void Cleanup();
    void NewFrame();
    virtual void Finish();   // slot 1
    void DestroyAllocator(pmMemoryAllocator*);
    void DestroyBuffer(pmBuffer*);
    void DestroyBufferView(pmBufferView*);
    void DestroyConstantBufferView(pmConstantBufferView*);
    void DestroyBundleCmdList(pmBundleCmdList*);
    void DestroyCmdList(pmCmdList*);
    void DestroyCmdPool(pmCmdPool*);
    void DestroyComputeCmdList(pmComputeCmdList*);
    void DestroyComputePipeline(pmComputePipeline*);
    void DestroyCopyCmdList(pmCopyCmdList*);
    void DestroyCpuFence(pmCpuFence*);
    void DestroyDescriptorTable(pmDescriptorTable*);
    void DestroyGpuFence(pmGpuFence*);
    void DestroyHeap(pmHeap*);
    void DestroyQueryPool(pmQueryPool*);
    void DestroyRaytracingPipeline(pmRaytracingPipeline*);
    void DestroyRenderPipeline(pmRenderPipeline*);
    void DestroyRenderTargetView(pmRenderTargetView*);
    void DestroyRootSignature(pmRootSignature*);
    void DestroyRWBufferView(pmRWBufferView*);
    void DestroyRWTextureView(pmRWTextureView*);
    void DestroySampler(pmSampler*);
    void DestroyShader(pmShader*);
    void DestroySwapChain(pmSwapChain*);
    void DestroyTexture(pmTexture*);
    void DestroyTextureView(pmTextureView*);
    void DestroyTilePipeline(pmTilePipeline*);
    void DestroyVertexBufferFormat(pmVertexBufferFormat*);
    void DestroyCustom(bcFunction<void __cdecl(void *),4>&&, void*);
    void FreeMemory(pmMemoryAllocator*, unsigned long long);
    void ScheduleDestroy(pmDestroyQueue::ObjectType, bcFunction<void __cdecl(void *),4>&&, void*);
    void ScheduleDestroy(pmDestroyQueue::ObjectType, void*, void*);
    virtual void DestroyObjects(bcList<pmDestroyQueue::ObjectRef,0>&);   // slot 2
    void DestroyObject(pmDestroyQueue::ObjectRef*);
};

struct pmDestroyQueue::FrameData   // 0x10 bytes
{
    bcList<pmDestroyQueue::ObjectRef,0> freeObjectList;          // 0x00
    FrameData(pmDestroyQueue::FrameData&&);
    FrameData();
    ~FrameData();
    pmDestroyQueue::FrameData& operator=(pmDestroyQueue::FrameData&&);
};

struct pmDestroyQueue::ObjectRef   // 0x50 bytes
{
    bcListLink link;                                             // 0x00
    pmDestroyQueue::ObjectType type;                             // 0x10
    void* obj;                                                   // 0x18
    void* arg;                                                   // 0x20
    bcFunction<void __cdecl(void *),4> callback;                 // 0x28
    ObjectRef(pmDestroyQueue::ObjectRef&&);
    ObjectRef();
    ~ObjectRef();
};

enum pmDestroyQueue::ObjectType : int
{
    Allocator = 0,
    Buffer = 1,
    BufferView = 2,
    ConstantBufferView = 3,
    BundleCmdList = 4,
    CmdList = 5,
    CmdPool = 6,
    ComputeCmdList = 7,
    ComputePipeline = 8,
    CopyCmdList = 9,
    CpuFence = 10,
    DescriptorTable = 11,
    GpuFence = 12,
    Heap = 13,
    QueryPool = 14,
    RaytracingPipeline = 15,
    RenderPipeline = 16,
    RenderTargetView = 17,
    RootSignature = 18,
    RWBufferView = 19,
    RWTextureView = 20,
    Sampler = 21,
    Shader = 22,
    SwapChain = 23,
    Texture = 24,
    TextureView = 25,
    TilePipeline = 26,
    VertexBufferFormat = 27,
    Custom = 28,
    FreeMemory = 29,
};

class pmDevice : pmApiObject   // 0x20 bytes
{
    pmDevice(pmDevice&&);
    pmDevice(const pmDevice&);
    pmDevice(pmInstance*);
    virtual pmResult CreateBuffer(const pmMemoryAddress&, const pmBufferDesc&, pmBufferState, pmBuffer**) = 0;   // slot 1
    virtual pmResult CreateBuffer(const pmBufferDesc&, pmBufferState, pmBuffer**) = 0;   // slot 2
    virtual pmResult CreateBufferView(const pmBufferViewDesc&, pmBufferView**) = 0;   // slot 3
    virtual pmResult CreateRWBufferView(const pmBufferViewDesc&, pmRWBufferView**) = 0;   // slot 4
    virtual pmResult CreateConstantBufferView(const pmConstantBufferViewDesc&, pmConstantBufferView**) = 0;   // slot 5
    virtual void DestroyBuffer(pmBuffer*) = 0;   // slot 6
    virtual void DestroyBufferView(pmBufferView*) = 0;   // slot 7
    virtual void DestroyRWBufferView(pmRWBufferView*) = 0;   // slot 8
    virtual void DestroyConstantBufferView(pmConstantBufferView*) = 0;   // slot 9
    virtual void GetDesc(const pmTexture*, pmTextureDesc&) = 0;   // slot 10
    virtual void GetDesc(const pmHeap*, pmHeapDesc&) = 0;   // slot 11
    virtual void GetDesc(const pmBuffer*, pmBufferDesc&) = 0;   // slot 12
    virtual void* Map(pmBuffer*, unsigned int, unsigned int, pmBufferMapFlags) = 0;   // slot 13
    virtual void Unmap(pmBuffer*) = 0;   // slot 14
    virtual const pmDeviceCaps& GetCaps() = 0;   // slot 15
    virtual pmFormatCaps GetFormatCaps(pmFormat, pmSampleCount) = 0;   // slot 16
    virtual pmResult GetSwapChainFormats(HWND__*, unsigned int&, pmSwapChainFormat*) = 0;   // slot 17
    virtual pmResult CreateBundleCmdList(const pmBundleCmdListDesc&, pmBundleCmdList**) = 0;   // slot 18
    virtual pmResult CreateCmdList(const _pmCmdListDescBase<pmCmdQueue>&, pmCmdList**) = 0;   // slot 19
    virtual pmResult CreateComputeCmdList(const _pmCmdListDescBase<pmComputeCmdQueue>&, pmComputeCmdList**) = 0;   // slot 20
    virtual pmResult CreateCopyCmdList(const _pmCmdListDescBase<pmCopyCmdQueue>&, pmCopyCmdList**) = 0;   // slot 21
    virtual void DestroyBundleCmdList(pmBundleCmdList*) = 0;   // slot 22
    virtual void DestroyCmdList(pmCmdList*) = 0;   // slot 23
    virtual void DestroyComputeCmdList(pmComputeCmdList*) = 0;   // slot 24
    virtual void DestroyCopyCmdList(pmCopyCmdList*) = 0;   // slot 25
    virtual pmResult CreateCmdPool(const pmCmdPoolDesc&, pmCmdPool**) = 0;   // slot 26
    virtual void DestroyCmdPool(pmCmdPool*) = 0;   // slot 27
    virtual void ResetCmdPool(pmCmdPool*) = 0;   // slot 28
    virtual pmResult CreateDescriptorTable(const pmDescriptorTableDesc&, pmDescriptorTable**) = 0;   // slot 29
    virtual void DestroyDescriptorTable(pmDescriptorTable*) = 0;   // slot 30
    virtual void SetBufferViews(pmDescriptorTable*, unsigned int, unsigned int, unsigned int, const pmBufferView* const*) = 0;   // slot 31
    virtual void SetTextureViews(pmDescriptorTable*, unsigned int, unsigned int, unsigned int, const pmTextureView* const*) = 0;   // slot 32
    virtual void SetRWBufferViews(pmDescriptorTable*, unsigned int, unsigned int, unsigned int, const pmRWBufferView* const*) = 0;   // slot 33
    virtual void SetRWTextureViews(pmDescriptorTable*, unsigned int, unsigned int, unsigned int, const pmRWTextureView* const*) = 0;   // slot 34
    virtual void SetConstantBufferViews(pmDescriptorTable*, unsigned int, unsigned int, unsigned int, const pmConstantBufferView* const*) = 0;   // slot 35
    virtual void SetConstantBufferViews(pmDescriptorTable*, unsigned int, unsigned int, unsigned int, const pmConstantBufferViewDesc*) = 0;   // slot 36
    virtual void SetSamplers(pmDescriptorTable*, unsigned int, unsigned int, unsigned int, const pmSampler* const*) = 0;   // slot 37
    virtual pmResult CreateCpuFence(const pmCpuFenceDesc&, pmCpuFence**) = 0;   // slot 38
    virtual pmResult CreateGpuFence(const pmGpuFenceDesc&, pmGpuFence**) = 0;   // slot 39
    virtual void DestroyCpuFence(pmCpuFence*) = 0;   // slot 40
    virtual void DestroyGpuFence(pmGpuFence*) = 0;   // slot 41
    virtual bool WaitForFence(const pmCpuFence*, bcDuration) = 0;   // slot 42
    virtual bool IsFenceSignaled(const pmCpuFence*) = 0;   // slot 43
    virtual unsigned long long GetFenceValue(const pmGpuFence*) = 0;   // slot 44
    virtual pmResult CreateHeap(const pmHeapDesc&, pmHeap**) = 0;   // slot 45
    virtual void DestroyHeap(pmHeap*) = 0;   // slot 46
    virtual bool GetSharedHandle(const pmTexture*, void**);   // slot 47
    virtual pmMemoryInfo GetMemoryInfo() = 0;   // slot 48
    virtual pmResult RegisterMemoryBudgetChangeNotification(bcSyncEvent&) = 0;   // slot 49
    virtual void UnregisterMemoryBudgetChangeNotification(bcSyncEvent&) = 0;   // slot 50
    virtual pmSizeAlign CalcSizeAlign(const pmTextureDesc&) = 0;   // slot 51
    virtual pmSizeAlign CalcSizeAlign(const pmBufferDesc&) = 0;   // slot 52
    virtual pmShaderBindingTableSizes CalcSizes(const pmShaderBindingTableDesc&) = 0;   // slot 53
    virtual pmRaytracingStructureSizes CalcSizes(const pmTopAccelDesc&) = 0;   // slot 54
    virtual pmRaytracingStructureSizes CalcSizes(const pmBottomAccelDesc&) = 0;   // slot 55
    virtual pmGpuVirtualAddress GetGpuVirtualAddress(const pmTexture*, pmTexturePlane) = 0;   // slot 56
    virtual pmGpuVirtualAddress GetGpuVirtualAddress(const pmBuffer*) = 0;   // slot 57
    virtual pmGpuVirtualAddress GetGpuVirtualAddress(const pmDescriptorTable*, unsigned int, unsigned int) = 0;   // slot 58
    virtual void* GetCpuVirtualAddress(const pmTexture*) = 0;   // slot 59
    virtual void* GetCpuVirtualAddress(const pmMemoryAddress*) = 0;   // slot 60
    virtual void* AllocateHeapMemory(const pmHeapDesc&, pmHeapMemoryAllocationRequest*) = 0;   // slot 61
    virtual void FreeHeapMemory(void*, const pmHeapDesc&, pmHeapMemoryAllocationRequest*) = 0;   // slot 62
    virtual pmDecompressBottomAccelSizes CalcDecompressSizes(const pmDecompressBottomAccelDesc&) = 0;   // slot 63
    virtual pmResult DecompressBottomAccel(const pmDecompressBottomAccelArgs&) = 0;   // slot 64
    virtual void SetName(const pmTextureView*, pmObjectName) = 0;   // slot 65
    virtual void SetName(const pmTexture*, pmObjectName) = 0;   // slot 66
    virtual void SetName(const pmSampler*, pmObjectName) = 0;   // slot 67
    virtual void SetName(const pmRWTextureView*, pmObjectName) = 0;   // slot 68
    virtual void SetName(const pmRWBufferView*, pmObjectName) = 0;   // slot 69
    virtual void SetName(const pmRenderTargetView*, pmObjectName) = 0;   // slot 70
    virtual void SetName(const pmRenderPipeline*, pmObjectName) = 0;   // slot 71
    virtual void SetName(const pmComputePipeline*, pmObjectName) = 0;   // slot 72
    virtual void SetName(const pmCmdQueue*, pmObjectName) = 0;   // slot 73
    virtual void SetName(const pmCmdPool*, pmObjectName) = 0;   // slot 74
    virtual void SetName(const pmCmdList*, pmObjectName) = 0;   // slot 75
    virtual void SetName(const pmConstantBufferView*, pmObjectName) = 0;   // slot 76
    virtual void SetName(const pmBufferView*, pmObjectName) = 0;   // slot 77
    virtual void SetName(const pmBuffer*, pmObjectName) = 0;   // slot 78
    virtual pmResult CreateComputePipeline(const pmComputePipelineDesc&, pmComputePipeline**) = 0;   // slot 79
    virtual pmResult CreateRaytracingPipeline(const pmRaytracingPipelineDesc&, pmRaytracingPipeline**) = 0;   // slot 80
    virtual pmResult CreateRenderPipeline(const pmMeshShaderPipelineDesc&, pmRenderPipeline**) = 0;   // slot 81
    virtual pmResult CreateRenderPipeline(const pmRenderPipelineDesc&, pmRenderPipeline**) = 0;   // slot 82
    virtual pmResult CreateTilePipeline(const pmTilePipelineDesc&, pmTilePipeline**);   // slot 83
    virtual pmResult CreateComputePipelineAsync(const pmComputePipelineDesc&, void(*)(pmComputePipeline*, pmResult, void*), void*) = 0;   // slot 84
    virtual pmResult CreateRaytracingPipelineAsync(const pmRaytracingPipelineDesc&, void(*)(pmRaytracingPipeline*, pmResult, void*), void*) = 0;   // slot 85
    virtual pmResult CreateRenderPipelineAsync(const pmMeshShaderPipelineDesc&, void(*)(pmRenderPipeline*, pmResult, void*), void*) = 0;   // slot 86
    virtual pmResult CreateRenderPipelineAsync(const pmRenderPipelineDesc&, void(*)(pmRenderPipeline*, pmResult, void*), void*) = 0;   // slot 87
    virtual pmResult CreateTilePipelineAsync(const pmTilePipelineDesc&, void(*)(pmTilePipeline*, pmResult, void*), void*);   // slot 88
    virtual void DestroyComputePipeline(pmComputePipeline*) = 0;   // slot 89
    virtual void DestroyRaytracingPipeline(pmRaytracingPipeline*) = 0;   // slot 90
    virtual void DestroyRenderPipeline(pmRenderPipeline*) = 0;   // slot 91
    virtual void DestroyTilePipeline(pmTilePipeline*);   // slot 92
    virtual void WaitForInFlightAsyncPipelineCreates() = 0;   // slot 93
    virtual const pmSwapChainInfo& GetInfo(const pmSwapChain*) = 0;   // slot 94
    virtual const pmRaytracingPipelineInfo& GetInfo(const pmRaytracingPipeline*) = 0;   // slot 95
    virtual pmResult CreateQueryPool(const pmQueryPoolDesc&, pmQueryPool**) = 0;   // slot 96
    virtual void DestroyQueryPool(pmQueryPool*) = 0;   // slot 97
    virtual pmResult CreateRootSignature(const pmRootSignatureDesc&, pmRootSignature**) = 0;   // slot 98
    virtual void DestroyRootSignature(pmRootSignature*) = 0;   // slot 99
    virtual pmResult CreateSampler(const pmSamplerDesc&, pmSampler**) = 0;   // slot 100
    virtual void DestroySampler(pmSampler*) = 0;   // slot 101
    virtual pmResult CreateShader(const pmShaderDesc&, pmShader**, bcFunction<void __cdecl(void),4>&&) = 0;   // slot 102
    virtual void DestroyShader(pmShader*) = 0;   // slot 103
    virtual pmResult CreateSwapChain(const pmSwapChainDesc&, pmSwapChain**) = 0;   // slot 104
    virtual void DestroySwapChain(pmSwapChain*) = 0;   // slot 105
    virtual pmSwapChainStatus GetStatus(pmSwapChain*) = 0;   // slot 106
    virtual pmPresentStatistics GetPresentStatistics(pmSwapChain*);   // slot 107
    virtual pmResult UpdateSwapChain(pmSwapChain*, const pmSwapChainDesc&) = 0;   // slot 108
    virtual void SetHdrMetadata(pmSwapChain*, const pmHdrMetadata&) = 0;   // slot 109
    virtual void ScheduleSwapChain(pmSwapChain*, bcDuration);   // slot 110
    virtual pmPresentTarget AcquirePresentTarget(pmSwapChain*) = 0;   // slot 111
    virtual void GetPresentTargetDesc(const pmSwapChain*, pmTextureDesc&) = 0;   // slot 112
    virtual void WaitForPresentTarget(pmSwapChain*);   // slot 113
    virtual pmResult SetFramePaceMode(const pmFramePaceDesc&);   // slot 114
    virtual void PaceFrame(pmSwapChain*);   // slot 115
    virtual void SetFrameMarker(pmFrameMarker, unsigned long long);   // slot 116
    virtual bool IsPresentHooked(pmSwapChain*);   // slot 117
    virtual void RestorePresentCode(pmSwapChain*);   // slot 118
    virtual pmResult CreateTexture(const pmMemoryAddress&, const pmTextureDesc&, pmTextureState, pmTexture**) = 0;   // slot 119
    virtual pmResult CreateTexture(const pmTextureDesc&, pmTextureState, pmTexture**) = 0;   // slot 120
    virtual pmResult CreateTexture(const pmNativeTextureDesc&, pmTexture**) = 0;   // slot 121
    virtual pmResult CreateTexture(const pmSharedTextureDesc&, pmTexture**) = 0;   // slot 122
    virtual pmResult CreateEsramTexture(const pmEsramMemoryAddresses&, const pmTextureDesc&, pmTextureState, pmTexture**) = 0;   // slot 123
    virtual pmResult CreateTextureView(const pmTextureViewDesc&, pmTextureView**) = 0;   // slot 124
    virtual pmResult CreateRenderTargetView(const pmTextureViewDesc&, pmRenderTargetView**) = 0;   // slot 125
    virtual pmResult CreateRWTextureView(const pmTextureViewDesc&, pmRWTextureView**) = 0;   // slot 126
    virtual void DestroyTexture(pmTexture*) = 0;   // slot 127
    virtual void DestroyTextureView(pmTextureView*) = 0;   // slot 128
    virtual void DestroyRenderTargetView(pmRenderTargetView*) = 0;   // slot 129
    virtual void DestroyRWTextureView(pmRWTextureView*) = 0;   // slot 130
    virtual bool GetSubresourceInfo(const pmTexture*, unsigned int, unsigned int, pmSubresourceInfo&) = 0;   // slot 131
    unsigned int CalcSubresourceIndex(const pmTexture*, unsigned int, unsigned int, unsigned int);
    void DecomposeSubresourceIndex(const pmTexture*, unsigned int, unsigned int&, unsigned int&, unsigned int&);
    virtual unsigned int GetSparseTextureInfo(const pmTexture*, unsigned int&, bcVec3i&, unsigned int, pmSparsePackedMipInfo&, pmSparseMipInfo*, unsigned int);   // slot 132
    virtual void SetResidencyPriority(const pmHeap* const*, const pmResourcePriority*, unsigned int);   // slot 133
    virtual void SetResidencyPriority(const pmBuffer* const*, const pmResourcePriority*, unsigned int);   // slot 134
    virtual void SetResidencyPriority(const pmTexture* const*, const pmResourcePriority*, unsigned int);   // slot 135
    virtual pmResult CreateVertexBufferFormat(const pmVertexBufferFormatDesc&, pmVertexBufferFormat**) = 0;   // slot 136
    virtual void DestroyVertexBufferFormat(pmVertexBufferFormat*) = 0;   // slot 137
    virtual void SetShaderRecordIdentifier(void*, unsigned int, const void*) = 0;   // slot 138
    virtual void SetShaderRecordConstantBuffer(void*, unsigned int, unsigned int, pmGpuVirtualAddress, unsigned int) = 0;   // slot 139
    virtual void SetShaderRecordDescriptor(void*, unsigned int, unsigned int, pmGpuVirtualAddress) = 0;   // slot 140
    virtual const pmGpu* GetGpu() = 0;   // slot 141
    virtual void Suspend(pmCmdQueue*) = 0;   // slot 142
    virtual void Resume(pmCmdQueue*) = 0;   // slot 143
    virtual pmAFRState GetAFRState();   // slot 144
    virtual void SetCaptureFilePathTemplate(const char*) = 0;   // slot 145
    virtual void StartFrameCapture(pmCaptureDestination) = 0;   // slot 146
    virtual pmResult EndFrameCapture(char*, unsigned int) = 0;   // slot 147
    virtual void FlushLog();   // slot 148
    virtual void* GetNativeHandle(pmTexture*) = 0;   // slot 149
    void* GetNativeHandle();
    virtual pmNativeDeviceObjects GetNativeDeviceObjects() = 0;   // slot 150
    virtual bool Dx12GetDredData(pmDx12DredData&) = 0;   // slot 151
    virtual pmResult NvapiEnableShaderExtension(unsigned int, unsigned int, bool);   // slot 152
    virtual pmResult NvapiDisableShaderExtension(bool);   // slot 153
    virtual void AftermathWaitForGpuCrashDumpFinished(bcDuration);   // slot 154
    virtual pmResult Dx12RegisterMessageCallback(unsigned int&, pmDx12CallbackFilterFlags, void(*)(pmDx12MessageCategory, pmDx12MessageSeverity, unsigned int, const char*, void*), void*);   // slot 155
    virtual pmResult Dx12UnregisterMessageCallback(unsigned int);   // slot 156
    virtual pmResult Dx12CreateStateCollection(const void*, unsigned int, pmRootSignature*, void**);   // slot 157
    virtual void Dx12DestroyStateCollection(void*);   // slot 158
    virtual ~pmDevice();
    pmDevice& operator=(pmDevice&&);
    pmDevice& operator=(const pmDevice&);
};

struct pmDeviceCaps   // 0x268 bytes
{
    pmApi api;                                                   // 0x00
    bool supported;                                              // 0x01
    pmPciInfo pci;                                               // 0x02
    pmAmdCaps amd;                                               // 0x10
    pmIntelCaps intel;                                           // 0x78
    pmNvidiaCaps nvidia;                                         // 0xD0
    pmAppleCaps apple;                                           // 0xE0
    pmConsoleFamily consoleFamily;                               // 0xE4
    pmConsoleType consoleType;                                   // 0xE5
    pmXboxCaps xbox;                                             // 0xE8
    pmWindowsVersion windowsVersion;                             // 0xEC
    unsigned int windowsBuildNumber;                             // 0xF0
    unsigned int iOS_Version;                                    // 0xF4
    unsigned int macOS_Version;                                  // 0xF8
    pmDxFeatureLevel dxFeatureLevel;                             // 0xFC
    pmDxFeatureSets dxFeatureSets;                               // 0x100
    pmDx11FeatureSets dx11FeatureSets;                           // 0x104
    pmGlesVersion glesVersion;                                   // 0x108
    pmMtlVersion mtlVersion;                                     // 0x109
    pmMtlFeatureSets mtlFeatureSets;                             // 0x10C
    unsigned int iOS_GPUFamily;                                  // 0x114
    unsigned int macOS_GPUFamily;                                // 0x118
    pmVkVersion vkVersion;                                       // 0x11C
    pmShaderModel preferredShaderModel;                          // 0x11D
    bool supportedShaderModels[55];                              // 0x11E
    bool supportedTextureLayoutTypes[4];                         // 0x155
    pmFormatCaps linearFormatCaps;                               // 0x15C
    pmSupportedQueries supportedQueries;                         // 0x160
    pmFramePaceModeFlags supportedFramePacingModes;              // 0x168
    pmSupportedPresentStatistics supportedPresentStatistics;     // 0x170
    bool presentStatisticsCallbackSupported;                     // 0x178
    unsigned int maxBufferSize;                                  // 0x17C
    unsigned int max1dTextureSize;                               // 0x180
    unsigned int max2dTextureSize;                               // 0x184
    unsigned int maxCubeTextureSize;                             // 0x188
    unsigned int max3dTextureSize;                               // 0x18C
    unsigned int maxArrayLayers;                                 // 0x190
    unsigned int maxCommandBufferPageSize;                       // 0x194
    unsigned int sparseResourcesPageSize;                        // 0x198
    unsigned int maxConstantBufferRange;                         // 0x19C
    unsigned int maxTypedBufferRange;                            // 0x1A0
    unsigned int maxStructuredBufferRange;                       // 0x1A4
    unsigned int drawIndirectArgsAlign;                          // 0x1A8
    unsigned int dispatchIndirectArgsAlign;                      // 0x1AC
    unsigned int constantBufferOffsetAlign;                      // 0x1B0
    unsigned int constantBufferViewSizeAlign;                    // 0x1B4
    unsigned int typedBufferOffsetAlign;                         // 0x1B8
    unsigned int structuredBufferOffsetAlign;                    // 0x1BC
    unsigned int bufferTextureCopyRowPitchAlign;                 // 0x1C0
    unsigned int bufferTextureCopyOffsetAlign;                   // 0x1C4
    pmBufferViewTypeFlags rwBufferClearUintSupport;              // 0x1C8
    pmBufferViewTypeFlags rwBufferClearFloatSupport;             // 0x1C9
    unsigned int raytracingShaderIdentifierSize;                 // 0x1CC
    unsigned int raytracingShaderTableAlign;                     // 0x1D0
    unsigned int raytracingShaderRecordAlign;                    // 0x1D4
    unsigned int raytracingAccelerationStructureAlign;           // 0x1D8
    unsigned int raytracingInstanceAlign;                        // 0x1DC
    unsigned int raytracingInstanceStride;                       // 0x1E0
    unsigned int raytracingGeometryTransformAlign;               // 0x1E4
    unsigned int raytracingGeometryTransformStride;              // 0x1E8
    unsigned int raytracingBoundingBoxAlign;                     // 0x1EC
    unsigned int raytracingTriangleFanAlign;                     // 0x1F0
    unsigned int shadingRateImageTileSize;                       // 0x1F4
    pmSupportedShadingRates supportedShadingRates[5];            // 0x1F8
    unsigned int maxAnisotropy;                                  // 0x220
    unsigned int maxColorAttachments;                            // 0x224
    unsigned int maxVertexShaderAttributes;                      // 0x228
    unsigned int minWaveLaneCount;                               // 0x22C
    unsigned int maxWaveLaneCount;                               // 0x230
    unsigned int maxTraceRecursionDepth;                         // 0x234
    pmExtent2d maxViewportExtent;                                // 0x238
    float minViewportBounds;                                     // 0x240
    float maxViewportBounds;                                     // 0x244
    float minLodBias;                                            // 0x248
    float maxLodBias;                                            // 0x24C
    float maxLodSnap;                                            // 0x250
    pmShaderRWTier shaderRWTier;                                 // 0x254
    pmSparseResourcesTier sparseResourcesTier;                   // 0x255
    pmResourceBindingTier resourceBindingTier;                   // 0x256
    pmResourceHeapTier resourceHeapTier;                         // 0x257
    pmRaytracingTier raytracingTier;                             // 0x258
    pmVariableRateShadingTier variableRateShadingTier;           // 0x259
    pmMeshShaderTier meshShaderTier;                             // 0x25A
    pmSynchronizationTier synchronizationTier;                   // 0x25B
    pmBundleCmdListTier bundleCmdListTier;                       // 0x25C
    unsigned int minMaxFilterOps : 1;                            // 0x260
    unsigned int mirrorOnce : 1;                                 // 0x260
    unsigned int borderColor : 1;                                // 0x260
    unsigned int minLod : 1;                                     // 0x260
    unsigned int maxLod : 1;                                     // 0x260
    unsigned int fractionalMinLod : 1;                           // 0x260
    unsigned int lodBias : 1;                                    // 0x260
    unsigned int multiMipRWTextureView : 1;                      // 0x260
    unsigned int dualSrcBlend : 1;                               // 0x260
    unsigned int separateAlphaBlend : 1;                         // 0x260
    unsigned int alphaToCoverage : 1;                            // 0x260
    unsigned int independentBlend : 1;                           // 0x260
    unsigned int wireframe : 1;                                  // 0x260
    unsigned int depthBiasClamp : 1;                             // 0x260
    unsigned int depthClamp : 1;                                 // 0x260
    unsigned int depthBoundsTest : 1;                            // 0x260
    unsigned int stencilTextureView : 1;                         // 0x260
    unsigned int geometryShader : 1;                             // 0x260
    unsigned int tessellationShader : 1;                         // 0x260
    unsigned int computeShader : 1;                              // 0x260
    unsigned int tileShader : 1;                                 // 0x260
    unsigned int explicitShaderEntryPoint : 1;                   // 0x260
    unsigned int programmableSamplePositions : 1;                // 0x260
    unsigned int instancing : 1;                                 // 0x260
    unsigned int baseVertex : 1;                                 // 0x260
    unsigned int baseInstance : 1;                               // 0x260
    unsigned int drawIndirect : 1;                               // 0x260
    unsigned int drawIndirectBaseInstance : 1;                   // 0x260
    unsigned int drawIndirectCountBuffer : 1;                    // 0x260
    unsigned int deviceLocalConstantBufferOffsets : 1;           // 0x260
    unsigned int deviceLocalQueries : 1;                         // 0x260
    unsigned int overlappingOcclusionQueries : 1;                // 0x260
    unsigned int precision16Bits : 1;                            // 0x264
    unsigned int rasterOrderViews : 1;                           // 0x264
    unsigned int exclusiveFullscreen : 1;                        // 0x264
    unsigned int uma : 1;                                        // 0x264
    unsigned int streamOut : 1;                                  // 0x264
    unsigned int pullModelInterpolation : 1;                     // 0x264
    unsigned int barycentrics : 1;                               // 0x264
    unsigned int placedUploads : 1;                              // 0x264
    unsigned int frameCaptureToTool : 1;                         // 0x264
    unsigned int frameCaptureToFile : 1;                         // 0x264
    unsigned int waveOps : 1;                                    // 0x264
    unsigned int clockCalibration : 1;                           // 0x264
    unsigned int schedulableSwapChain : 1;                       // 0x264
    unsigned int pipelineStageFlagsIgnored : 1;                  // 0x264
    unsigned int swapChainVsyncThresholdTop : 1;                 // 0x264
    unsigned int swapChainVsyncThresholdBottom : 1;              // 0x264
    unsigned int multiShaderStageBinding : 1;                    // 0x264
    unsigned int commonStatePromotion : 1;                       // 0x264
    unsigned int generateMips : 1;                               // 0x264
    unsigned int offlineBvh : 1;                                 // 0x264
    unsigned int gpuBvhDecompression : 1;                        // 0x264
    unsigned int registerSpaces : 1;                             // 0x264
    unsigned int unboundedRanges : 1;                            // 0x264
    unsigned int conservativeRaster : 1;                         // 0x264
    const pmShaderDesc* ChooseShader(const pmShaderBundle&) const;
    const pmShaderDesc* ChooseShaderRT(const pmShaderBundle&) const;
    bool Validate(const pmVertexBufferFormatDesc&, const pmFormatCaps*) const;
    bool Validate(const pmVertexAttributeDesc&, pmFormatCaps) const;
    bool Validate(const pmTopAccelDesc&, const pmBufferDesc&) const;
    bool Validate(const pmTilePipelineDesc&, const pmFormatCaps*) const;
    bool Validate(const pmTextureViewDesc&, const pmTextureDesc&, pmTextureUsage) const;
    bool Validate(const pmTextureViewDesc&) const;
    bool Validate(const pmTextureLayout&) const;
    bool Validate(const pmTextureDesc&, pmFormatCaps) const;
    bool Validate(const pmSwapChainDesc&) const;
    bool Validate(const pmStreamOutEntryDesc&) const;
    bool Validate(const pmStencilFaceDesc&) const;
    bool Validate(const pmStencilDesc&) const;
    bool Validate(const pmStaticSamplerDesc&, bool) const;
    bool Validate(const pmSlotDesc&, bool) const;
    bool Validate(const pmShaderDesc&) const;
    bool Validate(const pmSamplerDesc&) const;
    bool Validate(const pmRootSignatureDesc&, bool) const;
    bool Validate(const pmRootConstantBufferDesc&, bool) const;
    bool Validate(const pmRenderPipelineDesc&, pmRootSignatureFlags, const pmShaderFlags*, const pmFormatCaps*, pmFormatCaps) const;
    bool Validate(const pmRaytracingPipelineDesc&) const;
    bool Validate(const pmRasterDesc&) const;
    bool Validate(const pmQueryPoolDesc&) const;
    bool Validate(const pmMeshShaderPipelineDesc&, const pmFormatCaps*, pmFormatCaps) const;
    bool Validate(const pmMemoryAddress&, const pmSizeAlign&, const pmBufferDesc&, const pmHeapDesc&) const;
    bool Validate(const pmMemoryAddress&, const pmSizeAlign&, const pmTextureDesc&, const pmHeapDesc&) const;
    bool Validate(const pmMemoryAddress&, const pmSizeAlign&) const;
    bool Validate(const pmHitGroupDesc&) const;
    bool Validate(const pmHeapDesc&) const;
    bool Validate(const pmGpuFenceDesc&) const;
    bool Validate(const pmGeometryDesc&, const pmBufferDesc&, const pmBufferDesc&, const pmBufferDesc&, const pmBufferDesc&) const;
    bool Validate(const pmDescriptorTableDesc&, bool, bool) const;
    bool Validate(const pmDepthDesc&) const;
    bool Validate(const _pmCmdListDescBase<pmCopyCmdQueue>&) const;
    bool Validate(const pmComputePipelineDesc&) const;
    bool Validate(const _pmCmdListDescBase<pmComputeCmdQueue>&) const;
    bool Validate(const pmCmdPoolDesc&) const;
    bool Validate(const _pmCmdListDescBase<pmCmdQueue>&) const;
    bool Validate(const pmBundleCmdListDesc&) const;
    bool Validate(const pmBufferViewDesc&, const pmBufferDesc&, pmBufferUsage) const;
    bool Validate(const pmBufferViewDesc&) const;
    bool Validate(const pmBufferDesc&) const;
    bool Validate(const pmBottomAccelDesc&, const pmBufferDesc*, const pmBufferDesc*, const pmBufferDesc*, const pmBufferDesc*) const;
    bool Validate(const pmBlendAttachmentDesc&) const;
    bool Validate(const pmBlendDesc&, unsigned int) const;
    bool Validate(const pmBaseRenderPipelineDesc&, const pmFormatCaps*, pmFormatCaps) const;
    bool Validate(const pmViewport&) const;
    bool Validate(const pmSwapChainFormat&) const;
    bool Validate(const pmAttachment&, const pmRenderPassBaseAction&, pmFormatCaps) const;
    bool Validate(const pmRenderPass&, const pmFormatCaps*, const pmFormatCaps*, pmFormatCaps, pmFormatCaps, pmFormatCaps) const;
    bool Validate(const pmDescriptorRange&, bool, bool) const;
    bool Validate(const pmDepthStencilAttachment&, pmFormatCaps, pmFormatCaps, pmFormatCaps) const;
    bool Validate(const pmColorAttachment&, pmFormatCaps, pmFormatCaps) const;
    bool Validate(pmTextureUsage) const;
    bool Validate(pmTextureType) const;
    bool Validate(pmTextureLayoutType) const;
    bool Validate(pmSwapChainScaling) const;
    bool Validate(pmSwapChainFlags) const;
    bool Validate(pmStoreAction) const;
    bool Validate(pmStepRate) const;
    bool Validate(pmStencilOp) const;
    bool Validate(pmSlotType) const;
    bool Validate(pmShadingRateCombinerOp) const;
    bool Validate(pmShadingRate) const;
    bool Validate(pmShaderStage) const;
    bool Validate(pmSampleCount) const;
    bool Validate(pmRootSignatureFlags) const;
    bool Validate(pmRdnaTextureLayout) const;
    bool Validate(pmRaytracingBuildFlags) const;
    bool Validate(pmPrimitiveType) const;
    bool Validate(pmQueryType) const;
    bool Validate(pmOcclusionQueryType) const;
    bool Validate(pmLoadAction) const;
    bool Validate(pmIndexType) const;
    bool Validate(pmHeapType) const;
    bool Validate(pmGeometryType) const;
    bool Validate(pmGeometryFlags) const;
    bool Validate(pmCommonTextureLayout) const;
    bool Validate(pmGcnTextureLayout) const;
    bool Validate(pmFormat) const;
    bool Validate(pmFilterOp) const;
    bool Validate(pmFilter) const;
    bool Validate(pmDescriptorRangeType) const;
    bool Validate(pmCullMode) const;
    bool Validate(pmComparisonFunc) const;
    bool Validate(pmColorWriteMask) const;
    bool Validate(pmColorSpace) const;
    bool Validate(pmCaptureDestination) const;
    bool Validate(pmBufferViewType) const;
    bool Validate(pmBufferUsage) const;
    bool Validate(pmBufferState) const;
    bool Validate(pmBorderColor) const;
    bool Validate(pmBlendOp) const;
    bool Validate(pmBlendFactor) const;
    bool Validate(pmAddressMode) const;
    bool ValidateForBinding(const pmShaderStageFlags, bool) const;
    bool ValidateCopy(const pmTextureDesc&, const pmTextureDesc&) const;
    bool ValidateCopy(const pmBufferDesc&, const pmBufferDesc&) const;
    bool ValidateCopy(const pmTextureCopy&, const pmTextureDesc&, const pmTextureDesc&) const;
    bool ValidateCopy(const pmBufferTextureCopy&, const pmTextureDesc&, const pmBufferDesc&) const;
    bool ValidateCopy(const pmBufferTextureCopy&, const pmBufferDesc&, const pmTextureDesc&) const;
    bool ValidateCopy(const pmBufferTextureCopy&, const pmTextureDesc&) const;
    bool ValidateCopy(const pmBufferTextureCopy&, const pmBufferDesc&, pmFormat) const;
    bool ValidateCopy(const pmBufferCopy&, const pmBufferDesc&, const pmBufferDesc&) const;
    bool ValidateCopyAccel(const pmBufferDesc&, unsigned int, const pmBufferDesc&, unsigned int) const;
    bool ValidateRaytracingCopyOperation(const pmRaytracingCopyOperation) const;
    bool ValidateAccelKind(const pmAccelKind) const;
    bool ValidateAccelBuffer(const pmBufferDesc&, unsigned int) const;
    bool ValidateEmitAccelInfo(const pmAccelInfo&, const pmBufferDesc&, unsigned int) const;
    bool ValidateClearUAVWithFloat(pmBufferViewType, pmFormat) const;
    bool ValidateClearUAVWithUint(pmBufferViewType, pmFormat) const;
    bool ValidateSetConstantBuffer(const pmBufferDesc&, unsigned int, unsigned int, bool) const;
    bool ValidateSetIndexBuffer(const pmBufferDesc&, unsigned int, unsigned int, pmIndexType, pmFormatCaps) const;
    bool ValidateSetVertexBuffer(unsigned int, const pmBufferDesc&, unsigned int, unsigned int) const;
    bool ValidateSetStreamOutBuffer(unsigned int, const pmBufferDesc&, unsigned int, unsigned int) const;
    bool ValidateDraw(const pmDrawIndexedArgs&) const;
    bool ValidateDraw(const pmDrawArgs&) const;
    bool ValidateDrawIndirect(const pmBufferDesc&, unsigned int, unsigned int, const pmBufferDesc*, unsigned int) const;
    bool ValidateDispatchIndirect(const pmBufferDesc&, unsigned int) const;
    bool ValidateBuild(const pmBuildTopAccelArgs&, const pmRaytracingStructureSizes&, const pmBufferDesc&, const pmBufferDesc&, const pmBufferDesc&) const;
    bool ValidateBuild(const pmBuildBottomAccelArgs&, const pmRaytracingStructureSizes&, const pmBufferDesc&, const pmBufferDesc&, const pmBufferDesc&) const;
    bool ValidateDecompress(const pmDecompressBottomAccelArgs&, const pmDecompressBottomAccelSizes&, const pmBufferDesc&, const pmBufferDesc&, const pmBufferDesc&) const;
    bool ValidateTraceRays(const pmTraceRaysArgs&, const pmBufferDesc&, const pmBufferDesc&, const pmBufferDesc&, const pmBufferDesc&) const;
    bool ValidateExecuteBundleIndirect(const pmBufferDesc&, unsigned int, unsigned int, const pmBufferDesc*, unsigned int) const;
    bool ValidateResolveQueries(const pmQueryPoolDesc&, unsigned int, unsigned int, const pmBufferDesc&, unsigned int) const;
    bool ValidateUpdateSparseMappings(const pmTextureDesc&, const pmHeapDesc&, unsigned int, const pmSparseTextureCoordinate*, const pmSparseRegion*, unsigned int, const pmSparseRangeType*, const unsigned int*, const unsigned int*) const;
    bool IsFormatConversionSupported(pmFormat, pmFormat) const;
    bool IsShadingRateSupported(pmSampleCount, pmShadingRate) const;
};

struct pmDeviceDesc   // 0x140 bytes
{
    pmApi api;                                                   // 0x00
    const pmGpu* gpu;                                            // 0x08
    unsigned int cmdQueueCount;                                  // 0x10
    const pmCmdQueueDesc* cmdQueues;                             // 0x18
    unsigned int maxFrameLatency;                                // 0x20
    void*(*)(pmDevice*, const pmHeapDesc&, pmHeapMemoryAllocationRequest*) fnAllocateHeapMemory; // 0x28
    void(*)(void*, pmDevice*, const pmHeapDesc&, pmHeapMemoryAllocationRequest*) fnFreeHeapMemory; // 0x30
    unsigned int heapMemoryCallbackUserDataSize;                 // 0x38
    pmAgcDeviceDesc agc;                                         // 0x40
    pmDx11DeviceDesc dx11;                                       // 0x60
    pmDx12DeviceDesc dx12;                                       // 0x70
    pmGnmDeviceDesc gnm;                                         // 0xA8
    pmNvnDeviceDesc nvn;                                         // 0xE8
    pmAftermathDeviceDesc aftermath;                             // 0x120
    pmDeviceDesc();
};

struct pmDeviceObject   // 0x10 bytes
{
    unsigned int _tag;                                           // 0x08
    virtual ~pmDeviceObject();   // slot 0
    static unsigned int _pmNextTag();
    pmDeviceObject(const pmDeviceObject&);
    pmDeviceObject();
    pmDeviceObject& operator=(const pmDeviceObject&);
};

struct pmDisplay : pmDeviceObject   // 0x10 bytes
{
    pmDisplay(pmDisplay&&);
    pmDisplay(const pmDisplay&);
    pmDisplay();
    virtual ~pmDisplay();
    pmDisplay& operator=(pmDisplay&&);
    pmDisplay& operator=(const pmDisplay&);
};

struct pmDisplayInfo   // 0x38 bytes
{
    const char* name;                                            // 0x00
    bcVec2i pos;                                                 // 0x08
    bcVec2i size;                                                // 0x10
    HMONITOR__* nativeDisplayHandle;                             // 0x18
    void* nativeOutput;                                          // 0x20
    bcVec2i refreshRate;                                         // 0x28
    unsigned int nativeIndex;                                    // 0x30
    bool supports4k : 1;                                         // 0x34
    bool supportsHdr : 1;                                        // 0x34
    bool supports120Hz : 1;                                      // 0x34
    bool isPrimary : 1;                                          // 0x34
    pmAmdDisplayInfo amd;                                        // 0x35
    pmDisplayInfo();
};

struct pmDisplayMode : pmDeviceObject   // 0x10 bytes
{
    pmDisplayMode(pmDisplayMode&&);
    pmDisplayMode(const pmDisplayMode&);
    pmDisplayMode();
    virtual ~pmDisplayMode();
    pmDisplayMode& operator=(pmDisplayMode&&);
    pmDisplayMode& operator=(const pmDisplayMode&);
};

struct pmDisplayModeInfo   // 0x14 bytes
{
    bcVec2i size;                                                // 0x00
    bcVec2i refreshRate;                                         // 0x08
    pmFormat format;                                             // 0x10
};

enum pmDisplayModePreference : unsigned char
{
    PreferQuality = 0,
    PreferPerformance = 1,
    Standard = 2,
    Count = 3,
};

struct pmDrawArgs   // 0x10 bytes
{
    unsigned int vertexCount;                                    // 0x00
    unsigned int instanceCount;                                  // 0x04
    unsigned int vertexStart;                                    // 0x08
    unsigned int baseInstance;                                   // 0x0C
};

struct pmDrawIndexedArgs   // 0x14 bytes
{
    unsigned int indexCount;                                     // 0x00
    unsigned int instanceCount;                                  // 0x04
    unsigned int indexStart;                                     // 0x08
    int baseVertex;                                              // 0x0C
    unsigned int baseInstance;                                   // 0x10
};

struct pmDx11DeviceDesc   // 0x10 bytes
{
    bool singleThreadedDevice;                                   // 0x00
    bool createBackendThread;                                    // 0x01
    bcDuration backendThreadHeartBeatThrottle;                   // 0x08
    pmDx11DeviceDesc();
};

struct pmDx11FeatureSets   // 0x4 bytes
{
    unsigned int driverCommandLists : 1;                         // 0x00
};

struct pmDx11InstanceDesc   // 0x4 bytes
{
    pmDxFeatureLevel featureLevel;                               // 0x00
    pmDx11InstanceDesc();
};

enum pmDx12CallbackFilterFlags : unsigned char
{
    None = 0,
    IgnoreFilters = 1,
};

struct pmDx12DebugSettings   // 0x38 bytes
{
    bool stableGpuPowerState;                                    // 0x00
    bool emulateWin7;                                            // 0x01
    bool xboxTransitionBarrierLogging;                           // 0x02
    bool xboxBarrierValidation;                                  // 0x03
    bool immediateLogging;                                       // 0x04
    const unsigned int* storageDenyMessages;                     // 0x08
    unsigned int storageDenyMessagesCount;                       // 0x10
    const unsigned int* retrievalDenyMessages;                   // 0x18
    unsigned int retrievalDenyMessagesCount;                     // 0x20
    const unsigned int* xboxErrorFilterMessages;                 // 0x28
    unsigned int xboxErrorFilterMessagesCount;                   // 0x30
    pmDx12DebugSettings();
};

struct pmDx12DeviceDesc   // 0x38 bytes
{
    unsigned int maxRenderTargetViews;                           // 0x00
    unsigned int maxDepthStencilViews;                           // 0x04
    unsigned int maxSamplerDescriptors;                          // 0x08
    unsigned int maxGeneralDescriptors;                          // 0x0C
    unsigned int maxGpuGeneralDescriptors;                       // 0x10
    unsigned int defaultDescriptorPageSize;                      // 0x14
    unsigned int generalDescriptorPageSize;                      // 0x18
    unsigned int samplerDescriptorPageSize;                      // 0x1C
    unsigned int residencyMaxLatency;                            // 0x20
    bool residencyStartEvicted;                                  // 0x24
    unsigned int residencyMaxTrimAllocations;                    // 0x28
    bool staticGeneralDescriptors;                               // 0x2C
    bool staticSamplerDescriptors;                               // 0x2D
    unsigned int graphicsScratchBytes;                           // 0x30
    unsigned int computeScratchBytes;                            // 0x34
    pmDx12DeviceDesc();
    static const unsigned int pmDefaultSizeBytes;
};

struct pmDx12DredAllocNodePtr   // 0x10 bytes
{
    const void* ptr;                                             // 0x00
    int version;                                                 // 0x08
    const char* ObjectNameA() const;
    const wchar_t* ObjectNameW() const;
    pmDx12DredAllocType AllocationType() const;
    pmDx12DredAllocNodePtr Next() const;
    const IUnknown* Object() const;
    pmDx12DredAllocNodePtr();
};

enum pmDx12DredAllocType : unsigned int
{
    CommandQueue = 19,
    CommandAllocator = 20,
    PipelineState = 21,
    CommandList = 22,
    Fence = 23,
    DescriptorHeap = 24,
    Heap = 25,
    QueryHeap = 27,
    CommandSignature = 28,
    PipelineLibrary = 29,
    VideoDecoder = 30,
    VideoProcessor = 32,
    Resource = 34,
    Pass = 35,
    CryptoSession = 36,
    CryptoSessionPolicy = 37,
    ProtectedResourceSession = 38,
    VideoDecoderHeap = 39,
    CommandPool = 40,
    CommandRecorder = 41,
    StateObject = 42,
    MetaCommand = 43,
    SchedulingGroup = 44,
    VideoMotionEstimator = 45,
    VideoMotionVectorHeap = 46,
    VideoExtensionCommand = 47,
    VideoEncoder = 48,
    VideoEncoderHeap = 49,
    Invalid = 4294967295,
};

struct pmDx12DredArrayView<pmDx12DredBreadcrumbContext>   // 0x18 bytes
{
    const void* m_ptr;                                           // 0x00
    pmDx12DredBreadcrumbContext(*)(const void*) m_convert;       // 0x08
    unsigned int m_count;                                        // 0x10
    unsigned int m_stride;                                       // 0x14
    pmDx12DredArrayView(const void*, pmDx12DredBreadcrumbContext(*)(const void*), unsigned int, unsigned int);
    pmDx12DredArrayView();
    pmDx12DredBreadcrumbContext Get(unsigned int) const;
    pmDx12DredBreadcrumbContext operator[](unsigned int) const;
    unsigned int Size() const;
};

struct pmDx12DredAutoBreadcrumbNodePtr   // 0x10 bytes
{
    const void* ptr;                                             // 0x00
    int version;                                                 // 0x08
    const char* CommandListDebugNameA() const;
    const wchar_t* CommandListDebugNameW() const;
    const char* CommandQueueDebugNameA() const;
    const wchar_t* CommandQueueDebugNameW() const;
    IUnknown* CommandList() const;
    IUnknown* CommandQueue() const;
    unsigned int BreadcrumbCount() const;
    unsigned int LastBreadcrumbValue() const;
    const pmDx12DredAutoBreadcrumbOp* CommandHistory() const;
    pmDx12DredAutoBreadcrumbNodePtr Next() const;
    pmDx12DredArrayView<pmDx12DredBreadcrumbContext> BreadcrumbContexts() const;
    pmDx12DredAutoBreadcrumbNodePtr();
};

enum pmDx12DredAutoBreadcrumbOp : int
{
    SetMarker = 0,
    BeginEvent = 1,
    EndEvent = 2,
    DrawInstanced = 3,
    DrawIndexedInstanced = 4,
    ExecuteIndirect = 5,
    Dispatch = 6,
    CopyBufferRegion = 7,
    CopyTextureRegion = 8,
    CopyResource = 9,
    CopyTiles = 10,
    ResolveSubResource = 11,
    ClearRenderTargetView = 12,
    ClearUnorderedAccessView = 13,
    ClearDepthStencilView = 14,
    ResourceBarrier = 15,
    ExecuteBundle = 16,
    Present = 17,
    ResolveQueryData = 18,
    BeginSubmission = 19,
    EndSubmission = 20,
    DecodeFrame = 21,
    ProcessFrames = 22,
    AtomicCopyBufferUint = 23,
    AtomicCopyBufferUint64 = 24,
    ResolveSubresourceRegion = 25,
    WriteBufferImmediate = 26,
    DecodeFrame1 = 27,
    SetProtectedResourceSession = 28,
    DecodeFrame2 = 29,
    ProcessFrames1 = 30,
    BuildRaytracingAccelerationStructure = 31,
    EmitRaytracingAccelerationStructurePostBuildInfo = 32,
    CopyRaytracingAccelerationStructure = 33,
    DispatchRays = 34,
    InitializeMetaCommand = 35,
    ExecuteMetaCommand = 36,
    EstimateMotion = 37,
    ResolveMotionVectorHeap = 38,
    SetPipelineState1 = 39,
    InitializeExtensionCommand = 40,
    ExecuteExtensionCommand = 41,
    DispatchMesh = 42,
    EncodeFrame = 43,
    ResolveEncoderOutputMetadata = 44,
};

struct pmDx12DredBreadcrumbContext   // 0x8 bytes
{
    const void* ptr;                                             // 0x00
    unsigned int BreadcrumbIndex() const;
    const wchar_t* ContextStringW() const;
    pmDx12DredBreadcrumbContext();
};

struct pmDx12DredData   // 0x38 bytes
{
    unsigned char storage[56];                                   // 0x00
    pmDx12DredAutoBreadcrumbNodePtr AutoBreadcrumbNodeList() const;
    pmDx12DredPageFaultOutputPtr PageFaultOutput() const;
    pmDx12DredDeviceState DeviceState() const;
};

struct pmDx12DredDataImpl   // 0x38 bytes
{
    pmDx12DredDataImpl::<unnamed-type-autoBreadcrumbOutput> autoBreadcrumbOutput; // 0x00
    pmDx12DredDataImpl::<unnamed-type-pageFaultOutput> pageFaultOutput; // 0x08
    pmDx12DredDataImpl::<unnamed-type-deviceState> deviceState;  // 0x28
    int autoBreadcrumbOutputVersion;                             // 0x2C
    int pageFaultOutputVersion;                                  // 0x30
    int deviceStateVersion;                                      // 0x34
    pmDx12DredDataImpl();
};

enum pmDx12DredDeviceState : int
{
    Unknown = 0,
    Hung = 3,
    Fault = 6,
    PageFault = 7,
};

struct pmDx12DredPageFaultOutputPtr   // 0x10 bytes
{
    const void* ptr;                                             // 0x00
    int version;                                                 // 0x08
    unsigned long long PageFaultVA() const;
    pmDx12DredAllocNodePtr ExistingAllocationNodeList() const;
    pmDx12DredAllocNodePtr RecentlyFreedAllocationNodeList() const;
    pmDx12DredPageFaultOutputPtr();
};

enum pmDx12DredSetting : int
{
    SystemControlled = 0,
    ForceEnable = 1,
    ForceDisable = 2,
};

struct pmDx12InstanceDesc   // 0x28 bytes
{
    pmDxFeatureLevel featureLevel;                               // 0x00
    const char* d3d12DllPath;                                    // 0x08
    bool experimentalShaderModels;                               // 0x10
    pmDx12DredSetting dredAutoBreadcrumbs;                       // 0x14
    pmDx12DredSetting dredBreadcrumbContext;                     // 0x18
    pmDx12DredSetting dredPageFaultReporting;                    // 0x1C
    pmDx12DredSetting dredWatsonDump;                            // 0x20
    pmDx12InstanceDesc();
};

enum pmDx12MessageCategory : unsigned char
{
    ApplicationDefined = 0,
    Miscellaneous = 1,
    Initialization = 2,
    Cleanup = 3,
    Compilation = 4,
    StateCreation = 5,
    StateSetting = 6,
    StateGetting = 7,
    ResourceManipulation = 8,
    Execution = 9,
    Shader = 10,
    Count = 11,
};

enum pmDx12MessageSeverity : unsigned char
{
    Corruption = 0,
    Error = 1,
    Warning = 2,
    Info = 3,
    Message = 4,
    Count = 5,
};

enum pmDxFeatureLevel : unsigned int
{
    Invalid = 0,
    _9_1 = 37120,
    _9_2 = 37376,
    _9_3 = 37632,
    _10_0 = 40960,
    _10_1 = 41216,
    _11_0 = 45056,
    _11_1 = 45312,
    _12_0 = 49152,
    _12_1 = 49408,
    _12_2 = 49664,
};

struct pmDxFeatureSets   // 0x4 bytes
{
    unsigned int typedUavLoadAdditionalFormats : 1;              // 0x00
};

struct pmDxShaderCode   // 0x38 bytes
{
    unsigned int version;                                        // 0x00
    unsigned long long rwResourceUseMask;                        // 0x08
    unsigned long long resourceUseMask[2];                       // 0x10
    unsigned long long samplerUseMask;                           // 0x20
    unsigned long long cbUseMask;                                // 0x28
    bcRelArray<char> code;                                       // 0x30
    static const unsigned int Version;
};

struct pmDxgiDebugSettings   // 0x10 bytes
{
    const int* storageDenyMessages;                              // 0x00
    unsigned int storageDenyMessagesCount;                       // 0x08
    pmDxgiDebugSettings();
};

struct pmDxgiInstanceDesc   // 0x8 bytes
{
    int(*)(unsigned int, _EXCEPTION_POINTERS*) presentExceptionFilter; // 0x00
    pmDxgiInstanceDesc();
};

struct pmDxrRaytracingInstance   // 0x40 bytes
{
    bcMtx34 transform;                                           // 0x00
    unsigned int id : 24;                                        // 0x30
    unsigned int mask : 8;                                       // 0x30
    unsigned int offset : 24;                                    // 0x34
    unsigned int flags : 8;                                      // 0x34
    pmGpuVirtualAddress accelerationStructure;                   // 0x38
};

enum pmDxrRaytracingInstanceFlags : unsigned char
{
    None = 0,
    CullNone = 1,
    FrontCounterClockwise = 2,
    ForceOpaque = 4,
    ForceNonOpaque = 8,
    All = 15,
};

struct pmEmitAccelInfoArgs   // 0x20 bytes
{
    const pmBuffer* dest;                                        // 0x00
    unsigned int destOffset;                                     // 0x08
    const pmAccelStructureDesc* sourceAccels;                    // 0x10
    unsigned int sourceAccelCount;                               // 0x18
    pmAccelInfo info;                                            // 0x1C
    pmEmitAccelInfoArgs();
};

enum pmErrorSource : unsigned char
{
    Prism = 0,
    AGSReturnCode = 1,
    bcResult = 2,
    GLError = 3,
    Hresult = 4,
    NSError = 5,
    NvAPI_Status = 6,
    nvn_ErrorResult = 7,
    PsrStatus = 8,
    PsslStatus = 9,
    SceError = 10,
    TPError = 11,
    VkResult = 12,
    Count = 13,
};

struct pmEsramMemoryAddresses   // 0x30 bytes
{
    pmMemoryAddress planes[3];                                   // 0x00
    pmEsramMemoryAddresses();
};

struct pmExtent2d   // 0x8 bytes
{
    unsigned int width;                                          // 0x00
    unsigned int height;                                         // 0x04
};

struct pmExtent3d   // 0xC bytes
{
    unsigned int width;                                          // 0x00
    unsigned int height;                                         // 0x04
    unsigned int depth;                                          // 0x08
};

enum pmFilter : unsigned char
{
    Nearest = 0,
    Linear = 1,
    Count = 2,
};

enum pmFilterOp : unsigned char
{
    Average = 0,
    Compare = 1,
    Min = 2,
    Max = 3,
    Count = 4,
};

struct pmFloatInfo   // 0x4 bytes
{
    unsigned char expBitOffset;                                  // 0x00
    unsigned char expBitCount;                                   // 0x01
    unsigned char fracBitOffset;                                 // 0x02
    unsigned char fracBitCount;                                  // 0x03
};

enum pmFormat : unsigned char
{
    Invalid = 0,
    R8Unorm = 1,
    R8Unorm_sRGB = 2,
    R8Snorm = 3,
    R8Uint = 4,
    R8Sint = 5,
    A8Unorm = 6,
    R16Unorm = 7,
    R16Snorm = 8,
    R16Uint = 9,
    R16Sint = 10,
    R16Float = 11,
    RG8Unorm = 12,
    RG8Unorm_sRGB = 13,
    RG8Snorm = 14,
    RG8Uint = 15,
    RG8Sint = 16,
    RGBA4Unorm = 17,
    ARGB4Unorm = 18,
    BGRA4Unorm = 19,
    R5G6B5Unorm = 20,
    RGB5A1Unorm = 21,
    A1RGB5Unorm = 22,
    R32Uint = 23,
    R32Sint = 24,
    R32Float = 25,
    RG16Unorm = 26,
    RG16Snorm = 27,
    RG16Uint = 28,
    RG16Sint = 29,
    RG16Float = 30,
    RGBA8Unorm = 31,
    RGBA8Unorm_sRGB = 32,
    RGBA8Snorm = 33,
    RGBA8Uint = 34,
    RGBA8Sint = 35,
    BGRA8Unorm = 36,
    BGRA8Unorm_sRGB = 37,
    A2BGR10Unorm = 38,
    A2BGR10Uint = 39,
    A2RGB10Unorm = 40,
    B10GR11Float = 41,
    E5BGR9Float = 42,
    RG32Uint = 43,
    RG32Sint = 44,
    RG32Float = 45,
    RGBA16Unorm = 46,
    RGBA16Snorm = 47,
    RGBA16Uint = 48,
    RGBA16Sint = 49,
    RGBA16Float = 50,
    RGB32Uint = 51,
    RGB32Sint = 52,
    RGB32Float = 53,
    RGBA32Uint = 54,
    RGBA32Sint = 55,
    RGBA32Float = 56,
    BC1_RGBA = 57,
    BC1_RGBA_sRGB = 58,
    BC2_RGBA = 59,
    BC2_RGBA_sRGB = 60,
    BC3_RGBA = 61,
    BC3_RGBA_sRGB = 62,
    BC4_RUnorm = 63,
    BC4_RSnorm = 64,
    BC5_RGUnorm = 65,
    BC5_RGSnorm = 66,
    BC6H_RGBFloat = 67,
    BC6H_RGBUfloat = 68,
    BC7_RGBA = 69,
    BC7_RGBA_sRGB = 70,
    EAC_R11Unorm = 71,
    EAC_R11Snorm = 72,
    EAC_RG11Unorm = 73,
    EAC_RG11Snorm = 74,
    EAC_RGBA8 = 75,
    EAC_RGBA8_sRGB = 76,
    ETC2_RGB8 = 77,
    ETC2_RGB8_sRGB = 78,
    ETC2_RGB8A1 = 79,
    ETC2_RGB8A1_sRGB = 80,
    ASTC_4x4_sRGB = 81,
    ASTC_5x4_sRGB = 82,
    ASTC_5x5_sRGB = 83,
    ASTC_6x5_sRGB = 84,
    ASTC_6x6_sRGB = 85,
    ASTC_8x5_sRGB = 86,
    ASTC_8x6_sRGB = 87,
    ASTC_8x8_sRGB = 88,
    ASTC_10x5_sRGB = 89,
    ASTC_10x6_sRGB = 90,
    ASTC_10x8_sRGB = 91,
    ASTC_10x10_sRGB = 92,
    ASTC_12x10_sRGB = 93,
    ASTC_12x12_sRGB = 94,
    ASTC_4x4_LDR = 95,
    ASTC_5x4_LDR = 96,
    ASTC_5x5_LDR = 97,
    ASTC_6x5_LDR = 98,
    ASTC_6x6_LDR = 99,
    ASTC_8x5_LDR = 100,
    ASTC_8x6_LDR = 101,
    ASTC_8x8_LDR = 102,
    ASTC_10x5_LDR = 103,
    ASTC_10x6_LDR = 104,
    ASTC_10x8_LDR = 105,
    ASTC_10x10_LDR = 106,
    ASTC_12x10_LDR = 107,
    ASTC_12x12_LDR = 108,
    ASTC_4x4_HDR = 109,
    ASTC_5x4_HDR = 110,
    ASTC_5x5_HDR = 111,
    ASTC_6x5_HDR = 112,
    ASTC_6x6_HDR = 113,
    ASTC_8x5_HDR = 114,
    ASTC_8x6_HDR = 115,
    ASTC_8x8_HDR = 116,
    ASTC_10x5_HDR = 117,
    ASTC_10x6_HDR = 118,
    ASTC_10x8_HDR = 119,
    ASTC_10x10_HDR = 120,
    ASTC_12x10_HDR = 121,
    ASTC_12x12_HDR = 122,
    PVRTC_RGB_2BPP = 123,
    PVRTC_RGB_2BPP_sRGB = 124,
    PVRTC_RGB_4BPP = 125,
    PVRTC_RGB_4BPP_sRGB = 126,
    PVRTC_RGBA_2BPP = 127,
    PVRTC_RGBA_2BPP_sRGB = 128,
    PVRTC_RGBA_4BPP = 129,
    PVRTC_RGBA_4BPP_sRGB = 130,
    Depth16Unorm = 131,
    Depth32Float = 132,
    Depth24Unorm_X8 = 133,
    Depth24Unorm_Stencil8 = 134,
    Depth32Float_Stencil8 = 135,
    NV12 = 136,
    Count = 137,
};

enum pmFormatCaps : unsigned int
{
    None = 0,
    Index = 1,
    Vertex = 2,
    Texture1D = 4,
    Texture2D = 8,
    Texture3D = 16,
    TextureCube = 32,
    TextureCubeArray = 64,
    ShaderRead = 128,
    ShaderReadWrite = 256,
    ShaderWriteOnly = 512,
    ColorTarget = 1024,
    DepthStencilTarget = 2048,
    CopyDest = 4096,
    CopySource = 8192,
    Blend = 16384,
    Multisample = 32768,
    Resolve = 65536,
    GenerateMips = 131072,
    SampleLinear = 262144,
    SampleComparison = 524288,
    StoreTyped = 1048576,
    AtomicOps = 2097152,
    All = 4194303,
};

struct pmFormatChannels   // 0x10 bytes
{
    pmChannelInfo rgba[4];                                       // 0x00
    unsigned int channelCount;                                   // 0x0C
};

enum pmFormatLogFlags : unsigned int
{
    None = 0,
    Newline = 1,
    All = 1,
};

enum pmFormatTypeFlags : unsigned int
{
    None = 0,
    Fixed = 1,
    Int = 2,
    Float = 4,
    Signed = 8,
    Block = 16,
    Depth = 32,
    Stencil = 64,
    sRGB = 128,
    Packed = 256,
    RGBE = 512,
    All = 1023,
};

struct pmFrameBufferDesc   // 0x10 bytes
{
    unsigned int colorBufferCount;                               // 0x00
    pmFormat colorBufferFormats[8];                              // 0x04
    pmFormat depthStencilFormat;                                 // 0x0C
    pmSampleCount sampleCount;                                   // 0x0D
    pmFrameBufferDesc();
};

enum pmFrameMarker : unsigned char
{
    SimulationStart = 0,
    SimulationEnd = 1,
    RenderStart = 2,
    RenderEnd = 3,
    PresentStart = 4,
    PresentEnd = 5,
    InputSample = 6,
    TriggerFlash = 7,
    LatencyPing = 8,
    Count = 9,
};

struct pmFramePaceDesc   // 0xC bytes
{
    pmFramePaceMode mode;                                        // 0x00
    pmNvapiReflexDesc reflex;                                    // 0x04
    pmFramePaceDesc();
};

enum pmFramePaceMode : unsigned char
{
    None = 0,
    Reflex = 1,
    Count = 2,
};

enum pmFramePaceModeFlags : unsigned char
{
    None = 1,
    Reflex = 2,
    All = 3,
};

enum pmGcnTextureLayout : unsigned char
{
    Depth2d64 = 0,
    Depth2d128 = 1,
    Depth2d256 = 2,
    Depth2d512 = 3,
    Depth2d1K = 4,
    Depth1d = 5,
    Depth2dPrt256 = 6,
    Depth2dPrt1K = 7,
    DisplayLinearAligned = 8,
    Display1d = 9,
    Display2d = 10,
    DisplayPrt = 11,
    Display2dPrt = 12,
    Thin1d = 13,
    Thin2d = 14,
    Thin3d = 15,
    ThinPrt = 16,
    Thin2dPrt = 17,
    Thin3dPrt = 18,
    Thick1d = 19,
    Thick2d = 20,
    Thick3d = 21,
    ThickPrt = 22,
    Thick2dPrt = 23,
    Thick3dPrt = 24,
    Thick2dX = 25,
    Thick3dX = 26,
    Count = 27,
};

struct pmGeometryDesc   // 0x58 bytes
{
    pmGeometryType type;                                         // 0x00
    pmGeometryFlags flags;                                       // 0x04
    pmTriangleGeometryDesc triangles;                            // 0x08
    pmProceduralGeometryDesc procedural;                         // 0x08
    pmGeometryDesc();
};

enum pmGeometryFlags : unsigned int
{
    None = 0,
    Opaque = 1,
    NoDuplicateAnyHitInvocation = 2,
    All = 3,
};

enum pmGeometryType : unsigned char
{
    Triangles = 0,
    Procedural = 1,
    Count = 2,
};

enum pmGlesVersion : unsigned char
{
    Invalid = 0,
    _3_0 = 1,
    _3_1 = 2,
    _3_2 = 3,
};

struct pmGnmDeviceDesc   // 0x40 bytes
{
    unsigned int maxEsExportSize;                                // 0x00
    unsigned int maxGsExportSize[4];                             // 0x04
    unsigned int maxGsOutputVertexCount;                         // 0x14
    unsigned int onionHeapAlignment;                             // 0x18
    unsigned int garlicHeapAlignment;                            // 0x1C
    unsigned long long onionHeapSize;                            // 0x20
    unsigned long long garlicHeapSize;                           // 0x28
    unsigned long long commandBufferPageSize;                    // 0x30
    unsigned int commandBufferPageCount;                         // 0x38
    pmGnmDeviceDesc();
};

struct pmGpu : pmDeviceObject   // 0x10 bytes
{
    pmGpu(pmGpu&&);
    pmGpu(const pmGpu&);
    pmGpu();
    virtual ~pmGpu();
    pmGpu& operator=(pmGpu&&);
    pmGpu& operator=(const pmGpu&);
};

struct pmGpuFence : pmDeviceObject   // 0x10 bytes
{
    pmGpuFence(pmGpuFence&&);
    pmGpuFence(const pmGpuFence&);
    pmGpuFence();
    virtual ~pmGpuFence();
    pmGpuFence& operator=(pmGpuFence&&);
    pmGpuFence& operator=(const pmGpuFence&);
};

struct pmGpuFenceDesc   // 0x1 bytes
{

};

struct pmGpuInfo   // 0x58 bytes
{
    const char* name;                                            // 0x00
    unsigned long long driverVersion;                            // 0x08
    bcTime<bcSystemClockTag> driverDate;                         // 0x10
    pmPciInfo pci;                                               // 0x18
    pmGpuType type;                                              // 0x22
    pmGpuVirtualizationMode virtualizationMode;                  // 0x23
    unsigned long long memory;                                   // 0x28
    unsigned long long sharedMemory;                             // 0x30
    unsigned long long luid;                                     // 0x38
    unsigned int index;                                          // 0x40
    unsigned int location;                                       // 0x44
    unsigned int maxDefaultQueues;                               // 0x48
    unsigned int maxComputeQueues;                               // 0x4C
    unsigned int maxCopyQueues;                                  // 0x50
    bool hybridGraphicsSwitching : 1;                            // 0x54
};

enum pmGpuSortOrder : unsigned char
{
    Unspecified = 0,
    LowPower = 1,
    HighPerformance = 2,
    Count = 3,
};

struct pmGpuStatus   // 0x10 bytes
{
    unsigned int frequency;                                      // 0x00
    unsigned int temperature;                                    // 0x04
    bool throttled;                                              // 0x08
    unsigned int nvPerfDecrease;                                 // 0x0C
};

enum pmGpuType : unsigned char
{
    Unknown = 0,
    Software = 1,
    Integrated = 2,
    Discrete = 3,
    External = 4,
    Other = 5,
    Count = 6,
};

enum pmGpuTypeFlags : unsigned short
{
    None = 0,
    Unknown = 1,
    Software = 2,
    Integrated = 4,
    Discrete = 8,
    External = 16,
    Other = 32,
    All = 63,
};

struct pmGpuVirtualAddress   // 0x8 bytes
{
    unsigned long long offset;                                   // 0x00
};

enum pmGpuVirtualizationMode : unsigned char
{
    Unknown = 0,
    None = 1,
    Passthrough = 2,
    Virtual = 3,
    HypervisorHost = 4,
    Count = 5,
};

struct pmHdrMetadata   // 0x30 bytes
{
    pmColorSpaceInfo colorPrimaries;                             // 0x00
    float minLuminance;                                          // 0x20
    float maxLuminance;                                          // 0x24
    float maxContentLightLevel;                                  // 0x28
    float maxFrameAverageLightLevel;                             // 0x2C
};

struct pmHeap : pmDeviceObject   // 0x10 bytes
{
    pmHeap(pmHeap&&);
    pmHeap(const pmHeap&);
    pmHeap();
    virtual ~pmHeap();
    pmHeap& operator=(pmHeap&&);
    pmHeap& operator=(const pmHeap&);
};

struct pmHeapDesc   // 0x18 bytes
{
    pmHeapType type;                                             // 0x00
    pmResourcePriority priority;                                 // 0x01
    pmHeapUsage usage;                                           // 0x02
    unsigned int alignment;                                      // 0x04
    unsigned long long size;                                     // 0x08
    pmObjectName name;                                           // 0x10
    pmHeapDesc();
};

struct pmHeapMemoryAllocationRequest   // 0x8 bytes
{
    void* userData;                                              // 0x00
    pmHeapMemoryAllocationRequest();
};

enum pmHeapType : unsigned char
{
    Upload = 0,
    Readback = 1,
    DeviceLocal = 2,
    Count = 3,
};

enum pmHeapUsage : unsigned char
{
    None = 0,
    Buffers = 1,
    IndirectBuffers = 2,
    Textures = 4,
    RenderTargets = 8,
    SparseBuffer = 16,
    All = 31,
};

struct pmHitGroupDesc   // 0x38 bytes
{
    pmGeometryType type;                                         // 0x00
    const pmRootSignature* rootSignature;                        // 0x08
    pmStateCollectionDesc stateCollection;                       // 0x10
    const char* closestHitEntryPoint;                            // 0x20
    const char* anyHitEntryPoint;                                // 0x28
    const char* intersectionEntryPoint;                          // 0x30
    pmHitGroupDesc();
};

struct pmHtileInfo : pmSubresourceInfo   // 0x20 bytes
{
    bool isLinear : 1;                                           // 0x1C
    bool hasStencil : 1;                                         // 0x1C
    pmHtileInfo();
};

enum pmIndexType : unsigned char
{
    UInt16 = 0,
    UInt32 = 1,
    Count = 2,
};

class pmInstance : pmApiObject   // 0x20 bytes
{
    pmInstance(pmInstance&&);
    pmInstance(const pmInstance&);
    pmInstance(const pmInstanceDesc&);
    virtual pmResult Init(const pmInstanceDesc&) = 0;   // slot 1
    virtual pmResult CreateDevice(const pmDeviceDesc&, pmCreateDeviceObjects&) = 0;   // slot 2
    pmResult CreateDevice(const pmDeviceDesc&, pmDevice**, pmCmdQueue**);
    virtual void DestroyDevice(pmDevice*) = 0;   // slot 3
    virtual pmResult Enumerate(pmGpuSortOrder, pmDisplayModePreference) = 0;   // slot 4
    virtual bool IsCurrent() = 0;   // slot 5
    virtual pmNativeInstanceObjects GetNativeObjects() = 0;   // slot 6
    virtual pmNativeGpuObjects GetNativeGpuObjects(const pmGpu*) = 0;   // slot 7
    virtual pmResult GetGpus(unsigned int&, const pmGpu**, pmGpuTypeFlags) = 0;   // slot 8
    virtual pmResult GetDisplays(const pmGpu*, unsigned int&, const pmDisplay**) = 0;   // slot 9
    virtual pmResult GetDisplayModes(const pmDisplay*, unsigned int&, const pmDisplayMode**) = 0;   // slot 10
    virtual const pmDisplay* FindDisplay(const pmSwapChain*, pmApi) = 0;   // slot 11
    virtual const pmDisplayModeInfo& GetInfo(const pmDisplayMode*) = 0;   // slot 12
    virtual const pmDisplayInfo& GetInfo(const pmDisplay*) = 0;   // slot 13
    virtual const pmGpuInfo& GetInfo(const pmGpu*) = 0;   // slot 14
    virtual const pmDeviceCaps& GetDeviceCaps(const pmGpu*, pmApi) = 0;   // slot 15
    virtual pmGpuStatus GetStatus(const pmGpu*) = 0;   // slot 16
    virtual const pmDebugSettings& GetDebugSettings() = 0;   // slot 17
    void Log(const pmDeviceCaps&);
    void Log(const pmMemoryInfo&);
    void Log(const pmDisplayModeInfo&);
    void Log(const pmDisplayInfo&);
    void Log(const pmGpuStatus&);
    void Log(const pmGpuInfo&);
    bool LessBySortOrder(const pmGpu*, const pmGpu*, pmGpuSortOrder);
    virtual pmResult DxgiSetVideoMemoryReservation(const pmGpu*, pmMemorySegmentType, unsigned long long) = 0;   // slot 18
    virtual void Cleanup(pmDestroyInstanceFlags) = 0;   // slot 19
    virtual ~pmInstance();
    pmInstance& operator=(pmInstance&&);
    pmInstance& operator=(const pmInstance&);
};

struct pmInstanceDesc   // 0x158 bytes
{
    bcMemoryAllocator* allocator;                                // 0x00
    pmLogHandler* logHandler;                                    // 0x08
    pmGpuSortOrder gpuSortOrder;                                 // 0x10
    pmDebugSettings debugSettings;                               // 0x18
    pmApplicationInfo app;                                       // 0xA0
    pmInstanceFlags flags;                                       // 0xD0
    bool allowVendorDriverExtensions;                            // 0xD4
    pmDisplayModePreference displayModePreference;               // 0xD5
    pmRenderDocInstanceDesc renderDoc;                           // 0xD8
    pmPclStatsDesc pclStats;                                     // 0xE8
    pmStreamlineDesc streamline;                                 // 0xF0
    pmDxgiInstanceDesc dxgi;                                     // 0x100
    pmDx11InstanceDesc dx11;                                     // 0x108
    pmDx12InstanceDesc dx12;                                     // 0x110
    pmNvnInstanceDesc nvn;                                       // 0x138
    pmSceInstanceDesc sce;                                       // 0x140
    pmMetalInstanceDesc metal;                                   // 0x150
    pmInstanceDesc();
};

enum pmInstanceFlags : unsigned int
{
    None = 0,
    GeometryShader = 1,
    TessellationShader = 2,
    CmdListGpuFence = 4,
    Raytracing = 8,
    PipelineStageFlagsIgnored = 16,
    CommonStatePromotion = 32,
    All = 63,
};

struct pmIntelCaps   // 0x58 bytes
{
    pmIntelFamily family;                                        // 0x00
    unsigned int maxGpuFreq;                                     // 0x04
    unsigned int minGpuFreq;                                     // 0x08
    unsigned int euCount;                                        // 0x0C
    unsigned int packageTDP;                                     // 0x10
    unsigned int maxFillRate;                                    // 0x14
    char generationName[64];                                     // 0x18
};

enum pmIntelFamily : unsigned char
{
    Unknown = 0,
    Gen6 = 1,
    Gen7 = 2,
    Gen7_5 = 3,
    Gen8LP = 4,
    Gen8 = 5,
    Gen9LP = 6,
    Gen9 = 7,
    Gen9_5 = 8,
    Gen10 = 9,
    Gen11LP = 10,
    Gen11 = 11,
    Gen12LP = 12,
    Gen12 = 13,
    Gen12_2 = 14,
    Gen12_2LP = 15,
    Gen12_7 = 16,
    Xe2_LPG = 17,
    DG1 = 18,
    DG2 = 19,
    DG3 = 20,
    Count = 21,
};

// one of 2 instances
class pmIntrusiveLockFreeStack<pm_dx12::DescriptorHeapAllocator>   // 0x8 bytes
{
    bcAtomic<pmStackEntry *> m_head;                             // 0x00
    pmIntrusiveLockFreeStack();
    void Push(pm_dx12::DescriptorHeapAllocator*);
    pm_dx12::DescriptorHeapAllocator* Pop();
    bool Empty() const;
    pmStackEntry* PopAll();
    void PushAll(pmStackEntry*);
};

// one of 2 instances
class pmIntrusiveStack<pm_dx12::DescriptorHeapAllocator>   // 0x8 bytes
{
    pmStackEntry* m_head;                                        // 0x00
    pmIntrusiveStack(pmIntrusiveStack<pm_dx12::DescriptorHeapAllocator>&&);
    pmIntrusiveStack(pmIntrusiveLockFreeStack<pm_dx12::DescriptorHeapAllocator>&&);
    pmIntrusiveStack();
    void Push(pm_dx12::DescriptorHeapAllocator*);
    pm_dx12::DescriptorHeapAllocator* Pop();
    bool Empty() const;
    pmStackEntry* PopAll();
    void PushAll(pmStackEntry*);
    pmStackEntry* Head();
};

enum pmLoadAction : unsigned char
{
    DontCare = 0,
    Load = 1,
    Clear = 2,
    Count = 3,
};

enum pmLogFlags : unsigned int
{
    None = 0,
    SentToDebugOutput = 1,
    ShouldDebugBreak = 2,
    All = 3,
};

class pmLogHandler   // 0x8 bytes
{
    virtual ~pmLogHandler();   // slot 0
    virtual void OnEvent(pmLogLevel, const char*, pmResult, pmLogFlags, const char*) = 0;   // slot 1
    pmLogHandler(const pmLogHandler&);
    pmLogHandler();
    pmLogHandler& operator=(const pmLogHandler&);
};

enum pmLogLevel : unsigned char
{
    Info = 0,
    Warning = 1,
    Error = 2,
    Count = 3,
};

struct pmMemoryAddress   // 0x10 bytes
{
    const pmHeap* heap;                                          // 0x00
    unsigned long long offset;                                   // 0x08
    pmMemoryAddress();
};

class pmMemoryAllocator   // 0x8 bytes
{
    virtual ~pmMemoryAllocator();   // slot 0
    virtual unsigned long long Allocate(const pmSizeAlign&, const char*) = 0;   // slot 1
    virtual void Free(unsigned long long) = 0;   // slot 2
    virtual const pmMemoryAddress GetAddress(unsigned long long) = 0;   // slot 3
    virtual void UnmapUnusedMemory() = 0;   // slot 4
    virtual void GetMemoryAllocatorInfo(pmMemoryAllocatorInfo&) = 0;   // slot 5
    virtual void SetMemoryUserObject(unsigned long long, void*) = 0;   // slot 6
    virtual unsigned int DefragmentMemory() = 0;   // slot 7
    pmMemoryAllocator(const pmMemoryAllocator&);
    pmMemoryAllocator();
    pmMemoryAllocator& operator=(const pmMemoryAllocator&);
};

struct pmMemoryAllocatorInfo   // 0x10 bytes
{
    unsigned long long dataAllocated;                            // 0x00
    unsigned long long dataInUse;                                // 0x08
    pmMemoryAllocatorInfo();
};

struct pmMemoryInfo   // 0x50 bytes
{
    pmMemorySegment gpu;                                         // 0x00
    pmMemorySegment shared;                                      // 0x28
};

struct pmMemorySegment   // 0x28 bytes
{
    unsigned long long total;                                    // 0x00
    unsigned long long budget;                                   // 0x08
    unsigned long long used;                                     // 0x10
    unsigned long long availableForReservation;                  // 0x18
    unsigned long long currentReservation;                       // 0x20
};

enum pmMemorySegmentType : unsigned char
{
    Gpu = 0,
    Shared = 1,
    Count = 2,
};

struct pmMeshShaderPipelineDesc : pmBaseRenderPipelineDesc   // 0xA0 bytes
{
    const pmShader* amplificationShader;                         // 0x88
    const pmShader* meshShader;                                  // 0x90
    const pmShader* pixelShader;                                 // 0x98
    pmMeshShaderPipelineDesc();
};

enum pmMeshShaderTier : unsigned char
{
    _0 = 0,
    _1 = 1,
};

struct pmMetalInstanceDesc   // 0x8 bytes
{
    bool enableArgumentBuffers;                                  // 0x00
    bool allowResolveIndirectDraw;                               // 0x01
    unsigned int visibilityBufferSize;                           // 0x04
    pmMetalInstanceDesc();
};

struct pmMtlDebugSettings   // 0x4 bytes
{
    bool encoderExecutionStatus;                                 // 0x00
    bool validateLoadActions;                                    // 0x01
    bool validateStoreActions;                                   // 0x02
    bool validateUnretainedResources;                            // 0x03
    pmMtlDebugSettings();
};

struct pmMtlFeatureSets   // 0x8 bytes
{
    unsigned int iOS_GPUFamily1_v1 : 1;                          // 0x00
    unsigned int iOS_GPUFamily1_v2 : 1;                          // 0x00
    unsigned int iOS_GPUFamily1_v3 : 1;                          // 0x00
    unsigned int iOS_GPUFamily1_v4 : 1;                          // 0x00
    unsigned int iOS_GPUFamily1_v5 : 1;                          // 0x00
    unsigned int gpuFamilyApple1 : 1;                            // 0x00
    unsigned int iOS_GPUFamily2_v1 : 1;                          // 0x00
    unsigned int iOS_GPUFamily2_v2 : 1;                          // 0x00
    unsigned int iOS_GPUFamily2_v3 : 1;                          // 0x00
    unsigned int iOS_GPUFamily2_v4 : 1;                          // 0x00
    unsigned int iOS_GPUFamily2_v5 : 1;                          // 0x00
    unsigned int gpuFamilyApple2 : 1;                            // 0x00
    unsigned int iOS_GPUFamily3_v1 : 1;                          // 0x00
    unsigned int iOS_GPUFamily3_v2 : 1;                          // 0x00
    unsigned int iOS_GPUFamily3_v3 : 1;                          // 0x00
    unsigned int iOS_GPUFamily3_v4 : 1;                          // 0x00
    unsigned int gpuFamilyApple3 : 1;                            // 0x00
    unsigned int iOS_GPUFamily4_v1 : 1;                          // 0x00
    unsigned int iOS_GPUFamily4_v2 : 1;                          // 0x00
    unsigned int gpuFamilyApple4 : 1;                            // 0x00
    unsigned int iOS_GPUFamily5_v1 : 1;                          // 0x00
    unsigned int gpuFamilyApple5 : 1;                            // 0x00
    unsigned int gpuFamilyApple6 : 1;                            // 0x00
    unsigned int gpuFamilyApple7 : 1;                            // 0x00
    unsigned int gpuFamilyApple8 : 1;                            // 0x00
    unsigned int macOS_GPUFamily1_v1 : 1;                        // 0x00
    unsigned int macOS_GPUFamily1_v2 : 1;                        // 0x00
    unsigned int macOS_GPUFamily1_v3 : 1;                        // 0x00
    unsigned int macOS_GPUFamily1_v4 : 1;                        // 0x00
    unsigned int gpuFamilyMac1 : 1;                              // 0x00
    unsigned int macOS_GPUFamily2_v1 : 1;                        // 0x00
    unsigned int gpuFamilyMac2 : 1;                              // 0x00
    unsigned int macOS_ReadWriteTextureTier2 : 1;                // 0x04
    unsigned int gpuFamilyCommon1 : 1;                           // 0x04
    unsigned int gpuFamilyCommon2 : 1;                           // 0x04
    unsigned int gpuFamilyCommon3 : 1;                           // 0x04
    unsigned int gpuFamilyMetal3 : 1;                            // 0x04
};

struct pmMtlRenderPipelineDesc   // 0x2 bytes
{
    bool supportICB;                                             // 0x00
    bool intelStencilPMAHintSPI;                                 // 0x01
    pmMtlRenderPipelineDesc();
};

struct pmMtlSourceSettings   // 0x2 bytes
{
    bool fastMath;                                               // 0x00
    bool preserveInvariance;                                     // 0x01
    pmMtlSourceSettings();
};

enum pmMtlVersion : unsigned char
{
    Invalid = 0,
    _1_0 = 1,
    _1_1 = 2,
    _1_2 = 3,
    _2_0 = 4,
    _2_1 = 5,
    _2_2 = 6,
    _2_3 = 7,
    _2_4 = 8,
    _3_0 = 9,
};

struct pmNativeDeviceObjects   // 0x20 bytes
{
    void* nativeDevice;                                          // 0x00
    ID3D12InfoQueue* infoQueue;                                  // 0x08
    INTCExtensionContext* igdextContext;                         // 0x10
    const INTCExtensionInfo* igdextInfo;                         // 0x18
    pmNativeDeviceObjects();
};

struct pmNativeGpuObjects   // 0x38 bytes
{
    IDXGIAdapter1* dxgiAdapter1;                                 // 0x00
    IDXGIAdapter2* dxgiAdapter2;                                 // 0x08
    IDXGIAdapter3* dxgiAdapter3;                                 // 0x10
    IDXGIAdapter4* dxgiAdapter4;                                 // 0x18
    INTCExtensionContext* igdextContext;                         // 0x20
    const INTCExtensionInfo* igdextInfo;                         // 0x28
    NvPhysicalGpuHandle__* nvPhysicalGpuHandle;                  // 0x30
    pmNativeGpuObjects();
};

struct pmNativeInstanceObjects   // 0x60 bytes
{
    HINSTANCE__* dxgiLib;                                        // 0x00
    IDXGIFactory1* dxgiFactory;                                  // 0x08
    HINSTANCE__* d3d11Lib;                                       // 0x10
    HINSTANCE__* d3d12Lib;                                       // 0x18
    HINSTANCE__* glLib;                                          // 0x20
    HINSTANCE__* vkLib;                                          // 0x28
    VkInstance_T* vkInstance;                                    // 0x30
    AGSContext* agsContext;                                      // 0x38
    const AGSGPUInfo* agsGpuInfo;                                // 0x40
    bool igdextEnabled;                                          // 0x48
    bool nvApiEnabled;                                           // 0x49
    HINSTANCE__* renderDocLib;                                   // 0x50
    RENDERDOC_API_1_5_0* renderDocApi;                           // 0x58
};

struct pmNativeTextureDesc   // 0x10 bytes
{
    void* textureHandle;                                         // 0x00
    pmObjectName name;                                           // 0x08
    pmNativeTextureDesc();
};

struct pmNvapiReflexDesc   // 0x8 bytes
{
    bool reflexSleep;                                            // 0x00
    bool lowLatencyMode;                                         // 0x01
    bool lowLatencyBoost;                                        // 0x02
    bool useMarkersToOptimize;                                   // 0x03
    unsigned int minimumIntervalUs;                              // 0x04
    pmNvapiReflexDesc();
    static const unsigned int UseSwapChainSyncInterval;
};

enum pmNvidiaBrandType : unsigned char
{
    Unknown = 0,
    GeforceRtx = 1,
    NvidiaRtx = 2,
    QuadroAD = 3,
    QuadroNVS = 4,
    NvidiaNVS = 5,
    Tesla = 6,
    TeslaQ = 7,
    Titan = 8,
    TitanQ = 9,
    NvidiaVApps = 10,
    NvidiaVPC = 11,
    NvidiaVCS = 12,
    NvidiaVWS = 13,
    NvidiaCloudGaming = 14,
    Count = 15,
};

struct pmNvidiaCaps   // 0x10 bytes
{
    pmNvidiaFamily family;                                       // 0x00
    pmNvidiaBrandType brand;                                     // 0x01
    unsigned int driverVersion;                                  // 0x04
    unsigned int rayTracingCores;                                // 0x08
    unsigned int tensorCores;                                    // 0x0C
};

enum pmNvidiaFamily : unsigned char
{
    Unknown = 0,
    Tegra = 1,
    Curie = 2,
    Tesla = 3,
    Fermi = 4,
    Kepler = 5,
    Maxwell_Gen1 = 6,
    Maxwell_Gen2 = 7,
    Pascal = 8,
    Volta = 9,
    Turing = 10,
    Ampere = 11,
    Ada = 12,
    Count = 13,
};

struct pmNvnDeviceDesc   // 0x34 bytes
{
    unsigned int renderTargetMemorySize;                         // 0x00
    unsigned int shaderMemorySize;                               // 0x04
    unsigned int uploadResourceMemorySize;                       // 0x08
    unsigned int cpuReadbackMemorySize;                          // 0x0C
    unsigned int gpuExclusiveMemorySize;                         // 0x10
    unsigned int uncachedObjectMemorySize;                       // 0x14
    unsigned int shaderScratchMemorySize;                        // 0x18
    unsigned int commandBufferPageSize;                          // 0x1C
    unsigned int commandBufferPageCount;                         // 0x20
    unsigned int controlMemoryPageSize;                          // 0x24
    unsigned int controlMemoryPageCount;                         // 0x28
    unsigned int samplerDescriptorsCount;                        // 0x2C
    unsigned int textureDescriptorsCount;                        // 0x30
    pmNvnDeviceDesc();
};

struct pmNvnInstanceDesc   // 0x4 bytes
{
    unsigned int nvAllocationSize;                               // 0x00
    pmNvnInstanceDesc();
};

struct pmNvnTextureLayout   // 0x8 bytes
{
    unsigned char data[8];                                       // 0x00
};

struct pmObjectName   // 0x8 bytes
{
    const char* s;                                               // 0x00
    pmObjectName(const char*);
    pmObjectName();
    const char* operator const char *() const;
    bool operator bool() const;
};

enum pmOcclusionQueryType : unsigned char
{
    Counting = 0,
    Binary = 1,
    Count = 2,
};

struct pmOffset3d   // 0xC bytes
{
    unsigned int x;                                              // 0x00
    unsigned int y;                                              // 0x04
    unsigned int z;                                              // 0x08
};

// one of 28 instances
struct pmOffset<char>   // 0x8 bytes
{
    unsigned long long offset;                                   // 0x00
};

enum pmOptionalWarnings : unsigned int
{
    None = 0,
    EmptyDraw = 1,
    EmptyDispatch = 2,
    EmptyScissor = 4,
    RootSignatureShaderStages = 8,
    All = 15,
};

class pmPackedBufferDesc   // 0x8 bytes
{
    unsigned int m_heapType : 2;                                 // 0x00
    unsigned int m_usage : 14;                                   // 0x00
    unsigned int m_flags : 1;                                    // 0x00
    unsigned int m_stride : 12;                                  // 0x00
    unsigned int m_size;                                         // 0x04
    pmHeapType HeapType() const;
    pmBufferUsage Usage() const;
    pmBufferFlags Flags() const;
    unsigned int Size() const;
    unsigned int Stride() const;
    void Pack(const pmBufferDesc&);
    void Unpack(pmBufferDesc&) const;
    pmPackedBufferDesc();
};

class pmPackedHeapDesc   // 0x10 bytes
{
    unsigned int m_heapType : 2;                                 // 0x00
    unsigned int m_usage : 5;                                    // 0x00
    unsigned int m_alignment;                                    // 0x04
    unsigned long long m_size;                                   // 0x08
    pmHeapType HeapType() const;
    pmHeapUsage Usage() const;
    unsigned int Alignment() const;
    unsigned long long Size() const;
    void Pack(const pmHeapDesc&);
    void Unpack(pmHeapDesc&) const;
};

class pmPackedTextureDesc   // 0xC bytes
{
    unsigned int m_widthMinusOne : 16;                           // 0x00
    unsigned int m_heightMinusOne : 16;                          // 0x00
    unsigned int m_type : 4;                                     // 0x04
    unsigned int m_format : 8;                                   // 0x04
    unsigned int m_depthOrArrayLayersMinusOne : 11;              // 0x04
    unsigned int m_mipLevelsMinusOne : 4;                        // 0x04
    unsigned int m_sampleCount : 3;                              // 0x04
    unsigned int m_usage : 6;                                    // 0x08
    unsigned int m_allowsFormatConversion : 1;                   // 0x08
    unsigned int m_disableCompression : 1;                       // 0x08
    unsigned int m_memoryless : 1;                               // 0x08
    pmTextureType Type() const;
    pmFormat Format() const;
    unsigned int Width() const;
    unsigned int Height() const;
    unsigned int Depth() const;
    unsigned int ArrayLayers() const;
    unsigned int MipLevels() const;
    pmSampleCount SampleCount() const;
    pmTextureUsage Usage() const;
    bool AllowsFormatConversion() const;
    bool DisableCompression() const;
    bool Memoryless() const;
    void Pack(const pmTextureDesc&);
    void Unpack(pmTextureDesc&) const;
};

struct pmPciInfo   // 0xA bytes
{
    pmVendorId vendorId;                                         // 0x00
    unsigned short deviceId;                                     // 0x02
    unsigned short subsystemVendorId;                            // 0x04
    unsigned short subsystemId;                                  // 0x06
    unsigned char revisionId;                                    // 0x08
};

struct pmPclStatsDesc   // 0x8 bytes
{
    unsigned short virtualKey;                                   // 0x00
    unsigned int flags;                                          // 0x04
    pmPclStatsDesc();
};

struct pmPersistentName   // 0x28 bytes
{
    blz::string str; // 0x00
    pmPersistentName(pmPersistentName&&);
    pmPersistentName(const pmPersistentName&);
    pmPersistentName(const pmObjectName&);
    pmPersistentName(const char*);
    pmPersistentName(const blz::string&);
    pmPersistentName();
    pmPersistentName& operator=(pmPersistentName&&);
    pmPersistentName& operator=(const pmPersistentName&);
    pmPersistentName& operator=(const pmObjectName&);
    pmPersistentName& operator=(const char*);
    pmPersistentName& operator=(const blz::string&);
    blz::string operator class blz::basic_string<char,struct blz::char_traits<char>,class blz::allocator<char> >() const;
    const char* CStr() const;
    ~pmPersistentName();
};

// one of 2 instances
struct pmPipelineCreateInfo<pmRenderPipelineDesc,void __cdecl(pmRenderPipeline *,pmResult,void *)>   // 0x118 bytes
{
    bcMemoryAllocator* allocator;                                // 0x00
    pmDevice* device;                                            // 0x08
    pmRenderPipelineDesc desc;                                   // 0x10
    void(*)(pmRenderPipeline*, pmResult, void*) callback;        // 0x108
    void* data;                                                  // 0x110
    pmPipelineCreateInfo(bcMemoryAllocator*, pmDevice*, pmRenderPipelineDesc, void(*)(pmRenderPipeline*, pmResult, void*), void*);
};

enum pmPlatform : unsigned char
{
    Android = 0,
    Durango = 1,
    Linux = 2,
    macOS = 3,
    iOS = 4,
    Orbis = 5,
    Prospero = 6,
    Scarlett = 7,
    Switch = 8,
    Windows = 9,
    Count = 10,
};

enum pmPlatformFlags : unsigned int
{
    None = 0,
    Android = 1,
    Durango = 2,
    Linux = 4,
    macOS = 8,
    iOS = 16,
    Orbis = 32,
    Prospero = 64,
    Scarlett = 128,
    Switch = 256,
    Windows = 512,
    All = 1023,
    Desktop = 524,
    Mobile = 17,
    Console = 482,
};

struct pmPresentStatistics   // 0x50 bytes
{
    pmSupportedPresentStatistics valid;                          // 0x00
    pmPresentStatistics::<unnamed-type-flip> flip;               // 0x08
    pmPresentStatistics::<unnamed-type-vBlank> vBlank;           // 0x30
};

struct pmPresentTarget   // 0x20 bytes
{
    const pmTexture* texture;                                    // 0x00
    const pmRenderTargetView* renderTargetView;                  // 0x08
    const pmTextureView* textureView;                            // 0x10
    const pmRWTextureView* rwTextureView;                        // 0x18
};

enum pmPrimitiveType : unsigned char
{
    PointList = 0,
    LineList = 1,
    LineStrip = 2,
    TriList = 3,
    TriStrip = 4,
    Patch = 5,
    Count = 6,
};

struct pmProceduralGeometryDesc   // 0x18 bytes
{
    const pmBuffer* buffer;                                      // 0x00
    unsigned int offset;                                         // 0x08
    unsigned int count;                                          // 0x0C
    unsigned int stride;                                         // 0x10
    pmProceduralGeometryDesc();
};

struct pmPsrBottomAccelDesc   // 0x4 bytes
{
    pmPsrRaytracingBuildFlags flags;                             // 0x00
    pmPsrBottomAccelDesc();
};

struct pmPsrBuildTriangleFanArgs   // 0x40 bytes
{
    pmPsrTriangleFanDesc inputs;                                 // 0x00
    void* destMemory;                                            // 0x20
    unsigned int destSize;                                       // 0x28
    void* scratchMemory;                                         // 0x30
    unsigned int scratchSize;                                    // 0x38
    pmPsrBuildTriangleFanArgs();
};

struct pmPsrDecompressBottomAccelDesc   // 0x1 bytes
{
    pmPsrDecompressionMode mode;                                 // 0x00
    pmPsrDecompressBottomAccelDesc();
};

enum pmPsrDecompressionMode : unsigned char
{
    Refittable = 0,
    NonRefittable = 1,
    Count = 2,
};

enum pmPsrRaytracingBuildFlags : unsigned int
{
    None = 0,
    UseLowMortonPrecision = 2,
    DisableUserAccumulatorBalancing = 4,
    DisableBottomLevelRebraiding = 8,
    Compacted = 16,
    All = 31,
};

struct pmPsrRaytracingInstance   // 0x60 bytes
{
    pmBoundingBox aabb;                                          // 0x00
    pmPsrRaytracingInstance::Bvh bvh;                            // 0x00
    pmPsrRaytracingInstance::NestedTopLevelBvh nestedTopLevelBvh; // 0x00
    pmPsrRaytracingInstance::Kind kind;                          // 0x58
    unsigned int padding;                                        // 0x5C
};

struct pmPsrRaytracingInstance::Bvh   // 0x58 bytes
{
    pmGpuVirtualAddress accelerationStructure;                   // 0x00
    unsigned int flags : 24;                                     // 0x08
    unsigned int mask : 8;                                       // 0x08
    unsigned int id;                                             // 0x0C
    unsigned int offset;                                         // 0x10
    float transform[16];                                         // 0x14
    unsigned int padding;                                        // 0x54
};

enum pmPsrRaytracingInstance::Kind : unsigned int
{
    Bvh = 0,
    Aabb = 1,
    NestedTopLevelBvh = 2,
};

struct pmPsrRaytracingInstance::NestedTopLevelBvh   // 0x10 bytes
{
    pmGpuVirtualAddress accelerationStructure;                   // 0x00
    pmPsrRaytracingInstance::NestedTopLevelBvhFlags flags;       // 0x08
};

enum pmPsrRaytracingInstance::NestedTopLevelBvhFlags : unsigned int
{
    EnableRebraiding = 0,
    DisableRebraiding = 1,
};

enum pmPsrRaytracingInstanceFlags : unsigned char
{
    None = 0,
    ForceOpaque = 1,
    ForceNonOpaque = 2,
    CullNone = 4,
    FrontCounterClockwise = 8,
    EnableRebraiding = 16,
    DisableRebraiding = 32,
    All = 63,
};

struct pmPsrRaytracingPipelineDesc   // 0x4 bytes
{
    unsigned int managedCbSlot;                                  // 0x00
    pmPsrRaytracingPipelineDesc();
};

struct pmPsrTopAccelDesc   // 0xC bytes
{
    pmPsrRaytracingBuildFlags flags;                             // 0x00
    unsigned int rebraidingMultiplier;                           // 0x04
    unsigned int rebraidingPassCount;                            // 0x08
    pmPsrTopAccelDesc();
};

enum pmPsrTriangleFanBuilder : unsigned char
{
    HighQuality = 0,
    MediumQuality = 1,
    Count = 2,
};

struct pmPsrTriangleFanDesc   // 0x20 bytes
{
    unsigned int vertexCount;                                    // 0x00
    const pmBuffer* indexBuffer;                                 // 0x08
    unsigned int indexOffset;                                    // 0x10
    unsigned int indexCount;                                     // 0x14
    pmIndexType indexType;                                       // 0x18
    pmPsrTriangleFanBuilder triangleFanBuilder;                  // 0x19
    pmPsrTriangleFanDesc();
};

struct pmPsrTriangleGeometryDesc   // 0x10 bytes
{
    const pmBuffer* triangleFanBuffer;                           // 0x00
    unsigned int triangleFanOffset;                              // 0x08
    pmPsrTriangleGeometryDesc();
};

struct pmQueryPool : pmDeviceObject   // 0x10 bytes
{
    pmQueryPool(pmQueryPool&&);
    pmQueryPool(const pmQueryPool&);
    pmQueryPool();
    virtual ~pmQueryPool();
    pmQueryPool& operator=(pmQueryPool&&);
    pmQueryPool& operator=(const pmQueryPool&);
};

struct pmQueryPoolDesc   // 0x10 bytes
{
    pmQueryType type;                                            // 0x00
    unsigned int count;                                          // 0x04
    pmObjectName name;                                           // 0x08
    pmQueryPoolDesc();
};

enum pmQueryType : unsigned char
{
    Occlusion = 0,
    Timestamp = 1,
    Statistics = 2,
    Cycles = 3,
    Count = 4,
};

struct pmRWBufferView : pmDeviceObject   // 0x10 bytes
{
    pmRWBufferView(pmRWBufferView&&);
    pmRWBufferView(const pmRWBufferView&);
    pmRWBufferView();
    virtual ~pmRWBufferView();
    pmRWBufferView& operator=(pmRWBufferView&&);
    pmRWBufferView& operator=(const pmRWBufferView&);
};

struct pmRWTextureView : pmDeviceObject   // 0x10 bytes
{
    pmRWTextureView(pmRWTextureView&&);
    pmRWTextureView(const pmRWTextureView&);
    pmRWTextureView();
    virtual ~pmRWTextureView();
    pmRWTextureView& operator=(pmRWTextureView&&);
    pmRWTextureView& operator=(const pmRWTextureView&);
};

struct pmRange   // 0x8 bytes
{
    unsigned int offset;                                         // 0x00
    unsigned int extent;                                         // 0x04
};

struct pmRasterDesc   // 0x14 bytes
{
    bool wireframe;                                              // 0x00
    bool conservativeRaster;                                     // 0x01
    pmCullMode cullMode;                                         // 0x02
    bool frontCounterClockwise;                                  // 0x03
    int depthBias;                                               // 0x04
    float slopeScaledDepthBias;                                  // 0x08
    float depthBiasClamp;                                        // 0x0C
    bool depthClamp;                                             // 0x10
    pmRasterDesc();
};

struct pmRawBufferViewDesc   // 0x8 bytes
{
    unsigned int offset;                                         // 0x00
    unsigned int size;                                           // 0x04
    pmRawBufferViewDesc();
};

enum pmRaytracingBuildFlags : unsigned int
{
    None = 0,
    AllowUpdate = 1,
    PreferFastTrace = 2,
    PreferFastBuild = 4,
    MinimizeMemory = 8,
    AllowCompaction = 16,
    All = 31,
};

enum pmRaytracingCopyOperation : unsigned char
{
    Clone = 0,
    Compact = 1,
    VisualizationDecode = 2,
    Serialize = 3,
    Deserialize = 4,
    Count = 5,
};

struct pmRaytracingInstance   // 0x60 bytes
{
    bcMtx44 transform;                                           // 0x00
    unsigned int id;                                             // 0x40
    unsigned int mask;                                           // 0x44
    unsigned int offset;                                         // 0x48
    pmRaytracingInstanceFlags flags;                             // 0x4C
    pmGpuVirtualAddress accelerationStructure;                   // 0x50
};

enum pmRaytracingInstanceBufferLayout : unsigned char
{
    Array = 0,
    ArrayOfPointers = 1,
    Count = 2,
};

enum pmRaytracingInstanceFlags : unsigned char
{
    None = 0,
    CullNone = 1,
    FrontCounterClockwise = 2,
    ForceOpaque = 4,
    ForceNonOpaque = 8,
    All = 15,
};

struct pmRaytracingLibraryDesc : pmShaderDesc   // 0x58 bytes
{
    unsigned int exportCount;                                    // 0x48
    const char** exportNames;                                    // 0x50
    pmRaytracingLibraryDesc();
};

struct pmRaytracingPipeline : pmDeviceObject   // 0x10 bytes
{
    pmRaytracingPipeline(pmRaytracingPipeline&&);
    pmRaytracingPipeline(const pmRaytracingPipeline&);
    pmRaytracingPipeline();
    virtual ~pmRaytracingPipeline();
    pmRaytracingPipeline& operator=(pmRaytracingPipeline&&);
    pmRaytracingPipeline& operator=(const pmRaytracingPipeline&);
};

struct pmRaytracingPipelineDesc   // 0x70 bytes
{
    unsigned int libraryCount;                                   // 0x00
    pmRaytracingLibraryDesc* libraries;                          // 0x08
    const pmRootSignature* globalRootSignature;                  // 0x10
    pmRaytracingShaderDesc rayGenShader;                         // 0x18
    unsigned int missShaderCount;                                // 0x38
    const pmRaytracingShaderDesc* missShaders;                   // 0x40
    unsigned int hitGroupCount;                                  // 0x48
    const pmHitGroupDesc* hitGroups;                             // 0x50
    unsigned int maxAttributeSize;                               // 0x58
    unsigned int maxPayloadSize;                                 // 0x5C
    unsigned int maxTraceRecursionDepth;                         // 0x60
    pmPsrRaytracingPipelineDesc psr;                             // 0x64
    pmObjectName name;                                           // 0x68
    pmRaytracingPipelineDesc();
};

struct pmRaytracingPipelineInfo   // 0x20 bytes
{
    unsigned int missShaderCount;                                // 0x00
    unsigned int hitGroupCount;                                  // 0x04
    const void* rayGenShaderIdentifier;                          // 0x08
    const void* const* missShaderIdentifiers;                    // 0x10
    const void* const* hitGroupShaderIdentifiers;                // 0x18
    pmRaytracingPipelineInfo();
};

struct pmRaytracingShaderDesc   // 0x20 bytes
{
    const pmRootSignature* rootSignature;                        // 0x00
    const char* entryPoint;                                      // 0x08
    pmStateCollectionDesc stateCollection;                       // 0x10
    pmRaytracingShaderDesc();
};

struct pmRaytracingStructureSizes   // 0xC bytes
{
    unsigned int objectSize;                                     // 0x00
    unsigned int buildScratchSize;                               // 0x04
    unsigned int updateScratchSize;                              // 0x08
    pmRaytracingStructureSizes();
};

enum pmRaytracingTier : unsigned char
{
    _0 = 0,
    _1 = 1,
    _2 = 2,
    _3 = 3,
};

enum pmRdnaTextureLayout : unsigned char
{
    Linear = 0,
    Standard256B = 1,
    Standard4KB = 2,
    Standard64KB = 3,
    Prt = 4,
    Depth = 5,
    RenderTarget = 6,
    Count = 7,
};

struct pmRect   // 0x10 bytes
{
    unsigned int x;                                              // 0x00
    unsigned int y;                                              // 0x04
    unsigned int width;                                          // 0x08
    unsigned int height;                                         // 0x0C
};

struct pmRenderDocInstanceDesc   // 0x10 bytes
{
    bool enabled;                                                // 0x00
    bool disableOverlay;                                         // 0x01
    const char* dynamicLibraryPath;                              // 0x08
    pmRenderDocInstanceDesc();
};

struct pmRenderPass   // 0x30 bytes
{
    unsigned int colorAttachmentCount;                           // 0x00
    const pmColorAttachment* colorAttachments;                   // 0x08
    const pmDepthStencilAttachment* depthStencilAttachment;      // 0x10
    pmSampleCount sampleCount;                                   // 0x18
    const pmSamplePosition* samplePositions;                     // 0x20
    unsigned int tileWidth;                                      // 0x28
    unsigned int tileHeight;                                     // 0x2C
    pmRenderPass();
};

// one of 3 instances
struct pmRenderPassAction<float> : pmRenderPassBaseAction   // 0x18 bytes
{
    float clearValue;                                            // 0x10
    pmRenderPassAction();
};

struct pmRenderPassBaseAction   // 0x10 bytes
{
    pmLoadAction load;                                           // 0x00
    pmStoreAction store;                                         // 0x01
    const pmRenderTargetView* resolvedView;                      // 0x08
    pmRenderPassBaseAction();
};

struct pmRenderPassBuilder : pmRenderPass   // 0x1F0 bytes
{
    pmColorAttachment m_colorAttachmentStorage[8];               // 0x30
    pmDepthStencilAttachment m_depthStencilAttachmentStorage;    // 0x1B0
    pmRenderPassBuilder();
    pmRenderPassBuilder(const pmRenderPassBuilder&);
    pmRenderPassBuilder& operator=(const pmRenderPassBuilder&);
    void Reset();
    pmRenderPassBuilder::Action<bcVec4> Color(const pmRenderTargetView*);
    pmRenderPassBuilder::Action<float> Depth(const pmRenderTargetView*);
    pmRenderPassBuilder::Action<unsigned char> Stencil(const pmRenderTargetView*);
};

// one of 3 instances
struct pmRenderPassBuilder::Action<float>   // 0x10 bytes
{
    pmAttachment& m_attachment;                                  // 0x00
    pmRenderPassAction<float>& m_action;                         // 0x08
    Action(pmAttachment&, pmRenderPassAction<float>&);
    pmRenderPassBuilder::Action<float> Load();
    pmRenderPassBuilder::Action<float> Clear(float);
    pmRenderPassBuilder::Action<float> Store();
    pmRenderPassBuilder::Action<float> Resolve(pmTextureState, const pmRenderTargetView*);
};

struct pmRenderPipeline : pmDeviceObject   // 0x10 bytes
{
    pmRenderPipeline(pmRenderPipeline&&);
    pmRenderPipeline(const pmRenderPipeline&);
    pmRenderPipeline();
    virtual ~pmRenderPipeline();
    pmRenderPipeline& operator=(pmRenderPipeline&&);
    pmRenderPipeline& operator=(const pmRenderPipeline&);
};

struct pmRenderPipelineDesc : pmBaseRenderPipelineDesc   // 0xF8 bytes
{
    const pmShader* vertexShader;                                // 0x88
    const pmShader* pixelShader;                                 // 0x90
    const pmShader* domainShader;                                // 0x98
    const pmShader* hullShader;                                  // 0xA0
    const pmShader* geometryShader;                              // 0xA8
    unsigned int vertexBufferCount;                              // 0xB0
    const pmVertexBufferFormat* const* vertexBufferFormats;      // 0xB8
    pmPrimitiveType primitiveType;                               // 0xC0
    unsigned int patchControlPoints;                             // 0xC4
    pmStreamOutDesc streamOut;                                   // 0xC8
    pmMtlRenderPipelineDesc metal;                               // 0xF0
    pmRenderPipelineDesc();
};

struct pmRenderTargetView : pmDeviceObject   // 0x10 bytes
{
    pmRenderTargetView(pmRenderTargetView&&);
    pmRenderTargetView(const pmRenderTargetView&);
    pmRenderTargetView();
    virtual ~pmRenderTargetView();
    pmRenderTargetView& operator=(pmRenderTargetView&&);
    pmRenderTargetView& operator=(const pmRenderTargetView&);
};

class pmReplayAllocator   // 0x18 bytes
{
    bcMemoryAllocator* m_allocator;                              // 0x00
    pmReplayChunk* m_freeList;                                   // 0x08
    pmReplayChunk* m_delayedFreeList;                            // 0x10
    ~pmReplayAllocator();
    void Init(bcMemoryAllocator&);
    void Reset();
    void Cleanup();
    pmReplayChunk* New();
    void Delete(pmReplayChunk*);
    void DelayedDelete(pmReplayChunk*);
};

struct pmReplayChunk   // 0x2000 bytes
{
    pmReplayChunk* next;                                         // 0x00
    unsigned int size;                                           // 0x08
    unsigned int pad;                                            // 0x0C
    unsigned char data[8176];                                    // 0x10
    static const unsigned long long ChunkSize;
    static const unsigned long long DataBlockSize;
};

class pmReplayList   // 0x28 bytes
{
    pmReplayAllocator* m_allocator;                              // 0x00
    pmReplayChunk* m_head;                                       // 0x08
    pmReplayChunk* m_tail;                                       // 0x10
    pmReplayChunk* m_cur;                                        // 0x18
    unsigned int m_offset;                                       // 0x20
    bool m_recording;                                            // 0x24
    ~pmReplayList();
    void Begin(pmReplayAllocator&);
    void End();
    bool IsRecording();
    void Free();
    void DelayedFree();
    void Advance(unsigned int);
    void* Reserve(unsigned int, unsigned int);
    pmReplayList();
};

struct pmResourceBarrier   // 0x18 bytes
{
    const pmDeviceObject* resource;                              // 0x00
    const pmDeviceObject* resourceAfter;                         // 0x08
    pmResourceBarrierType type;                                  // 0x10
    unsigned char oldState;                                      // 0x11
    unsigned char newState;                                      // 0x12
    unsigned int subresource;                                    // 0x14
    const pmResourceBarrier& InitAsTransition(const pmRenderTargetView*, pmTextureState, pmTextureState);
    const pmResourceBarrier& InitAsTransition(const pmBuffer*, pmBufferState, pmBufferState);
    const pmResourceBarrier& InitAsTransition(const pmTexture*, pmTextureState, pmTextureState, unsigned int);
    const pmResourceBarrier& InitAsTransitionBegin(const pmBuffer*, pmBufferState, pmBufferState);
    const pmResourceBarrier& InitAsTransitionBegin(const pmTexture*, pmTextureState, pmTextureState, unsigned int);
    const pmResourceBarrier& InitAsTransitionEnd(const pmBuffer*, pmBufferState, pmBufferState);
    const pmResourceBarrier& InitAsTransitionEnd(const pmTexture*, pmTextureState, pmTextureState, unsigned int);
    const pmResourceBarrier& InitAsRwBarrier(const pmBuffer*);
    const pmResourceBarrier& InitAsRwBarrier(const pmTexture*);
    const pmResourceBarrier& InitAsAliasingBarrier(const pmTexture*, const pmTexture*);
    const pmResourceBarrier& InitAsAliasingBarrier(const pmTexture*, const pmBuffer*);
    const pmResourceBarrier& InitAsAliasingBarrier(const pmBuffer*, const pmTexture*);
    const pmResourceBarrier& InitAsAliasingBarrier(const pmBuffer*, const pmBuffer*);
    static const unsigned int InvalidState;
};

enum pmResourceBarrierType : unsigned char
{
    BufferTransition = 0,
    BufferTransitionBegin = 1,
    BufferTransitionEnd = 2,
    BufferRwBarrier = 3,
    TextureTransition = 4,
    TextureTransitionBegin = 5,
    TextureTransitionEnd = 6,
    TextureRwBarrier = 7,
    RenderTargetTransition = 8,
    AliasingBufferToBuffer = 9,
    AliasingBufferToTexture = 10,
    AliasingTextureToBuffer = 11,
    AliasingTextureToTexture = 12,
    Count = 13,
};

enum pmResourceBindingTier : unsigned char
{
    _1 = 0,
    _2 = 1,
    _3 = 2,
    Count = 3,
};

enum pmResourceHeapTier : unsigned char
{
    _0 = 0,
    _1 = 1,
    _2 = 2,
};

enum pmResourcePriority : unsigned char
{
    Minimum = 0,
    Low = 1,
    Normal = 2,
    High = 3,
    Maximum = 4,
    Count = 5,
};

struct pmResult   // 0x8 bytes
{
    pmResult::Code code;                                         // 0x00
    pmErrorSource source;                                        // 0x01
    int systemCode;                                              // 0x04
    bool operator bool() const;
    bool Succeeded() const;
    bool Failed() const;
};

enum pmResult::Code : unsigned char
{
    Success = 0,
    Invalid = 1,
    OutOfMemory = 2,
    DeviceLost = 3,
    StructuredException = 4,
    Count = 5,
};

struct pmRootConstantBufferDesc   // 0x10 bytes
{
    pmShaderStageFlags stageFlags;                               // 0x00
    unsigned int cbRegister;                                     // 0x04
    unsigned int registerSpace;                                  // 0x08
    bool gpuWritable;                                            // 0x0C
    pmRootConstantBufferDesc();
};

struct pmRootSignature : pmDeviceObject   // 0x10 bytes
{
    pmRootSignature(pmRootSignature&&);
    pmRootSignature(const pmRootSignature&);
    pmRootSignature();
    virtual ~pmRootSignature();
    pmRootSignature& operator=(pmRootSignature&&);
    pmRootSignature& operator=(const pmRootSignature&);
};

struct pmRootSignatureBuilder : pmRootSignatureDesc   // 0xB38 bytes
{
    pmSlotDesc m_slotStorage[64];                                // 0x38
    pmStaticSamplerDesc m_staticSamplerStorage[16];              // 0x838
    pmRootSignatureBuilder();
    pmRootSignatureBuilder(const pmRootSignatureBuilder&);
    pmRootSignatureBuilder& operator=(const pmRootSignatureBuilder&);
    void Reset();
    pmSlotDesc& DescriptorTable(unsigned int, const pmDescriptorTableDesc&);
    pmSlotDesc& ConstantBuffer(unsigned int, pmShaderStageFlags, unsigned int, bool, unsigned int);
    pmSlotDesc& ConstantBuffer(unsigned int, pmShaderStage, unsigned int, bool, unsigned int);
    pmStaticSamplerDesc& Sampler(pmShaderStageFlags, unsigned int, const pmSamplerDesc*);
    pmStaticSamplerDesc& Sampler(pmShaderStage, unsigned int, const pmSamplerDesc*);
};

struct pmRootSignatureDesc   // 0x38 bytes
{
    unsigned int slotCount;                                      // 0x00
    const pmSlotDesc* slots;                                     // 0x08
    unsigned int staticSamplerCount;                             // 0x10
    const pmStaticSamplerDesc* staticSamplers;                   // 0x18
    pmRootSignatureFlags flags;                                  // 0x20
    pmObjectName name;                                           // 0x28
    pmSceRootSignatureDesc sce;                                  // 0x30
    pmRootSignatureDesc();
};

enum pmRootSignatureFlags : unsigned int
{
    None = 0,
    InputAssembler = 1,
    StreamOut = 2,
    Raytracing = 4,
    Local = 8,
    All = 15,
};

enum pmSampleCount : unsigned char
{
    _1 = 0,
    _2 = 1,
    _4 = 2,
    _8 = 3,
    _16 = 4,
    Count = 5,
};

struct pmSamplePosition   // 0x2 bytes
{
    unsigned char x;                                             // 0x00
    unsigned char y;                                             // 0x01
};

struct pmSampler : pmDeviceObject   // 0x10 bytes
{
    pmSampler(pmSampler&&);
    pmSampler(const pmSampler&);
    pmSampler();
    virtual ~pmSampler();
    pmSampler& operator=(pmSampler&&);
    pmSampler& operator=(const pmSampler&);
};

struct pmSamplerDesc   // 0x28 bytes
{
    pmFilter minFilter;                                          // 0x00
    pmFilter magFilter;                                          // 0x01
    pmFilter mipFilter;                                          // 0x02
    pmFilterOp filterOp;                                         // 0x03
    pmAddressMode addressU;                                      // 0x04
    pmAddressMode addressV;                                      // 0x05
    pmAddressMode addressW;                                      // 0x06
    unsigned int maxAnisotropy;                                  // 0x08
    pmComparisonFunc comparisonFunc;                             // 0x0C
    pmBorderColor borderColor;                                   // 0x0D
    float minLOD;                                                // 0x10
    float maxLOD;                                                // 0x14
    float lodBias;                                               // 0x18
    float lodSnap;                                               // 0x1C
    pmObjectName name;                                           // 0x20
    pmSamplerDesc();
};

struct pmSceInstanceDesc   // 0x10 bytes
{
    bool useSrtByDefault;                                        // 0x00
    HWND__* videoOutHandle;                                      // 0x08
    pmSceInstanceDesc();
};

struct pmSceRootSignatureDesc   // 0x1 bytes
{
    pmSceSrtMode srtMode;                                        // 0x00
    pmSceRootSignatureDesc();
};

enum pmSceSrtMode : unsigned char
{
    Default = 0,
    Enable = 1,
    Disable = 2,
};

struct pmShader : pmDeviceObject   // 0x10 bytes
{
    pmShader(pmShader&&);
    pmShader(const pmShader&);
    pmShader();
    virtual ~pmShader();
    pmShader& operator=(pmShader&&);
    pmShader& operator=(const pmShader&);
};

struct pmShaderBindingTableDesc   // 0x48 bytes
{
    unsigned int rayGenRecordCount;                              // 0x00
    const pmShaderRecordDesc* rayGenRecords;                     // 0x08
    unsigned int missRecordCount;                                // 0x10
    const pmShaderRecordDesc* missRecords;                       // 0x18
    unsigned int hitGroupRecordCount;                            // 0x20
    const pmShaderRecordDesc* hitGroupRecords;                   // 0x28
    unsigned int callableRecordCount;                            // 0x30
    const pmShaderRecordDesc* callableRecords;                   // 0x38
    unsigned int scratchDWordCount;                              // 0x40
    pmShaderBindingTableDesc();
};

struct pmShaderBindingTableSizes   // 0x40 bytes
{
    pmShaderBindingTableSizes::RecordSizes rayGenRecords;        // 0x00
    pmShaderBindingTableSizes::RecordSizes missRecords;          // 0x0C
    pmShaderBindingTableSizes::RecordSizes hitGroupRecords;      // 0x18
    pmShaderBindingTableSizes::RecordSizes callableRecords;      // 0x24
    unsigned int totalSize;                                      // 0x30
    unsigned int shaderScratchSize;                              // 0x34
    unsigned int shaderScratchNumWaves;                          // 0x38
    unsigned int shaderScratchPerWaveFront;                      // 0x3C
    pmShaderBindingTableSizes();
};

struct pmShaderBindingTableSizes::RecordSizes   // 0xC bytes
{
    unsigned int offset;                                         // 0x00
    unsigned int stride;                                         // 0x04
    unsigned int count;                                          // 0x08
    RecordSizes();
};

struct pmShaderBundle   // 0x18 bytes
{
    unsigned int shaderCount;                                    // 0x00
    const pmShaderDesc* shaders;                                 // 0x08
    pmObjectName name;                                           // 0x10
    pmShaderBundle();
};

struct pmShaderDesc   // 0x48 bytes
{
    pmShaderModel shaderModel;                                   // 0x00
    pmShaderStage shaderStage;                                   // 0x01
    pmShaderFlags flags;                                         // 0x04
    const void* code;                                            // 0x08
    unsigned int size;                                           // 0x10
    const void* debug;                                           // 0x18
    unsigned int debugSize;                                      // 0x20
    const char* entryPoint;                                      // 0x28
    pmObjectName name;                                           // 0x30
    unsigned long long codeHash;                                 // 0x38
    pmMtlSourceSettings mtlSourceSettings;                       // 0x40
    pmShaderDesc();
};

enum pmShaderFlags : unsigned int
{
    None = 0,
    PipelineHasGeometryShader = 1,
    PipelineHasTessellationShader = 2,
    All = 3,
};

enum pmShaderModel : unsigned char
{
    Dx40Level91 = 0,
    Dx40Level93 = 1,
    Dx40 = 2,
    Dx41 = 3,
    Dx50 = 4,
    Dx51 = 5,
    Dx60 = 6,
    Dx61 = 7,
    Dx62 = 8,
    Dx63 = 9,
    Dx64 = 10,
    Dx65 = 11,
    Dx66 = 12,
    Dx67 = 13,
    Durango50 = 14,
    Durango51 = 15,
    Durango60 = 16,
    Durango61 = 17,
    Durango62 = 18,
    Durango63 = 19,
    Durango64 = 20,
    Durango65 = 21,
    Scarlett60 = 22,
    Scarlett61 = 23,
    Scarlett62 = 24,
    Scarlett63 = 25,
    Scarlett64 = 26,
    Scarlett65 = 27,
    Gles300 = 28,
    Gles310 = 29,
    Gles320 = 30,
    iOS_Mtl10 = 31,
    iOS_Mtl11 = 32,
    iOS_Mtl12 = 33,
    iOS_Mtl20 = 34,
    iOS_Mtl21 = 35,
    iOS_Mtl22 = 36,
    iOS_Mtl23 = 37,
    iOS_Mtl24 = 38,
    iOS_Mtl30 = 39,
    macOS_Mtl11 = 40,
    macOS_Mtl12 = 41,
    macOS_Mtl20 = 42,
    macOS_Mtl21 = 43,
    macOS_Mtl22 = 44,
    macOS_Mtl23 = 45,
    macOS_Mtl24 = 46,
    macOS_Mtl30 = 47,
    Orbis = 48,
    Prospero = 49,
    Spirv10 = 50,
    Spirv13 = 51,
    Spirv14 = 52,
    Nvn = 53,
    Win32_Nvn = 54,
    Count = 55,
};

enum pmShaderModelCategory : unsigned char
{
    DXBC = 0,
    DXIL = 1,
    Durango = 2,
    Gles = 3,
    iOS_Mtl = 4,
    macOS_Mtl = 5,
    Nvn = 6,
    Orbis = 7,
    Prospero = 8,
    Scarlett = 9,
    Spirv = 10,
    Count = 11,
};

enum pmShaderRWTier : unsigned char
{
    _0 = 0,
    _1 = 1,
    _2 = 2,
    _3 = 3,
    _4 = 4,
    _5 = 5,
    _6 = 6,
    Count = 7,
};

struct pmShaderRecordDesc   // 0x8 bytes
{
    const pmRootSignature* rootSignature;                        // 0x00
    pmShaderRecordDesc();
};

enum pmShaderSourceLanguage : unsigned char
{
    None = 0,
    Glsl = 1,
    Hlsl = 2,
    Msl = 3,
    Pssl = 4,
    Spirv = 5,
    Count = 6,
};

enum pmShaderStage : unsigned char
{
    Vertex = 0,
    Hull = 1,
    Domain = 2,
    Geometry = 3,
    Amplification = 4,
    Mesh = 5,
    Pixel = 6,
    Compute = 7,
    Count = 8,
};

enum pmShaderStageFlags : unsigned int
{
    None = 0,
    Vertex = 1,
    Hull = 2,
    Domain = 4,
    Geometry = 8,
    Amplification = 16,
    Mesh = 32,
    Pixel = 64,
    Compute = 128,
    All = 255,
};

enum pmShadingRate : unsigned char
{
    _1x1 = 0,
    _1x2 = 1,
    _2x1 = 4,
    _2x2 = 5,
    _2x4 = 6,
    _4x2 = 9,
    _4x4 = 10,
};

enum pmShadingRateCombinerOp : unsigned char
{
    Passthrough = 0,
    Override = 1,
    Min = 2,
    Max = 3,
    Sum = 4,
    Count = 5,
};

enum pmShadingRateCombinerStage : unsigned char
{
    Primitive = 0,
    Image = 1,
    Count = 2,
};

struct pmSharedTextureDesc   // 0x10 bytes
{
    void* sharedHandle;                                          // 0x00
    pmObjectName name;                                           // 0x08
    pmSharedTextureDesc();
};

struct pmSizeAlign   // 0x10 bytes
{
    unsigned long long size;                                     // 0x00
    unsigned int align;                                          // 0x08
};

struct pmSlotDesc   // 0x20 bytes
{
    pmSlotType type;                                             // 0x00
    pmDescriptorTableDesc descriptorTable;                       // 0x08
    pmRootConstantBufferDesc constantBuffer;                     // 0x08
    pmSlotDesc();
};

enum pmSlotType : unsigned char
{
    DescriptorTable = 0,
    ConstantBuffer = 1,
    Count = 2,
};

struct pmSparseMipInfo   // 0x10 bytes
{
    bcVec3i pages;                                               // 0x00
    unsigned int startPage;                                      // 0x0C
};

struct pmSparsePackedMipInfo   // 0xC bytes
{
    unsigned char standardMips;                                  // 0x00
    unsigned char packedMips;                                    // 0x01
    unsigned int packedMipPages;                                 // 0x04
    unsigned int packedMipStartPage;                             // 0x08
};

enum pmSparseRangeType : unsigned char
{
    None = 0,
    Null = 1,
    Skip = 2,
    Single = 3,
    Count = 4,
};

struct pmSparseRegion   // 0x14 bytes
{
    bool isBox;                                                  // 0x00
    bcVec3i size;                                                // 0x04
    unsigned int pageCount;                                      // 0x10
};

enum pmSparseResourcesTier : unsigned char
{
    _0 = 0,
    _1 = 1,
    _2 = 2,
    _3 = 3,
};

struct pmSparseTextureCoordinate   // 0x10 bytes
{
    bcVec3i pageIndex;                                           // 0x00
    unsigned int mipIndex;                                       // 0x0C
};

struct pmStackEntry   // 0x8 bytes
{
    pmStackEntry* next;                                          // 0x00
};

struct pmStateCollectionDesc   // 0x10 bytes
{
    void* stateCollection;                                       // 0x00
    const char* exportName;                                      // 0x08
    pmStateCollectionDesc();
};

struct pmStaticSamplerDesc : pmSamplerDesc   // 0x30 bytes
{
    pmShaderStageFlags stageFlags;                               // 0x28
    unsigned int sRegister;                                      // 0x2C
    pmStaticSamplerDesc();
};

struct pmStencilDesc   // 0xB bytes
{
    bool enable;                                                 // 0x00
    unsigned char readMask;                                      // 0x01
    unsigned char writeMask;                                     // 0x02
    pmStencilFaceDesc frontFace;                                 // 0x03
    pmStencilFaceDesc backFace;                                  // 0x07
    pmStencilDesc();
};

struct pmStencilFaceDesc   // 0x4 bytes
{
    pmComparisonFunc func;                                       // 0x00
    pmStencilOp failOp;                                          // 0x01
    pmStencilOp depthFailOp;                                     // 0x02
    pmStencilOp passOp;                                          // 0x03
    pmStencilFaceDesc();
};

enum pmStencilOp : unsigned char
{
    Keep = 0,
    Zero = 1,
    Replace = 2,
    IncClamp = 3,
    DecClamp = 4,
    Invert = 5,
    IncWrap = 6,
    DecWrap = 7,
    Count = 8,
};

enum pmStepRate : unsigned char
{
    PerVertex = 0,
    PerInstance = 1,
    Constant = 2,
    Count = 3,
};

enum pmStoreAction : unsigned char
{
    DontCare = 0,
    Store = 1,
    Resolve = 2,
    StoreAndResolve = 3,
    Count = 4,
};

struct pmStreamOutDesc   // 0x28 bytes
{
    unsigned int entryCount;                                     // 0x00
    const pmStreamOutEntryDesc* entries;                         // 0x08
    unsigned int strideCount;                                    // 0x10
    const unsigned int* strides;                                 // 0x18
    unsigned int rasterizedStream;                               // 0x20
    pmStreamOutDesc();
};

struct pmStreamOutEntryDesc   // 0x18 bytes
{
    unsigned int streamIndex;                                    // 0x00
    const char* semanticName;                                    // 0x08
    unsigned int semanticIndex;                                  // 0x10
    unsigned char startComponent;                                // 0x14
    unsigned char componentCount;                                // 0x15
    unsigned char outputSlot;                                    // 0x16
    pmStreamOutEntryDesc();
};

struct pmStreamingBuffer   // 0x18 bytes
{
    pmBuffer* buffer;                                            // 0x00
    void* cpuMemory;                                             // 0x08
    unsigned int offset;                                         // 0x10
    unsigned int size;                                           // 0x14
};

struct pmStreamlineDesc   // 0x10 bytes
{
    bool enabled;                                                // 0x00
    void* interposerLibHandle;                                   // 0x08
    pmStreamlineDesc();
};

struct pmStructuredBufferViewDesc   // 0x8 bytes
{
    unsigned int index;                                          // 0x00
    unsigned int count;                                          // 0x04
    pmStructuredBufferViewDesc();
};

struct pmSubresourceInfo   // 0x1C bytes
{
    unsigned int offset;                                         // 0x00
    unsigned int size;                                           // 0x04
    unsigned int rowPitch;                                       // 0x08
    unsigned int depthBlockCount;                                // 0x0C
    unsigned int depthBlockPitch;                                // 0x10
    unsigned int depthBlockSize;                                 // 0x14
    pmSubresourceInfoFlags flags;                                // 0x18
    pmSubresourceInfo();
};

enum pmSubresourceInfoFlags : unsigned int
{
    None = 0,
    MipTail = 1,
};

enum pmSupportedPresentStatistics : unsigned long long
{
    FlipPresentId = 1,
    FlipGpuBusyDuration = 2,
    FlipGpuWaitDuration = 4,
    FlipGpuProcessTime = 8,
    FlipTime = 16,
    VBlankPresentId = 32,
    VBlankCount = 64,
    VBlankInterval = 128,
    VBlankTime = 256,
    All = 511,
    AllFlipStatistics = 31,
    AllVBlankStatistics = 480,
};

enum pmSupportedQueries : unsigned long long
{
    BinaryOcclusion = 1,
    CountingOcclusion = 2,
    Timestamp = 4,
    InputAssemblerVerts = 8,
    InputAssemblerPrimitives = 16,
    VertexInvocations = 32,
    GeometryInvocations = 64,
    GeometryOutPrimitives = 128,
    ClipInvocations = 256,
    ClipOutputPrimitives = 512,
    FragmentInvocations = 1024,
    PatchInvocations = 2048,
    PatchOutputInvocations = 4096,
    ComputeInvocations = 8192,
    GpuCycles = 16384,
    VertexCycles = 32768,
    PatchCycles = 65536,
    PatchOutputCycles = 131072,
    FragmentCycles = 262144,
    RenderTargetWriteCycles = 524288,
    AllStatistics = 16376,
    AllCycles = 1032192,
    All = 1048575,
};

enum pmSupportedShadingRates : unsigned long long
{
    _1x1 = 0,
    _1x2 = 1,
    _2x1 = 2,
    _2x2 = 4,
    _2x4 = 8,
    _4x2 = 16,
    _4x4 = 32,
    All = 63,
};

struct pmSwapChain : pmDeviceObject   // 0x10 bytes
{
    pmSwapChain(pmSwapChain&&);
    pmSwapChain(const pmSwapChain&);
    pmSwapChain();
    virtual ~pmSwapChain();
    pmSwapChain& operator=(pmSwapChain&&);
    pmSwapChain& operator=(const pmSwapChain&);
};

struct pmSwapChainDesc   // 0x68 bytes
{
    HWND__* nativeViewHandle;                                    // 0x00
    const pmDisplay* display;                                    // 0x08
    const pmDisplayMode* displayMode;                            // 0x10
    const pmCmdQueue* cmdQueue;                                  // 0x18
    pmExtent2d extent;                                           // 0x20
    pmSwapChainFlags flags;                                      // 0x28
    pmSwapChainFormat swapChainFormat;                           // 0x2C
    unsigned int bufferCount;                                    // 0x30
    unsigned int syncInterval;                                   // 0x34
    float vsyncThresholdTop;                                     // 0x38
    float vsyncThresholdBottom;                                  // 0x3C
    pmTextureUsage textureUsage;                                 // 0x40
    pmSwapChainScaling scalingMode;                              // 0x44
    bool latencyWaitableObject;                                  // 0x45
    bool use120Hz;                                               // 0x46
    void(*)(pmSwapChain*, const pmPresentStatistics&, void*) presentStatisticsCallback; // 0x48
    void* presentStatisticsArg;                                  // 0x50
    pmMemoryAddress swapChainMemoryAddress;                      // 0x58
    pmSwapChainDesc();
};

enum pmSwapChainFlags : unsigned int
{
    None = 0,
    ExclusiveFullscreen = 1,
    All = 1,
};

struct pmSwapChainFormat   // 0x2 bytes
{
    pmFormat format;                                             // 0x00
    pmColorSpace colorSpace;                                     // 0x01
    pmSwapChainFormat(pmFormat, pmColorSpace);
    pmSwapChainFormat();
};

struct pmSwapChainInfo   // 0x30 bytes
{
    pmColorSpaceInfo displayPrimaries;                           // 0x00
    float minLuminance;                                          // 0x20
    float maxLuminance;                                          // 0x24
    float maxFullFrameLuminance;                                 // 0x28
    bool hasHdrSupport : 1;                                      // 0x2C
    bool has120HzSupport : 1;                                    // 0x2C
};

enum pmSwapChainScaling : unsigned char
{
    Stretch = 0,
    AspectRatioStretch = 1,
    None = 2,
    Count = 3,
};

enum pmSwapChainStatus : unsigned char
{
    Available = 0,
    Occluded = 1,
    OutOfDate = 2,
};

enum pmSynchronizationTier : unsigned char
{
    _0 = 0,
    _1 = 1,
    _2 = 2,
};

struct pmTexture : pmDeviceObject   // 0x10 bytes
{
    pmTexture(pmTexture&&);
    pmTexture(const pmTexture&);
    pmTexture();
    virtual ~pmTexture();
    pmTexture& operator=(pmTexture&&);
    pmTexture& operator=(const pmTexture&);
};

struct pmTextureCopy   // 0x34 bytes
{
    unsigned int srcSlice;                                       // 0x00
    unsigned int srcLevel;                                       // 0x04
    pmOffset3d srcOffset;                                        // 0x08
    unsigned int dstSlice;                                       // 0x14
    unsigned int dstLevel;                                       // 0x18
    pmOffset3d dstOffset;                                        // 0x1C
    pmExtent3d srcExtent;                                        // 0x28
};

struct pmTextureDesc   // 0x50 bytes
{
    pmTextureType type;                                          // 0x00
    pmResourcePriority priority;                                 // 0x01
    pmTextureUsage usage;                                        // 0x04
    pmFormat format;                                             // 0x08
    pmTextureLayout layout;                                      // 0x09
    pmExtent3d extent;                                           // 0x14
    unsigned int arrayLayers;                                    // 0x20
    unsigned int mipLevels;                                      // 0x24
    pmSampleCount sampleCount;                                   // 0x28
    pmClearValue fastClearValue;                                 // 0x2C
    bool allowsFormatConversion;                                 // 0x3C
    bool disableCompression;                                     // 0x3D
    bool memoryless;                                             // 0x3E
    bool compressedReads;                                        // 0x3F
    bool sparse;                                                 // 0x40
    bool aliased;                                                // 0x41
    pmObjectName name;                                           // 0x48
    pmTextureDesc();
};

struct pmTextureLayout   // 0x9 bytes
{
    pmTextureLayoutType type;                                    // 0x00
    pmCommonTextureLayout common;                                // 0x01
    pmGcnTextureLayout gcn;                                      // 0x01
    pmRdnaTextureLayout rdna;                                    // 0x01
    pmNvnTextureLayout nvn;                                      // 0x01
    pmTextureLayout();
};

enum pmTextureLayoutType : unsigned char
{
    Common = 0,
    Gcn = 1,
    Rdna = 2,
    Nvn = 3,
    Count = 4,
};

enum pmTexturePlane : unsigned char
{
    Data = 0,
    Y = 0,
    UV = 1,
    Depth = 0,
    Stencil = 1,
    Htile = 2,
    Color = 0,
    Cmask = 1,
    Count = 3,
};

class pmTextureResourceHelper   // 0x2000 bytes
{
    char m_impl[8192];                                           // 0x00
    bool Init(const pmTextureDesc&);
    pmSizeAlign GetSizeAlign() const;
    bool GetHtileInfo(pmHtileInfo&) const;
    bool GetCmaskInfo(pmCmaskInfo&) const;
    bool GetSubresourceInfo(unsigned int, unsigned int, pmSubresourceInfo&) const;
    pmTextureLayout GetLayout() const;
    bool Tile(void*, unsigned long long, const void*, unsigned long long, unsigned int, unsigned int) const;
    bool Untile(void*, unsigned long long, const void*, unsigned long long, unsigned int, unsigned int) const;
};

enum pmTextureState : unsigned char
{
    Common = 0,
    PixelShaderRead = 1,
    PixelShaderDepthRead = 2,
    NonPixelShaderRead = 3,
    NonPixelShaderDepthRead = 4,
    AnyShaderRead = 5,
    AnyShaderDepthRead = 6,
    AnyShaderReadNoDecompression = 7,
    DepthRead = 8,
    ShaderReadWrite = 9,
    ShaderReadWriteNoDecompression = 10,
    Render = 11,
    RenderNoDecompression = 12,
    Present = 13,
    CopyDest = 14,
    CopyDestDecompress = 15,
    CopySource = 16,
    ResolveDest = 17,
    ResolveSource = 18,
    ShadingRateSource = 19,
    Count = 20,
};

enum pmTextureType : unsigned char
{
    _1D = 0,
    _1DArray = 1,
    _2D = 2,
    _2DArray = 3,
    _2DMultisample = 4,
    _2DMultisampleArray = 5,
    Cube = 6,
    CubeArray = 7,
    _3D = 8,
    Count = 9,
};

enum pmTextureUsage : unsigned int
{
    None = 0,
    ShaderRead = 1,
    ShaderReadWrite = 2,
    RenderTarget = 4,
    CopyDest = 8,
    CopySource = 16,
    GenerateMips = 32,
    Shared = 64,
    All = 127,
};

struct pmTextureView : pmDeviceObject   // 0x10 bytes
{
    pmTextureView(pmTextureView&&);
    pmTextureView(const pmTextureView&);
    pmTextureView();
    virtual ~pmTextureView();
    pmTextureView& operator=(pmTextureView&&);
    pmTextureView& operator=(const pmTextureView&);
};

struct pmTextureViewDesc   // 0x28 bytes
{
    const pmTexture* texture;                                    // 0x00
    pmTextureType type;                                          // 0x08
    pmFormat format;                                             // 0x09
    pmRange levels;                                              // 0x0C
    pmRange slices;                                              // 0x14
    pmTextureViewFlags flags;                                    // 0x1C
    pmTexturePlane plane;                                        // 0x1D
    pmObjectName name;                                           // 0x20
    pmTextureViewDesc();
};

enum pmTextureViewFlags : unsigned char
{
    None = 0,
    ReadOnlyDepth = 1,
    ReadOnlyStencil = 2,
};

struct pmTilePipeline : pmDeviceObject   // 0x10 bytes
{
    pmTilePipeline(pmTilePipeline&&);
    pmTilePipeline(const pmTilePipeline&);
    pmTilePipeline();
    virtual ~pmTilePipeline();
    pmTilePipeline& operator=(pmTilePipeline&&);
    pmTilePipeline& operator=(const pmTilePipeline&);
};

struct pmTilePipelineDesc   // 0x28 bytes
{
    const pmRootSignature* rootSignature;                        // 0x00
    const pmShader* shader;                                      // 0x08
    unsigned int colorBufferCount;                               // 0x10
    pmFormat colorBufferFormats[8];                              // 0x14
    pmSampleCount sampleCount;                                   // 0x1C
    bool threadgroupSizeMatchesTileSize;                         // 0x1D
    pmObjectName name;                                           // 0x20
    pmTilePipelineDesc();
};

struct pmTopAccelDesc   // 0x28 bytes
{
    pmRaytracingBuildFlags flags;                                // 0x00
    pmRaytracingInstanceBufferLayout bufferLayout;               // 0x04
    const pmBuffer* buffer;                                      // 0x08
    unsigned int offset;                                         // 0x10
    unsigned int count;                                          // 0x14
    pmPsrTopAccelDesc psr;                                       // 0x18
    pmTopAccelDesc();
};

struct pmTraceRaysArgs   // 0x78 bytes
{
    const pmBuffer* rayGenShaderRecordBuffer;                    // 0x00
    unsigned int rayGenShaderRecordOffset;                       // 0x08
    unsigned int rayGenShaderRecordSize;                         // 0x0C
    const pmBuffer* missShaderTableBuffer;                       // 0x10
    unsigned int missShaderTableOffset;                          // 0x18
    unsigned int missShaderTableSize;                            // 0x1C
    unsigned int missShaderTableStride;                          // 0x20
    const pmBuffer* hitShaderTableBuffer;                        // 0x28
    unsigned int hitShaderTableOffset;                           // 0x30
    unsigned int hitShaderTableSize;                             // 0x34
    unsigned int hitShaderTableStride;                           // 0x38
    const pmBuffer* callableShaderTableBuffer;                   // 0x40
    unsigned int callableShaderTableOffset;                      // 0x48
    unsigned int callableShaderTableSize;                        // 0x4C
    unsigned int callableShaderTableStride;                      // 0x50
    const pmBuffer* shaderScratchBuffer;                         // 0x58
    unsigned int shaderScratchSize;                              // 0x60
    unsigned int shaderScratchNumWaves;                          // 0x64
    unsigned int shaderScratchPerWaveFront;                      // 0x68
    unsigned int width;                                          // 0x6C
    unsigned int height;                                         // 0x70
    unsigned int depth;                                          // 0x74
    pmTraceRaysArgs();
};

struct pmTriangleGeometryDesc   // 0x50 bytes
{
    const pmBuffer* vertexBuffer;                                // 0x00
    unsigned int vertexOffset;                                   // 0x08
    unsigned int vertexCount;                                    // 0x0C
    unsigned int vertexStride;                                   // 0x10
    pmFormat vertexFormat;                                       // 0x14
    const pmBuffer* indexBuffer;                                 // 0x18
    unsigned int indexOffset;                                    // 0x20
    unsigned int indexCount;                                     // 0x24
    pmIndexType indexType;                                       // 0x28
    const pmBuffer* transformBuffer;                             // 0x30
    unsigned int transformOffset;                                // 0x38
    pmPsrTriangleGeometryDesc psr;                               // 0x40
    pmTriangleGeometryDesc();
};

struct pmTypedBufferViewDesc   // 0xC bytes
{
    unsigned int index;                                          // 0x00
    unsigned int count;                                          // 0x04
    pmFormat format;                                             // 0x08
    pmTypedBufferViewDesc();
};

class pmUploadAllocator   // 0x68 bytes
{
    bcMutex m_mutex;                                             // 0x00
    pmDevice* m_device;                                          // 0x08
    bcList<pmUploadPage,0> m_freePages;                          // 0x10
    unsigned int m_freeCount;                                    // 0x20
    pmUploadAllocator::FrameData m_frameData[3];                 // 0x28
    unsigned int m_frameIndex;                                   // 0x58
    unsigned int m_frameCount;                                   // 0x5C
    unsigned int m_pageSize;                                     // 0x60
    unsigned int m_allocatedPageCount;                           // 0x64
    pmUploadAllocator();
    ~pmUploadAllocator();
    void Init(pmDevice*, unsigned int, unsigned int);
    void Cleanup();
    void NewFrame();
    unsigned long long AllocatedMemory() const;
    unsigned int GetPageSize() const;
    pmUploadPage* Alloc();
    void Free(pmUploadPage*);
    void Destroy(pmUploadPage*);
    static const unsigned int MaxFreePages;
};

struct pmUploadAllocator::FrameData   // 0x10 bytes
{
    bcList<pmUploadPage,0> usedPages;                            // 0x00
    FrameData(pmUploadAllocator::FrameData&&);
    FrameData();
    ~FrameData();
    pmUploadAllocator::FrameData& operator=(pmUploadAllocator::FrameData&&);
};

struct pmUploadPage   // 0x28 bytes
{
    bcListLink link;                                             // 0x00
    pmBuffer* buffer;                                            // 0x10
    unsigned int offset;                                         // 0x18
    void* mem;                                                   // 0x20
    pmUploadPage(pmUploadPage&&);
    pmUploadPage();
    ~pmUploadPage();
};

class pmUploadStream   // 0x10 bytes
{
    pmUploadAllocator* m_allocator;                              // 0x00
    pmUploadPage* m_currentPage;                                 // 0x08
    ~pmUploadStream();
    void Init(pmUploadAllocator&);
    void Cleanup();
    pmStreamingBuffer Map(unsigned int, unsigned int, unsigned int);
    pmStreamingBuffer Upload(const void*, unsigned int, unsigned int, unsigned int);
    void UploadToBuffer(pmCopyCmdListInterface*, pmBuffer*, unsigned int, unsigned int, unsigned int, bcFunctionRef<void __cdecl(pmStreamingBuffer *,unsigned int,unsigned int)>);
    void UploadToBuffer(pmCopyCmdListInterface*, pmBuffer*, unsigned int, const void*, unsigned int);
    pmUploadStream();
};

enum pmVariableRateShadingTier : unsigned char
{
    _0 = 0,
    _1 = 1,
    _2 = 2,
};

enum pmVendorId : unsigned short
{
    None = 0,
    AMD = 4098,
    Apple = 4203,
    Microsoft = 5140,
    Nvidia = 4318,
    Qualcomm = 17233,
    Intel = 32902,
    VMware = 5549,
};

struct pmVersion   // 0x10 bytes
{
    unsigned int m_major;                                        // 0x00
    unsigned int m_minor;                                        // 0x04
    unsigned int m_patch;                                        // 0x08
    bool m_combined;                                             // 0x0C
    pmVersion(unsigned int, unsigned int, unsigned int);
    pmVersion(unsigned int);
    pmVersion();
    unsigned int Major() const;
    unsigned int Minor() const;
    unsigned int Patch() const;
    unsigned int Combined() const;
};

struct pmVertexAttributeDesc   // 0x20 bytes
{
    unsigned int index;                                          // 0x00
    pmFormat format;                                             // 0x04
    unsigned int offset;                                         // 0x08
    const char* semanticName;                                    // 0x10
    unsigned int semanticIndex;                                  // 0x18
    pmVertexAttributeDesc();
};

struct pmVertexBufferFormat : pmDeviceObject   // 0x10 bytes
{
    pmVertexBufferFormat(pmVertexBufferFormat&&);
    pmVertexBufferFormat(const pmVertexBufferFormat&);
    pmVertexBufferFormat();
    virtual ~pmVertexBufferFormat();
    pmVertexBufferFormat& operator=(pmVertexBufferFormat&&);
    pmVertexBufferFormat& operator=(const pmVertexBufferFormat&);
};

struct pmVertexBufferFormatBuilder : pmVertexBufferFormatDesc   // 0x418 bytes
{
    pmVertexAttributeDesc m_attributeStorage[32];                // 0x18
    pmVertexBufferFormatBuilder();
    pmVertexBufferFormatBuilder(const pmVertexBufferFormatBuilder&);
    pmVertexBufferFormatBuilder& operator=(const pmVertexBufferFormatBuilder&);
    void Reset();
    pmVertexAttributeDesc& Attribute(unsigned int, pmFormat, unsigned int, const char*, unsigned int);
    pmVertexAttributeDesc& Attribute(unsigned int, pmFormat, unsigned int);
};

struct pmVertexBufferFormatDesc   // 0x18 bytes
{
    unsigned int slot;                                           // 0x00
    unsigned int stride;                                         // 0x04
    pmStepRate stepRate;                                         // 0x08
    unsigned int attributeCount;                                 // 0x0C
    const pmVertexAttributeDesc* attributes;                     // 0x10
    pmVertexBufferFormatDesc();
};

struct pmViewport   // 0x18 bytes
{
    float x;                                                     // 0x00
    float y;                                                     // 0x04
    float width;                                                 // 0x08
    float height;                                                // 0x0C
    float minZ;                                                  // 0x10
    float maxZ;                                                  // 0x14
};

enum pmVkVersion : unsigned char
{
    Invalid = 0,
    _1_0 = 1,
    _1_1 = 2,
};

enum pmWindowsVersion : unsigned int
{
    None = 0,
    Unsupported = 1,
    _7 = 2,
    _8 = 3,
    _8_1 = 4,
    _10 = 5,
    _11 = 6,
    Future = 7,
    Count = 8,
};

enum pmWriteBufferImmediateMode : unsigned char
{
    Default = 0,
    In = 1,
    Out = 2,
    Count = 3,
};

struct pmWriteBufferImmediateParameter   // 0x10 bytes
{
    pmGpuVirtualAddress gpuAddress;                              // 0x00
    unsigned int value;                                          // 0x08
};

struct pmXYColor   // 0x8 bytes
{
    float x;                                                     // 0x00
    float y;                                                     // 0x04
};

struct pmXboxCaps   // 0x4 bytes
{
    unsigned int esram : 1;                                      // 0x00
};

struct pm_dx11::BaseCommand   // 0x10 bytes
{
    pm_dx11::OpCode op;                                          // 0x00
    unsigned int _commandSize;                                   // 0x04
    unsigned int _id;                                            // 0x08
    unsigned int _pad;                                           // 0x0C
};

struct pm_dx11::BeginAFRBufferUpdateCommand : pm_dx11::BaseCommand   // 0x20 bytes
{
    pm_dx11::Buffer* buffer;                                     // 0x10
    pmAFRUpdateAction action;                                    // 0x18
    static const pm_dx11::OpCode Op;
};

struct pm_dx11::BeginAFRTextureUpdateCommand : pm_dx11::BaseCommand   // 0x20 bytes
{
    ID3D11Resource* resource;                                    // 0x10
    pmAFRUpdateAction action;                                    // 0x18
    static const pm_dx11::OpCode Op;
};

struct pm_dx11::BeginGroupCommand : pm_dx11::BaseCommand   // 0x18 bytes
{
    const char* text;                                            // 0x10
    static const pm_dx11::OpCode Op;
};

struct pm_dx11::BeginOcclusionQueryCommand : pm_dx11::BaseCommand   // 0x20 bytes
{
    pm_dx11::OcclusionQueryPool* pool;                           // 0x10
    pmOcclusionQueryType type;                                   // 0x18
    unsigned int index;                                          // 0x1C
    static const pm_dx11::OpCode Op;
};

struct pm_dx11::BeginRenderPassCommand : pm_dx11::BaseCommand   // 0x30 bytes
{
    unsigned int colorAttachmentCount;                           // 0x10
    pmColorAttachment* colorAttachments;                         // 0x18
    pmDepthStencilAttachment* depthStencilAttachment;            // 0x20
    pm_dx11::OcclusionQueryPool* occlusionQueryPool;             // 0x28
    static const pm_dx11::OpCode Op;
};

struct pm_dx11::Buffer : pmBuffer   // 0x60 bytes
{
    pm_dx11::BufferElement* elements;                            // 0x10
    unsigned int cpuMemoryMapped : 1;                            // 0x18
    unsigned int elementCount : 7;                               // 0x18
    unsigned int cpuUpdateId : 24;                               // 0x18
    unsigned int gpuUpdateId : 24;                               // 0x1C
    unsigned int queueFlushId;                                   // 0x20
    pmPackedBufferDesc desc;                                     // 0x24
    void* cpuMemory;                                             // 0x30
    pmPersistentName name;                                       // 0x38
    Buffer(pm_dx11::Buffer&&);
    Buffer(const pm_dx11::Buffer&);
    Buffer();
    virtual ~Buffer();
    pm_dx11::Buffer& operator=(pm_dx11::Buffer&&);
    pm_dx11::Buffer& operator=(const pm_dx11::Buffer&);
};

struct pm_dx11::BufferElement   // 0x10 bytes
{
    ID3D11Buffer* resource;                                      // 0x00
    pmBufferUsage usage;                                         // 0x08
    unsigned int updateId : 24;                                  // 0x0C
    BufferElement();
};

struct pm_dx11::BufferView : pmBufferView   // 0x30 bytes
{
    pm_dx11::ResourceView<ID3D11ShaderResourceView> srv;         // 0x10
    const pm_dx11::Buffer* parent;                               // 0x20
    pmBufferUsage usage;                                         // 0x28
    BufferView(pm_dx11::BufferView&&);
    BufferView(const pm_dx11::BufferView&);
    BufferView();
    virtual ~BufferView();
    pm_dx11::BufferView& operator=(pm_dx11::BufferView&&);
    pm_dx11::BufferView& operator=(const pm_dx11::BufferView&);
};

struct pm_dx11::ClearDepthStencilViewCommand : pm_dx11::BaseCommand   // 0x28 bytes
{
    ID3D11DepthStencilView* dsv;                                 // 0x10
    unsigned int clearFlags;                                     // 0x18
    float depthValue;                                            // 0x1C
    unsigned char stencilValue;                                  // 0x20
    static const pm_dx11::OpCode Op;
};

struct pm_dx11::ClearRenderTargetViewCommand : pm_dx11::BaseCommand   // 0x28 bytes
{
    ID3D11RenderTargetView* rtv;                                 // 0x10
    float values[4];                                             // 0x18
    static const pm_dx11::OpCode Op;
};

struct pm_dx11::ClearUnorderedAccessViewFloatCommand : pm_dx11::BaseCommand   // 0x38 bytes
{
    ID3D11UnorderedAccessView* uav;                              // 0x10
    float values[4];                                             // 0x18
    const pm_dx11::Buffer* syncBuffer;                           // 0x28
    pmBufferUsage usage;                                         // 0x30
    static const pm_dx11::OpCode Op;
};

struct pm_dx11::ClearUnorderedAccessViewUintCommand : pm_dx11::BaseCommand   // 0x38 bytes
{
    ID3D11UnorderedAccessView* uav;                              // 0x10
    unsigned int values[4];                                      // 0x18
    const pm_dx11::Buffer* syncBuffer;                           // 0x28
    pmBufferUsage usage;                                         // 0x30
    static const pm_dx11::OpCode Op;
};

class pm_dx11::CmdList : pmCmdList, pm_dx11::CmdListImpl   // 0xE0 bytes
{
    CmdList(pm_dx11::CmdList&&);
    CmdList(const pm_dx11::CmdList&);
    CmdList(pm_dx11::Device*);
    virtual pmResult LogFmt(pmLogLevel, const char*, pmResult, const char*, ...);
    virtual void Begin(pmCmdPool*);
    virtual pmResult End();
    virtual bool IsRecording();
    virtual void Signal(pmGpuFence*, unsigned long long);
    virtual void Wait(pmGpuFence*, unsigned long long);
    virtual void Copy(const pmTexture*, const pmTexture*);
    virtual void Copy(const pmBuffer*, const pmBuffer*);
    virtual void Copy(const pmTexture*, const pmBuffer*, const pmBufferTextureCopy&);
    virtual void Copy(const pmBuffer*, const pmTexture*, const pmBufferTextureCopy&);
    virtual void Copy(const pmTexture*, const pmTexture*, const pmTextureCopy&);
    virtual void Copy(const pmBuffer*, const pmBuffer*, const pmBufferCopy&);
    virtual void Clear(const pmRWTextureView*, const unsigned int*);
    virtual void Clear(const pmRWTextureView*, const float*);
    virtual void Clear(const pmRWBufferView*, const unsigned int*);
    virtual void Clear(const pmRWBufferView*, const float*);
    virtual void Clear(const pmRenderTargetView*, pmClearPlane, float, unsigned char);
    virtual void Clear(const pmRenderTargetView*, const bcVec4&);
    virtual void Discard(const pmBuffer*);
    virtual void Discard(const pmTexture*);
    virtual void Resolve(const pmRenderTargetView*, const pmRenderTargetView*);
    virtual void ResetState();
    virtual void BeginRenderPass(const pmRenderPass&);
    virtual void EndRenderPass();
    virtual void GetFrameBufferDesc(pmFrameBufferDesc&);
    virtual void SetRenderRootSignature(const pmRootSignature*);
    virtual void SetRenderPipeline(const pmRenderPipeline*);
    virtual void SetRenderDescriptorTable(unsigned int, const pmDescriptorTable*);
    virtual void SetRenderConstantBuffer(unsigned int, const pmBuffer*, unsigned int, unsigned int);
    virtual void SetRenderConstantBufferView(unsigned int, const pmConstantBufferView*);
    virtual void SetRenderBufferViews(unsigned int, unsigned int, unsigned int, unsigned int, const pmBufferView* const*);
    virtual void SetRenderTextureViews(unsigned int, unsigned int, unsigned int, unsigned int, const pmTextureView* const*);
    virtual void SetRenderRWBufferViews(unsigned int, unsigned int, unsigned int, unsigned int, const pmRWBufferView* const*);
    virtual void SetRenderRWTextureViews(unsigned int, unsigned int, unsigned int, unsigned int, const pmRWTextureView* const*);
    virtual void SetRenderConstantBufferViews(unsigned int, unsigned int, unsigned int, unsigned int, const pmConstantBufferView* const*);
    virtual void SetRenderConstantBufferViews(unsigned int, unsigned int, unsigned int, unsigned int, const pmConstantBufferViewDesc*);
    virtual void SetRenderSamplers(unsigned int, unsigned int, unsigned int, unsigned int, const pmSampler* const*);
    virtual void SetIndexBuffer(const pmBuffer*, unsigned int, unsigned int, pmIndexType);
    virtual void SetVertexBuffers(unsigned int, unsigned int, const pmBuffer* const*, const unsigned int*, const unsigned int*, const unsigned int*);
    virtual void SetVertexBuffers(unsigned int, unsigned int, const pmVertexBufferFormat* const*, const pmBuffer* const*, const unsigned int*, const unsigned int*);
    virtual void SetStreamOutBuffers(unsigned int, const pmBuffer* const*, const unsigned int*, const unsigned int*);
    virtual void SetViewport(const pmViewport&);
    virtual void SetScissor(const pmRect&);
    virtual void SetStencilRef(unsigned char);
    virtual void SetBlendColor(float*);
    virtual void SetDepthBounds(float, float);
    virtual void SetShadingRate(pmShadingRate, const pmShadingRateCombinerOp*);
    virtual void SetShadingRateImage(const pmTexture*);
    virtual void Draw(const pmDrawArgs&);
    virtual void DrawIndexed(const pmDrawIndexedArgs&);
    virtual void DrawIndirect(const pmBuffer*, unsigned int, unsigned int, const pmBuffer*, unsigned int);
    virtual void DrawIndexedIndirect(const pmBuffer*, unsigned int, unsigned int, const pmBuffer*, unsigned int);
    virtual void DrawMesh(unsigned int, unsigned int, unsigned int);
    virtual void DrawMeshIndirect(const pmBuffer*, unsigned int);
    virtual void SetComputeRootSignature(const pmRootSignature*);
    virtual void SetComputePipeline(const pmComputePipeline*);
    virtual void SetComputeDescriptorTable(unsigned int, const pmDescriptorTable*);
    virtual void SetComputeConstantBuffer(unsigned int, const pmBuffer*, unsigned int, unsigned int);
    virtual void SetComputeConstantBufferView(unsigned int, const pmConstantBufferView*);
    virtual void SetComputeBufferViews(unsigned int, unsigned int, unsigned int, unsigned int, const pmBufferView* const*);
    virtual void SetComputeTextureViews(unsigned int, unsigned int, unsigned int, unsigned int, const pmTextureView* const*);
    virtual void SetComputeRWBufferViews(unsigned int, unsigned int, unsigned int, unsigned int, const pmRWBufferView* const*);
    virtual void SetComputeRWTextureViews(unsigned int, unsigned int, unsigned int, unsigned int, const pmRWTextureView* const*);
    virtual void SetComputeConstantBufferViews(unsigned int, unsigned int, unsigned int, unsigned int, const pmConstantBufferView* const*);
    virtual void SetComputeConstantBufferViews(unsigned int, unsigned int, unsigned int, unsigned int, const pmConstantBufferViewDesc*);
    virtual void SetComputeSamplers(unsigned int, unsigned int, unsigned int, unsigned int, const pmSampler* const*);
    virtual void Dispatch(unsigned int, unsigned int, unsigned int);
    virtual void DispatchIndirect(const pmBuffer*, unsigned int);
    virtual void BuildBottomAccel(const pmBuildBottomAccelArgs&);
    virtual void BuildBottomAccels(unsigned int, const pmBuildBottomAccelArgs*);
    virtual void BuildTopAccel(const pmBuildTopAccelArgs&);
    virtual void CopyAccel(const pmCopyAccelArgs&);
    virtual void DecompressBottomAccel(const pmDecompressBottomAccelArgs&);
    virtual void EmitAccelInfo(const pmEmitAccelInfoArgs&);
    virtual void EmitAccelCompactSize(const pmBuffer*, unsigned int, const pmBuffer*, unsigned int);
    virtual void SetRaytracingPipeline(const pmRaytracingPipeline*);
    virtual void TraceRays(const pmTraceRaysArgs&);
    virtual void Transition(const pmBuffer*, pmBufferState, pmBufferState);
    virtual void Transition(const pmTexture*, pmTextureState, pmTextureState, unsigned int);
    virtual void BeginTransition(const pmBuffer*, pmBufferState, pmBufferState);
    virtual void BeginTransition(const pmTexture*, pmTextureState, pmTextureState, unsigned int);
    virtual void EndTransition(const pmBuffer*, pmBufferState, pmBufferState);
    virtual void EndTransition(const pmTexture*, pmTextureState, pmTextureState, unsigned int);
    virtual void BeginGroupStatic(unsigned int, const char*);
    virtual void BeginGroupV(unsigned int, const char*, char*);
    virtual void EndGroup();
    virtual void SetMarkerStatic(unsigned int, const char*);
    virtual void SetMarkerV(unsigned int, const char*, char*);
    virtual void BeginOcclusionQuery(pmQueryPool*, pmOcclusionQueryType, unsigned int);
    virtual void EndOcclusionQuery(pmQueryPool*, pmOcclusionQueryType, unsigned int);
    virtual void WriteBeginQuery(pmQueryPool*, unsigned int);
    virtual void WriteEndQuery(pmQueryPool*, unsigned int);
    virtual void ResolveQueries(const pmQueryPool*, unsigned int, unsigned int, pmBuffer*, unsigned int);
    virtual void BeginAFRUpdate(pmBuffer*, pmAFRUpdateAction);
    virtual void BeginAFRUpdate(pmTexture*, pmAFRUpdateAction);
    virtual void EndAFRUpdate(pmBuffer*);
    virtual void EndAFRUpdate(pmTexture*);
    virtual void* GetNativeHandle();
    virtual void GenerateMips(const pmTexture*);
    virtual void ExecuteBundle(pmBundleCmdList*);
    virtual void ExecuteBundleIndirect(pmBuffer*, unsigned int, unsigned int, pmBuffer*, unsigned int);
    virtual void DxSetComputeDescriptorTable(unsigned int, const pmDescriptorTable*, unsigned int, unsigned int, unsigned int);
    virtual void DxSetRenderDescriptorTable(unsigned int, const pmDescriptorTable*, unsigned int, unsigned int, unsigned int);
    virtual void AftermathCheckStatus();
    virtual ~CmdList();
    pm_dx11::CmdList& operator=(pm_dx11::CmdList&&);
    pm_dx11::CmdList& operator=(const pm_dx11::CmdList&);
};

class pm_dx11::CmdListImpl   // 0xB8 bytes
{
    pmPersistentName m_name;                                     // 0x08
    pm_dx11::Device* m_device;                                   // 0x30
    pm_dx11::CmdPool* m_cmdPool;                                 // 0x38
    pmReplayList m_list;                                         // 0x40
    pmReplayList m_data;                                         // 0x68
    unsigned int m_cmdId;                                        // 0x90
    const pm_dx11::RootSignature* m_renderRootSignature;         // 0x98
    const pm_dx11::RootSignature* m_computeRootSignature;        // 0xA0
    pmFrameBufferDesc m_fb;                                      // 0xA8
    CmdListImpl(const pm_dx11::CmdListImpl&);
    CmdListImpl(pm_dx11::Device*);
    virtual ~CmdListImpl();   // slot 0
    virtual pmResult LogFmt(pmLogLevel, const char*, pmResult, const char*, ...) = 0;   // slot 1
    void Begin(pmCmdPool*);
    pmResult End();
    bool IsRecording();
    void Signal(pmGpuFence*, unsigned long long);
    void Wait(pmGpuFence*, unsigned long long);
    void Copy(const pmTexture*, const pmTexture*);
    void Copy(const pmBuffer*, const pmBuffer*);
    void Copy(const pmTexture*, const pmBuffer*, const pmBufferTextureCopy&);
    void Copy(const pmBuffer*, const pmTexture*, const pmBufferTextureCopy&);
    void Copy(const pmTexture*, const pmTexture*, const pmTextureCopy&);
    void Copy(const pmBuffer*, const pmBuffer*, const pmBufferCopy&);
    void Clear(const pmRWTextureView*, const unsigned int*);
    void Clear(const pmRWTextureView*, const float*);
    void Clear(const pmRWBufferView*, const unsigned int*);
    void Clear(const pmRWBufferView*, const float*);
    void Clear(const pmRenderTargetView*, pmClearPlane, float, unsigned char);
    void Clear(const pmRenderTargetView*, const bcVec4&);
    void Discard(const pmBuffer*);
    void Discard(const pmTexture*);
    void Resolve(const pmRenderTargetView*, const pmRenderTargetView*);
    void ResetState();
    void BeginRenderPass(const pmRenderPass&);
    void EndRenderPass();
    void GetFrameBufferDesc(pmFrameBufferDesc&);
    void SetRenderRootSignature(const pmRootSignature*);
    void SetRenderPipeline(const pmRenderPipeline*);
    void SetRenderDescriptorTable(unsigned int, const pmDescriptorTable*);
    void SetRenderConstantBuffer(unsigned int, const pmBuffer*, unsigned int, unsigned int);
    void SetRenderConstantBufferView(unsigned int, const pmConstantBufferView*);
    void SetRenderBufferViews(unsigned int, unsigned int, unsigned int, unsigned int, const pmBufferView* const*);
    void SetRenderTextureViews(unsigned int, unsigned int, unsigned int, unsigned int, const pmTextureView* const*);
    void SetRenderRWBufferViews(unsigned int, unsigned int, unsigned int, unsigned int, const pmRWBufferView* const*);
    void SetRenderRWTextureViews(unsigned int, unsigned int, unsigned int, unsigned int, const pmRWTextureView* const*);
    void SetRenderConstantBufferViews(unsigned int, unsigned int, unsigned int, unsigned int, const pmConstantBufferView* const*);
    void SetRenderConstantBufferViews(unsigned int, unsigned int, unsigned int, unsigned int, const pmConstantBufferViewDesc*);
    void SetRenderSamplers(unsigned int, unsigned int, unsigned int, unsigned int, const pmSampler* const*);
    void SetIndexBuffer(const pmBuffer*, unsigned int, unsigned int, pmIndexType);
    void SetVertexBuffers(unsigned int, unsigned int, const pmBuffer* const*, const unsigned int*, const unsigned int*, const unsigned int*);
    void SetVertexBuffers(unsigned int, unsigned int, const pmVertexBufferFormat* const*, const pmBuffer* const*, const unsigned int*, const unsigned int*);
    void SetStreamOutBuffers(unsigned int, const pmBuffer* const*, const unsigned int*, const unsigned int*);
    void SetViewport(const pmViewport&);
    void SetScissor(const pmRect&);
    void SetStencilRef(unsigned char);
    void SetBlendColor(float*);
    void SetDepthBounds(float, float);
    void SetShadingRate(pmShadingRate, const pmShadingRateCombinerOp*);
    void SetShadingRateImage(const pmTexture*);
    void Draw(const pmDrawArgs&);
    void DrawIndexed(const pmDrawIndexedArgs&);
    void DrawIndirect(const pmBuffer*, unsigned int, unsigned int, const pmBuffer*, unsigned int);
    void DrawIndexedIndirect(const pmBuffer*, unsigned int, unsigned int, const pmBuffer*, unsigned int);
    void DrawMesh(unsigned int, unsigned int, unsigned int);
    void DrawMeshIndirect(const pmBuffer*, unsigned int);
    void SetComputeRootSignature(const pmRootSignature*);
    void SetComputePipeline(const pmComputePipeline*);
    void SetComputeDescriptorTable(unsigned int, const pmDescriptorTable*);
    void SetComputeConstantBuffer(unsigned int, const pmBuffer*, unsigned int, unsigned int);
    void SetComputeConstantBufferView(unsigned int, const pmConstantBufferView*);
    void SetComputeBufferViews(unsigned int, unsigned int, unsigned int, unsigned int, const pmBufferView* const*);
    void SetComputeTextureViews(unsigned int, unsigned int, unsigned int, unsigned int, const pmTextureView* const*);
    void SetComputeRWBufferViews(unsigned int, unsigned int, unsigned int, unsigned int, const pmRWBufferView* const*);
    void SetComputeRWTextureViews(unsigned int, unsigned int, unsigned int, unsigned int, const pmRWTextureView* const*);
    void SetComputeConstantBufferViews(unsigned int, unsigned int, unsigned int, unsigned int, const pmConstantBufferView* const*);
    void SetComputeConstantBufferViews(unsigned int, unsigned int, unsigned int, unsigned int, const pmConstantBufferViewDesc*);
    void SetComputeSamplers(unsigned int, unsigned int, unsigned int, unsigned int, const pmSampler* const*);
    void Dispatch(unsigned int, unsigned int, unsigned int);
    void DispatchIndirect(const pmBuffer*, unsigned int);
    void BuildBottomAccel(const pmBuildBottomAccelArgs&);
    void BuildBottomAccels(unsigned int, const pmBuildBottomAccelArgs*);
    void BuildTopAccel(const pmBuildTopAccelArgs&);
    void CopyAccel(const pmCopyAccelArgs&);
    void DecompressBottomAccel(const pmDecompressBottomAccelArgs&);
    void EmitAccelInfo(const pmEmitAccelInfoArgs&);
    void EmitAccelCompactSize(const pmBuffer*, unsigned int, const pmBuffer*, unsigned int);
    void SetRaytracingPipeline(const pmRaytracingPipeline*);
    void TraceRays(const pmTraceRaysArgs&);
    void Transition(const pmBuffer*, pmBufferState, pmBufferState);
    void Transition(const pmTexture*, pmTextureState, pmTextureState, unsigned int);
    void BeginTransition(const pmBuffer*, pmBufferState, pmBufferState);
    void BeginTransition(const pmTexture*, pmTextureState, pmTextureState, unsigned int);
    void EndTransition(const pmBuffer*, pmBufferState, pmBufferState);
    void EndTransition(const pmTexture*, pmTextureState, pmTextureState, unsigned int);
    void BeginGroupStatic(unsigned int, const char*);
    void BeginGroupV(unsigned int, const char*, char*);
    void EndGroup();
    void SetMarkerStatic(unsigned int, const char*);
    void SetMarkerV(unsigned int, const char*, char*);
    void BeginOcclusionQuery(pmQueryPool*, pmOcclusionQueryType, unsigned int);
    void EndOcclusionQuery(pmQueryPool*, pmOcclusionQueryType, unsigned int);
    void WriteBeginQuery(pmQueryPool*, unsigned int);
    void WriteEndQuery(pmQueryPool*, unsigned int);
    void ResolveQueries(const pmQueryPool*, unsigned int, unsigned int, pmBuffer*, unsigned int);
    void BeginAFRUpdate(pmBuffer*, pmAFRUpdateAction);
    void BeginAFRUpdate(pmTexture*, pmAFRUpdateAction);
    void EndAFRUpdate(pmBuffer*);
    void EndAFRUpdate(pmTexture*);
    void* GetNativeHandle();
    void GenerateMips(const pmTexture*);
    void ExecuteBundle(pmBundleCmdList*);
    void ExecuteBundleIndirect(pmBuffer*, unsigned int, unsigned int, pmBuffer*, unsigned int);
    void DxSetComputeDescriptorTable(unsigned int, const pmDescriptorTable*, unsigned int, unsigned int, unsigned int);
    void DxSetRenderDescriptorTable(unsigned int, const pmDescriptorTable*, unsigned int, unsigned int, unsigned int);
    void AftermathCheckStatus();
    pmResult MakeResult(HRESULT);
    pm_dx11::CmdListImpl& operator=(const pm_dx11::CmdListImpl&);
};

struct pm_dx11::CmdPool : pmCmdPool   // 0x60 bytes
{
    pm_dx11::Device* device;                                     // 0x10
    pmReplayAllocator allocator;                                 // 0x18
    bcHashMap<unsigned __int64,pm_dx11::StagingTextureGroup,bcHash<unsigned __int64>,bcHashKeyDefaultEqual<unsigned __int64> > stagingTextureGroups; // 0x30
    CmdPool(pm_dx11::CmdPool&&);
    CmdPool(const pm_dx11::CmdPool&);
    CmdPool(bcMemoryAllocator&);
    virtual ~CmdPool();
    pm_dx11::CmdPool& operator=(pm_dx11::CmdPool&&);
    pm_dx11::CmdPool& operator=(const pm_dx11::CmdPool&);
};

class pm_dx11::CmdQueue : pmCmdQueue, pm_dx11::CmdQueueImpl   // 0x148 bytes
{
    CmdQueue(const pm_dx11::CmdQueue&);
    CmdQueue(pm_dx11::Device*);
    virtual pmResult LogFmt(pmLogLevel, const char*, pmResult, const char*, ...);
    virtual void PreDispatch(pm_dx11::ReplayState&);
    virtual void PreDraw(pm_dx11::ReplayState&);
    virtual unsigned long long GetTimeFreqTicksPerSec();
    virtual void* GetNativeHandle();
    virtual void Signal(pmGpuFence*, unsigned long long);
    virtual void Signal(pmCpuFence*);
    virtual void Wait(pmGpuFence*, unsigned long long);
    virtual pmResult Flush();
    virtual pmResult Finish();
    virtual void Shutdown();
    virtual void Submit(pmCmdList*);
    virtual pmResult Present(pmSwapChain*, unsigned int*);
    virtual ~CmdQueue();
    pmResult Init(const pmCmdQueueDesc&);
    void Cleanup();
    pm_dx11::CmdQueue& operator=(const pm_dx11::CmdQueue&);
};

class pm_dx11::CmdQueueImpl   // 0x128 bytes
{
    ID3D11DeviceContext* m_context;                              // 0x08
    ID3D11DeviceContext1* m_context1;                            // 0x10
    ID3DUserDefinedAnnotation* m_perf;                           // 0x18
    pmResult m_lastPresentResult;                                // 0x20
    pmPersistentName m_name;                                     // 0x28
    pm_dx11::Device* m_device;                                   // 0x50
    pm_dx11::Extension* m_ext;                                   // 0x58
    pm_dx11::CpuFence m_cpuFence;                                // 0x60
    bcVector<char> m_groupNamesStorage;                          // 0xB0
    bcVector<unsigned int> m_groupNamesOffset;                   // 0xC8
    bcVector<char const *> m_groupStack;                         // 0xE0
    bcVector<pm_dx11::CpuFence::OcclusionResolve> m_occlusionResolves; // 0xF8
    bcVector<pm_dx11::CpuFence::TimestampResolve> m_timestampResolves; // 0x110
    CmdQueueImpl(const pm_dx11::CmdQueueImpl&);
    CmdQueueImpl(pm_dx11::Device*);
    virtual ~CmdQueueImpl();   // slot 0
    virtual pmResult LogFmt(pmLogLevel, const char*, pmResult, const char*, ...) = 0;   // slot 1
    virtual void PreDispatch(pm_dx11::ReplayState&) = 0;   // slot 2
    virtual void PreDraw(pm_dx11::ReplayState&) = 0;   // slot 3
    pmResult Init(const pmCmdQueueDesc&);
    void Cleanup();
    unsigned long long GetTimeFreqTicksPerSec();
    void Signal(pmGpuFence*, unsigned long long);
    void Signal(pmCpuFence*);
    void Wait(pmGpuFence*, unsigned long long);
    pmResult Flush();
    pmResult Finish();
    void Shutdown();
    void Submit(pm_dx11::CmdListImpl*);
    void ExecutePresent(pm_dx11::SwapChain*);
    pmResult Present(pmSwapChain*, unsigned int*);
    pmResult MakeResult(HRESULT);
    void ExecuteReplayList(pmReplayList*, pm_dx11::CmdPool*);
    void ExecuteSignal(pm_dx11::CpuFence*);
    ID3D11Buffer* UploadConstants(const pm_dx11::Buffer*, unsigned int, unsigned int, unsigned int);
    pm_dx11::CmdQueueImpl& operator=(const pm_dx11::CmdQueueImpl&);
};

class pm_dx11::ComputeCmdList : pmComputeCmdList, pm_dx11::CmdListImpl   // 0xE0 bytes
{
    ComputeCmdList(pm_dx11::ComputeCmdList&&);
    ComputeCmdList(const pm_dx11::ComputeCmdList&);
    ComputeCmdList(pm_dx11::Device*);
    virtual pmResult LogFmt(pmLogLevel, const char*, pmResult, const char*, ...);
    virtual void Begin(pmCmdPool*);
    virtual pmResult End();
    virtual bool IsRecording();
    virtual void Signal(pmGpuFence*, unsigned long long);
    virtual void Wait(pmGpuFence*, unsigned long long);
    virtual void Copy(const pmTexture*, const pmTexture*);
    virtual void Copy(const pmBuffer*, const pmBuffer*);
    virtual void Copy(const pmTexture*, const pmBuffer*, const pmBufferTextureCopy&);
    virtual void Copy(const pmBuffer*, const pmTexture*, const pmBufferTextureCopy&);
    virtual void Copy(const pmTexture*, const pmTexture*, const pmTextureCopy&);
    virtual void Copy(const pmBuffer*, const pmBuffer*, const pmBufferCopy&);
    virtual void Clear(const pmRWTextureView*, const unsigned int*);
    virtual void Clear(const pmRWTextureView*, const float*);
    virtual void Clear(const pmRWBufferView*, const unsigned int*);
    virtual void Clear(const pmRWBufferView*, const float*);
    virtual void Discard(const pmBuffer*);
    virtual void Discard(const pmTexture*);
    virtual void SetComputeRootSignature(const pmRootSignature*);
    virtual void SetComputePipeline(const pmComputePipeline*);
    virtual void SetComputeDescriptorTable(unsigned int, const pmDescriptorTable*);
    virtual void SetComputeConstantBuffer(unsigned int, const pmBuffer*, unsigned int, unsigned int);
    virtual void SetComputeConstantBufferView(unsigned int, const pmConstantBufferView*);
    virtual void SetComputeBufferViews(unsigned int, unsigned int, unsigned int, unsigned int, const pmBufferView* const*);
    virtual void SetComputeTextureViews(unsigned int, unsigned int, unsigned int, unsigned int, const pmTextureView* const*);
    virtual void SetComputeRWBufferViews(unsigned int, unsigned int, unsigned int, unsigned int, const pmRWBufferView* const*);
    virtual void SetComputeRWTextureViews(unsigned int, unsigned int, unsigned int, unsigned int, const pmRWTextureView* const*);
    virtual void SetComputeConstantBufferViews(unsigned int, unsigned int, unsigned int, unsigned int, const pmConstantBufferView* const*);
    virtual void SetComputeConstantBufferViews(unsigned int, unsigned int, unsigned int, unsigned int, const pmConstantBufferViewDesc*);
    virtual void SetComputeSamplers(unsigned int, unsigned int, unsigned int, unsigned int, const pmSampler* const*);
    virtual void Dispatch(unsigned int, unsigned int, unsigned int);
    virtual void DispatchIndirect(const pmBuffer*, unsigned int);
    virtual void BuildBottomAccel(const pmBuildBottomAccelArgs&);
    virtual void BuildBottomAccels(unsigned int, const pmBuildBottomAccelArgs*);
    virtual void BuildTopAccel(const pmBuildTopAccelArgs&);
    virtual void CopyAccel(const pmCopyAccelArgs&);
    virtual void DecompressBottomAccel(const pmDecompressBottomAccelArgs&);
    virtual void EmitAccelInfo(const pmEmitAccelInfoArgs&);
    virtual void EmitAccelCompactSize(const pmBuffer*, unsigned int, const pmBuffer*, unsigned int);
    virtual void SetRaytracingPipeline(const pmRaytracingPipeline*);
    virtual void TraceRays(const pmTraceRaysArgs&);
    virtual void Transition(const pmBuffer*, pmBufferState, pmBufferState);
    virtual void Transition(const pmTexture*, pmTextureState, pmTextureState, unsigned int);
    virtual void BeginTransition(const pmBuffer*, pmBufferState, pmBufferState);
    virtual void BeginTransition(const pmTexture*, pmTextureState, pmTextureState, unsigned int);
    virtual void EndTransition(const pmBuffer*, pmBufferState, pmBufferState);
    virtual void EndTransition(const pmTexture*, pmTextureState, pmTextureState, unsigned int);
    virtual void BeginGroupStatic(unsigned int, const char*);
    virtual void BeginGroupV(unsigned int, const char*, char*);
    virtual void EndGroup();
    virtual void SetMarkerStatic(unsigned int, const char*);
    virtual void SetMarkerV(unsigned int, const char*, char*);
    virtual void WriteBeginQuery(pmQueryPool*, unsigned int);
    virtual void WriteEndQuery(pmQueryPool*, unsigned int);
    virtual void ResolveQueries(const pmQueryPool*, unsigned int, unsigned int, pmBuffer*, unsigned int);
    virtual void BeginAFRUpdate(pmBuffer*, pmAFRUpdateAction);
    virtual void BeginAFRUpdate(pmTexture*, pmAFRUpdateAction);
    virtual void EndAFRUpdate(pmBuffer*);
    virtual void EndAFRUpdate(pmTexture*);
    virtual void DxSetComputeDescriptorTable(unsigned int, const pmDescriptorTable*, unsigned int, unsigned int, unsigned int);
    virtual void AftermathCheckStatus();
    virtual void* GetNativeHandle();
    virtual ~ComputeCmdList();
    pm_dx11::ComputeCmdList& operator=(pm_dx11::ComputeCmdList&&);
    pm_dx11::ComputeCmdList& operator=(const pm_dx11::ComputeCmdList&);
};

class pm_dx11::ComputeCmdQueue : pmComputeCmdQueue, pm_dx11::CmdQueueImpl   // 0x148 bytes
{
    ComputeCmdQueue(const pm_dx11::ComputeCmdQueue&);
    ComputeCmdQueue(pm_dx11::Device*);
    virtual pmResult LogFmt(pmLogLevel, const char*, pmResult, const char*, ...);
    virtual void PreDispatch(pm_dx11::ReplayState&);
    virtual void PreDraw(pm_dx11::ReplayState&);
    virtual unsigned long long GetTimeFreqTicksPerSec();
    virtual void* GetNativeHandle();
    virtual void Signal(pmGpuFence*, unsigned long long);
    virtual void Signal(pmCpuFence*);
    virtual void Wait(pmGpuFence*, unsigned long long);
    virtual pmResult Flush();
    virtual pmResult Finish();
    virtual void Shutdown();
    virtual void Submit(pmComputeCmdList*);
    virtual ~ComputeCmdQueue();
    pmResult Init(const pmCmdQueueDesc&);
    void Cleanup();
    pm_dx11::ComputeCmdQueue& operator=(const pm_dx11::ComputeCmdQueue&);
};

struct pm_dx11::ComputePipeline : pmComputePipeline   // 0x58 bytes
{
    ID3D11ComputeShader* cs;                                     // 0x10
    pm_dx11::ComputeResourcesMasks resourcesMasks;               // 0x18
    pmPersistentName name;                                       // 0x30
    ComputePipeline(pm_dx11::ComputePipeline&&);
    ComputePipeline(const pm_dx11::ComputePipeline&);
    ComputePipeline();
    virtual ~ComputePipeline();
    pm_dx11::ComputePipeline& operator=(pm_dx11::ComputePipeline&&);
    pm_dx11::ComputePipeline& operator=(const pm_dx11::ComputePipeline&);
};

struct pm_dx11::ComputeResourcesMasks   // 0x18 bytes
{
    unsigned long long srv;                                      // 0x00
    unsigned long long uav;                                      // 0x08
    unsigned long long cb;                                       // 0x10
};

struct pm_dx11::ComputeUnorderedAccessViewCache : pm_dx11::ResourceViewCache<pm_dx11::ComputeUnorderedAccessViewCache,ID3D11UnorderedAccessView,64>   // 0x1030 bytes
{
    ComputeUnorderedAccessViewCache(pm_dx11::Device*);
    static void SetViews(ID3D11DeviceContext*, unsigned int, unsigned int, ID3D11UnorderedAccessView* const*);
};

struct pm_dx11::ConstantBufferView   // 0x10 bytes
{
    const pm_dx11::Buffer* buffer;                               // 0x00
    unsigned int firstConstant;                                  // 0x08
    unsigned int countConstants;                                 // 0x0C
};

class pm_dx11::ConstantBufferViewCache   // 0x250 bytes
{
    const bool m_deviceLocalConstantBufferOffsets;               // 0x00
    const pmShaderStage m_stage;                                 // 0x01
    pm_dx11::ConstantBufferViewCache::ViewToSet m_updates[14];   // 0x08
    unsigned int m_updatesSize;                                  // 0x158
    pm_dx11::ConstantBufferView m_inDevice[14];                  // 0x160
    unsigned long long m_isValid;                                // 0x240
    pm_dx11::Device* m_device;                                   // 0x248
    ConstantBufferViewCache(pm_dx11::Device*, pmShaderStage);
    void Set(unsigned int, unsigned int, const pm_dx11::DescriptorTableEntry*, ID3D11DeviceContext*);
    void DeletePendingUpdates();
};

struct pm_dx11::ConstantBufferViewCache::ViewToSet   // 0x18 bytes
{
    pm_dx11::ConstantBufferView view;                            // 0x00
    unsigned int slot;                                           // 0x10
};

struct pm_dx11::ConstantBufferViewObj : pmConstantBufferView   // 0x48 bytes
{
    const pm_dx11::Buffer* buffer;                               // 0x10
    unsigned int offset;                                         // 0x18
    unsigned int size;                                           // 0x1C
    pmPersistentName name;                                       // 0x20
    ConstantBufferViewObj(pm_dx11::ConstantBufferViewObj&&);
    ConstantBufferViewObj(const pm_dx11::ConstantBufferViewObj&);
    ConstantBufferViewObj();
    virtual ~ConstantBufferViewObj();
    pm_dx11::ConstantBufferViewObj& operator=(pm_dx11::ConstantBufferViewObj&&);
    pm_dx11::ConstantBufferViewObj& operator=(const pm_dx11::ConstantBufferViewObj&);
};

struct pm_dx11::CopyBufferResourceCommand : pm_dx11::BaseCommand   // 0x20 bytes
{
    const pm_dx11::Buffer* srcBuffer;                            // 0x10
    const pm_dx11::Buffer* dstBuffer;                            // 0x18
    static const pm_dx11::OpCode Op;
};

struct pm_dx11::CopyBufferToBufferCommand : pm_dx11::BaseCommand   // 0x30 bytes
{
    const pm_dx11::Buffer* srcBuffer;                            // 0x10
    const pm_dx11::Buffer* dstBuffer;                            // 0x18
    pmBufferCopy region;                                         // 0x20
    static const pm_dx11::OpCode Op;
};

struct pm_dx11::CopyBufferToTextureCommand : pm_dx11::BaseCommand   // 0x48 bytes
{
    const pm_dx11::Buffer* srcBuffer;                            // 0x10
    const pm_dx11::Texture* dstTexture;                          // 0x18
    pmBufferTextureCopy region;                                  // 0x20
    static const pm_dx11::OpCode Op;
};

class pm_dx11::CopyCmdList : pmCopyCmdList, pm_dx11::CmdListImpl   // 0xE0 bytes
{
    CopyCmdList(pm_dx11::CopyCmdList&&);
    CopyCmdList(const pm_dx11::CopyCmdList&);
    CopyCmdList(pm_dx11::Device*);
    virtual pmResult LogFmt(pmLogLevel, const char*, pmResult, const char*, ...);
    virtual void Begin(pmCmdPool*);
    virtual pmResult End();
    virtual bool IsRecording();
    virtual void Signal(pmGpuFence*, unsigned long long);
    virtual void Wait(pmGpuFence*, unsigned long long);
    virtual void Copy(const pmTexture*, const pmTexture*);
    virtual void Copy(const pmBuffer*, const pmBuffer*);
    virtual void Copy(const pmTexture*, const pmBuffer*, const pmBufferTextureCopy&);
    virtual void Copy(const pmBuffer*, const pmTexture*, const pmBufferTextureCopy&);
    virtual void Copy(const pmTexture*, const pmTexture*, const pmTextureCopy&);
    virtual void Copy(const pmBuffer*, const pmBuffer*, const pmBufferCopy&);
    virtual void BeginGroupStatic(unsigned int, const char*);
    virtual void BeginGroupV(unsigned int, const char*, char*);
    virtual void EndGroup();
    virtual void SetMarkerStatic(unsigned int, const char*);
    virtual void SetMarkerV(unsigned int, const char*, char*);
    virtual void AftermathCheckStatus();
    virtual void* GetNativeHandle();
    virtual ~CopyCmdList();
    pm_dx11::CopyCmdList& operator=(pm_dx11::CopyCmdList&&);
    pm_dx11::CopyCmdList& operator=(const pm_dx11::CopyCmdList&);
};

class pm_dx11::CopyCmdQueue : pmCopyCmdQueue, pm_dx11::CmdQueueImpl   // 0x148 bytes
{
    CopyCmdQueue(const pm_dx11::CopyCmdQueue&);
    CopyCmdQueue(pm_dx11::Device*);
    virtual pmResult LogFmt(pmLogLevel, const char*, pmResult, const char*, ...);
    virtual void PreDispatch(pm_dx11::ReplayState&);
    virtual void PreDraw(pm_dx11::ReplayState&);
    virtual unsigned long long GetTimeFreqTicksPerSec();
    virtual void* GetNativeHandle();
    virtual void Signal(pmGpuFence*, unsigned long long);
    virtual void Signal(pmCpuFence*);
    virtual void Wait(pmGpuFence*, unsigned long long);
    virtual pmResult Flush();
    virtual pmResult Finish();
    virtual void Shutdown();
    virtual void Submit(pmCopyCmdList*);
    virtual ~CopyCmdQueue();
    pmResult Init(const pmCmdQueueDesc&);
    void Cleanup();
    pm_dx11::CopyCmdQueue& operator=(const pm_dx11::CopyCmdQueue&);
};

struct pm_dx11::CopyTextureResourceCommand : pm_dx11::BaseCommand   // 0x20 bytes
{
    const pm_dx11::Texture* srcTexture;                          // 0x10
    const pm_dx11::Texture* dstTexture;                          // 0x18
    static const pm_dx11::OpCode Op;
};

struct pm_dx11::CopyTextureToBufferCommand : pm_dx11::BaseCommand   // 0x48 bytes
{
    const pm_dx11::Texture* srcTexture;                          // 0x10
    const pm_dx11::Buffer* dstBuffer;                            // 0x18
    pmBufferTextureCopy region;                                  // 0x20
    static const pm_dx11::OpCode Op;
};

struct pm_dx11::CopyTextureToTextureCommand : pm_dx11::BaseCommand   // 0x58 bytes
{
    const pm_dx11::Texture* srcTexture;                          // 0x10
    const pm_dx11::Texture* dstTexture;                          // 0x18
    pmTextureCopy region;                                        // 0x20
    static const pm_dx11::OpCode Op;
};

struct pm_dx11::CpuFence : pmCpuFence   // 0x50 bytes
{
    ID3D11Query* query;                                          // 0x10
    pm_dx11::CpuFenceState state;                                // 0x18
    bcVector<pm_dx11::CpuFence::OcclusionResolve> occlusionResolves; // 0x20
    bcVector<pm_dx11::CpuFence::TimestampResolve> timestampResolves; // 0x38
    CpuFence(pm_dx11::CpuFence&&);
    CpuFence(const pm_dx11::CpuFence&);
    CpuFence(bcMemoryAllocator&);
    virtual ~CpuFence();
    pm_dx11::CpuFence& operator=(pm_dx11::CpuFence&&);
    pm_dx11::CpuFence& operator=(const pm_dx11::CpuFence&);
};

struct pm_dx11::CpuFence::OcclusionResolve   // 0x28 bytes
{
    const pm_dx11::Buffer* buffer;                               // 0x00
    unsigned int bufferOffset;                                   // 0x08
    bcVector<ID3D11Query *> queries;                             // 0x10
    OcclusionResolve(pm_dx11::CpuFence::OcclusionResolve&&);
    OcclusionResolve(const pm_dx11::CpuFence::OcclusionResolve&);
    OcclusionResolve(bcMemoryAllocator&);
    ~OcclusionResolve();
    pm_dx11::CpuFence::OcclusionResolve& operator=(pm_dx11::CpuFence::OcclusionResolve&&);
    pm_dx11::CpuFence::OcclusionResolve& operator=(const pm_dx11::CpuFence::OcclusionResolve&);
};

struct pm_dx11::CpuFence::TimestampResolve   // 0x20 bytes
{
    const pm_dx11::TimestampQueryPool* pool;                     // 0x00
    const pm_dx11::Buffer* buffer;                               // 0x08
    unsigned int index;                                          // 0x10
    unsigned int count;                                          // 0x14
    unsigned int bufferOffset;                                   // 0x18
    TimestampResolve();
};

enum pm_dx11::CpuFenceState : int
{
    NotStarted = 0,
    InFlight = 1,
    Completed = 2,
    Failed = 3,
};

struct pm_dx11::DepthBoundsTestState   // 0xC bytes
{
    float min;                                                   // 0x00
    float max;                                                   // 0x04
    bool enable;                                                 // 0x08
};

struct pm_dx11::DescriptorRange   // 0x14 bytes
{
    pm_dx11::OpCode op;                                          // 0x00
    pmShaderStage stage;                                         // 0x04
    unsigned int registerIndex;                                  // 0x08
    unsigned int count;                                          // 0x0C
    unsigned int entryIndex;                                     // 0x10
};

struct pm_dx11::DescriptorTable : pmDescriptorTable   // 0x30 bytes
{
    pm_dx11::DescriptorTableEntry* entries;                      // 0x10
    unsigned int entryCount;                                     // 0x18
    pm_dx11::DescriptorTable::Range* ranges;                     // 0x20
    unsigned int rangeCount;                                     // 0x28
    DescriptorTable(pm_dx11::DescriptorTable&&);
    DescriptorTable(const pm_dx11::DescriptorTable&);
    DescriptorTable();
    virtual ~DescriptorTable();
    pm_dx11::DescriptorTable& operator=(pm_dx11::DescriptorTable&&);
    pm_dx11::DescriptorTable& operator=(const pm_dx11::DescriptorTable&);
};

struct pm_dx11::DescriptorTable::Range   // 0x8 bytes
{
    unsigned int offset;                                         // 0x00
    unsigned int count;                                          // 0x04
};

struct pm_dx11::DescriptorTableEntry   // 0x20 bytes
{
    pm_dx11::ResourceView<ID3D11ShaderResourceView> srv;         // 0x00
    pm_dx11::ResourceView<ID3D11UnorderedAccessView> uav;        // 0x00
    pm_dx11::ConstantBufferView cbv;                             // 0x00
    ID3D11SamplerState* sampler;                                 // 0x00
    const pm_dx11::Buffer* syncBuffer;                           // 0x10
    pmBufferUsage usage;                                         // 0x18
    DescriptorTableEntry();
};

class pm_dx11::Device : pmDevice   // 0x4B8 bytes
{
    pm_dx11::Instance* m_instance;                               // 0x20
    const pm_dxgi::Gpu* m_gpu;                                   // 0x28
    bcMutex m_deviceMutex;                                       // 0x30
    bcMutex m_uploadMutex;                                       // 0x38
    pm_dx11::DeviceObjects m_device;                             // 0x40
    pmDeviceCaps m_caps;                                         // 0x100
    D3D_FEATURE_LEVEL m_featureLevel;                            // 0x368
    ID3D11DeviceContext* m_uploadContext;                        // 0x370
    ID3DUserDefinedAnnotation* m_perf;                           // 0x378
    ID3D11InfoQueue* m_infoQueue;                                // 0x380
    pm_dx11::CmdQueue* m_cmdQueues;                              // 0x388
    pm_dx11::ComputeCmdQueue* m_computeCmdQueues;                // 0x390
    pm_dx11::CopyCmdQueue* m_copyCmdQueues;                      // 0x398
    unsigned char m_cmdQueueCount;                               // 0x3A0
    unsigned char m_computeCmdQueueCount;                        // 0x3A1
    unsigned char m_copyCmdQueueCount;                           // 0x3A2
    bool m_uploadContextHasData;                                 // 0x3A3
    unsigned int m_maxFrameLatency;                              // 0x3A4
    void*(*)(pmDevice*, const pmHeapDesc&, pmHeapMemoryAllocationRequest*) m_fnAllocateHeapMemory; // 0x3A8
    void(*)(void*, pmDevice*, const pmHeapDesc&, pmHeapMemoryAllocationRequest*) m_fnFreeHeapMemory; // 0x3B0
    unsigned int m_heapMemoryCallbackUserDataSize;               // 0x3B8
    bool m_mapNoOverwriteOnDynamicBufferSRV;                     // 0x3BC
    bool m_mapNoOverwriteOnDynamicConstantBuffer;                // 0x3BD
    bcHashMap<unsigned int,ID3D11Buffer *,bcHash<unsigned int>,bcHashKeyDefaultEqual<unsigned int> > m_constantBuffers; // 0x3C0
    bcHashMap<void *,unsigned long,bcHash<void *>,bcHashKeyDefaultEqual<void *> > m_videoBudgetChangeEvents; // 0x3F0
    bool m_useAsyncThread;                                       // 0x420
    bool m_asyncThreadShutdown;                                  // 0x421
    unsigned long long m_renderStartMarkerDirty;                 // 0x428
    unsigned long long m_presentStartMarkerDirty;                // 0x430
    bcDuration m_asyncThreadHeartBeatThrottle;                   // 0x438
    bcThread m_asyncThread;                                      // 0x440
    bcAtomic<pm_dx11::QueueAction *> m_queueActionHead;          // 0x458
    bcAtomic<pm_dx11::QueueAction *> m_queueActionFreeList;      // 0x460
    unsigned int m_queueFlushCount;                              // 0x468
    unsigned int m_queueFlushFinishedCount;                      // 0x46C
    int m_threadWaitingRefCount;                                 // 0x470
    bcTime<bcHighResolutionClockTag> m_lastHeartbeat;            // 0x478
    bcVector<pm_dx11::CpuFence *> m_cpuFences;                   // 0x480
    bcMutex m_asyncMutex;                                        // 0x498
    bcConditionVariable m_asyncCV;                               // 0x4A0
    bcMutex m_asyncQueueMutex;                                   // 0x4A8
    bcConditionVariable m_asyncQueueCV;                          // 0x4B0
    Device(pm_dx11::Instance*, const pm_dxgi::Gpu*, const pmDeviceDesc&);
    virtual ~Device();
    pmResult Init(const pm_dxgi::Gpu*, const pmDeviceDesc&, pm_api::DeviceData&);
    void Cleanup();
    void ConfigureInfoQueue();
    pmResult CreateQueues(unsigned int, const pmCmdQueueDesc*);
    virtual pmResult CreateBuffer(const pmMemoryAddress&, const pmBufferDesc&, pmBufferState, pmBuffer**);
    virtual pmResult CreateBuffer(const pmBufferDesc&, pmBufferState, pmBuffer**);
    virtual pmResult CreateBufferView(const pmBufferViewDesc&, pmBufferView**);
    virtual pmResult CreateConstantBufferView(const pmConstantBufferViewDesc&, pmConstantBufferView**);
    virtual pmResult CreateBundleCmdList(const pmBundleCmdListDesc&, pmBundleCmdList**);
    virtual pmResult CreateCmdList(const _pmCmdListDescBase<pmCmdQueue>&, pmCmdList**);
    virtual pmResult CreateComputeCmdList(const _pmCmdListDescBase<pmComputeCmdQueue>&, pmComputeCmdList**);
    virtual pmResult CreateCopyCmdList(const _pmCmdListDescBase<pmCopyCmdQueue>&, pmCopyCmdList**);
    virtual pmResult CreateCmdPool(const pmCmdPoolDesc&, pmCmdPool**);
    virtual pmResult CreateComputePipeline(const pmComputePipelineDesc&, pmComputePipeline**);
    virtual pmResult CreateComputePipelineAsync(const pmComputePipelineDesc&, void(*)(pmComputePipeline*, pmResult, void*), void*);
    virtual pmResult CreateCpuFence(const pmCpuFenceDesc&, pmCpuFence**);
    virtual pmResult CreateDescriptorTable(const pmDescriptorTableDesc&, pmDescriptorTable**);
    virtual pmResult CreateGpuFence(const pmGpuFenceDesc&, pmGpuFence**);
    virtual pmResult CreateHeap(const pmHeapDesc&, pmHeap**);
    virtual pmResult CreateQueryPool(const pmQueryPoolDesc&, pmQueryPool**);
    virtual pmResult CreateRaytracingPipeline(const pmRaytracingPipelineDesc&, pmRaytracingPipeline**);
    virtual pmResult CreateRaytracingPipelineAsync(const pmRaytracingPipelineDesc&, void(*)(pmRaytracingPipeline*, pmResult, void*), void*);
    virtual pmResult CreateRenderPipeline(const pmMeshShaderPipelineDesc&, pmRenderPipeline**);
    virtual pmResult CreateRenderPipeline(const pmRenderPipelineDesc&, pmRenderPipeline**);
    virtual pmResult CreateRenderPipelineAsync(const pmMeshShaderPipelineDesc&, void(*)(pmRenderPipeline*, pmResult, void*), void*);
    virtual pmResult CreateRenderPipelineAsync(const pmRenderPipelineDesc&, void(*)(pmRenderPipeline*, pmResult, void*), void*);
    virtual pmResult CreateRenderTargetView(const pmTextureViewDesc&, pmRenderTargetView**);
    virtual pmResult CreateRootSignature(const pmRootSignatureDesc&, pmRootSignature**);
    virtual pmResult CreateRWBufferView(const pmBufferViewDesc&, pmRWBufferView**);
    virtual pmResult CreateRWTextureView(const pmTextureViewDesc&, pmRWTextureView**);
    pmResult CreateSampler(const pmSamplerDesc&, ID3D11SamplerState*&);
    virtual pmResult CreateSampler(const pmSamplerDesc&, pmSampler**);
    virtual pmResult CreateShader(const pmShaderDesc&, pmShader**, bcFunction<void __cdecl(void),4>&&);
    virtual pmResult CreateSwapChain(const pmSwapChainDesc&, pmSwapChain**);
    virtual pmResult CreateTexture(const pmMemoryAddress&, const pmTextureDesc&, pmTextureState, pmTexture**);
    virtual pmResult CreateTexture(const pmTextureDesc&, pmTextureState, pmTexture**);
    virtual pmResult CreateTexture(const pmNativeTextureDesc&, pmTexture**);
    virtual pmResult CreateTexture(const pmSharedTextureDesc&, pmTexture**);
    virtual pmResult CreateEsramTexture(const pmEsramMemoryAddresses&, const pmTextureDesc&, pmTextureState, pmTexture**);
    virtual pmResult CreateTextureView(const pmTextureViewDesc&, pmTextureView**);
    virtual pmResult CreateVertexBufferFormat(const pmVertexBufferFormatDesc&, pmVertexBufferFormat**);
    virtual void DestroyBuffer(pmBuffer*);
    virtual void DestroyBufferView(pmBufferView*);
    virtual void DestroyConstantBufferView(pmConstantBufferView*);
    virtual void DestroyBundleCmdList(pmBundleCmdList*);
    virtual void DestroyCmdList(pmCmdList*);
    virtual void DestroyComputeCmdList(pmComputeCmdList*);
    virtual void DestroyCopyCmdList(pmCopyCmdList*);
    virtual void DestroyCmdPool(pmCmdPool*);
    virtual void DestroyComputePipeline(pmComputePipeline*);
    virtual void DestroyCpuFence(pmCpuFence*);
    virtual void DestroyDescriptorTable(pmDescriptorTable*);
    virtual void DestroyGpuFence(pmGpuFence*);
    virtual void DestroyHeap(pmHeap*);
    virtual void DestroyQueryPool(pmQueryPool*);
    virtual void DestroyRaytracingPipeline(pmRaytracingPipeline*);
    virtual void DestroyRenderPipeline(pmRenderPipeline*);
    virtual void DestroyRenderTargetView(pmRenderTargetView*);
    virtual void DestroyRootSignature(pmRootSignature*);
    virtual void DestroyRWBufferView(pmRWBufferView*);
    virtual void DestroyRWTextureView(pmRWTextureView*);
    virtual void DestroySampler(pmSampler*);
    virtual void DestroyShader(pmShader*);
    virtual void DestroySwapChain(pmSwapChain*);
    virtual void DestroyTexture(pmTexture*);
    virtual void DestroyTextureView(pmTextureView*);
    virtual void DestroyVertexBufferFormat(pmVertexBufferFormat*);
    virtual const pmDeviceCaps& GetCaps();
    virtual pmFormatCaps GetFormatCaps(pmFormat, pmSampleCount);
    virtual pmResult GetSwapChainFormats(HWND__*, unsigned int&, pmSwapChainFormat*);
    virtual pmMemoryInfo GetMemoryInfo();
    virtual pmResult RegisterMemoryBudgetChangeNotification(bcSyncEvent&);
    virtual void UnregisterMemoryBudgetChangeNotification(bcSyncEvent&);
    virtual pmSizeAlign CalcSizeAlign(const pmTextureDesc&);
    virtual pmSizeAlign CalcSizeAlign(const pmBufferDesc&);
    virtual pmShaderBindingTableSizes CalcSizes(const pmShaderBindingTableDesc&);
    virtual pmRaytracingStructureSizes CalcSizes(const pmTopAccelDesc&);
    virtual pmRaytracingStructureSizes CalcSizes(const pmBottomAccelDesc&);
    virtual pmGpuVirtualAddress GetGpuVirtualAddress(const pmTexture*, pmTexturePlane);
    virtual pmGpuVirtualAddress GetGpuVirtualAddress(const pmBuffer*);
    virtual pmGpuVirtualAddress GetGpuVirtualAddress(const pmDescriptorTable*, unsigned int, unsigned int);
    virtual void* GetCpuVirtualAddress(const pmMemoryAddress*);
    virtual void* GetCpuVirtualAddress(const pmTexture*);
    virtual pmDecompressBottomAccelSizes CalcDecompressSizes(const pmDecompressBottomAccelDesc&);
    virtual pmResult DecompressBottomAccel(const pmDecompressBottomAccelArgs&);
    virtual const pmRaytracingPipelineInfo& GetInfo(const pmRaytracingPipeline*);
    virtual const pmSwapChainInfo& GetInfo(const pmSwapChain*);
    virtual void WaitForInFlightAsyncPipelineCreates();
    virtual bool GetSubresourceInfo(const pmTexture*, unsigned int, unsigned int, pmSubresourceInfo&);
    virtual void GetDesc(const pmHeap*, pmHeapDesc&);
    virtual void GetDesc(const pmTexture*, pmTextureDesc&);
    virtual void GetDesc(const pmBuffer*, pmBufferDesc&);
    void SetName(ID3D11DeviceChild*, pmPersistentName);
    void SetName(ID3D11DeviceChild*, pmObjectName);
    void SetName(ID3D11DeviceChild*, const char*);
    virtual void SetName(const pmTextureView*, pmObjectName);
    virtual void SetName(const pmTexture*, pmObjectName);
    virtual void SetName(const pmSampler*, pmObjectName);
    virtual void SetName(const pmRWTextureView*, pmObjectName);
    virtual void SetName(const pmRWBufferView*, pmObjectName);
    virtual void SetName(const pmRenderTargetView*, pmObjectName);
    virtual void SetName(const pmRenderPipeline*, pmObjectName);
    virtual void SetName(const pmComputePipeline*, pmObjectName);
    virtual void SetName(const pmCmdQueue*, pmObjectName);
    virtual void SetName(const pmCmdPool*, pmObjectName);
    virtual void SetName(const pmCmdList*, pmObjectName);
    virtual void SetName(const pmConstantBufferView*, pmObjectName);
    virtual void SetName(const pmBufferView*, pmObjectName);
    virtual void SetName(const pmBuffer*, pmObjectName);
    virtual const pmGpu* GetGpu();
    virtual void Suspend(pmCmdQueue*);
    virtual void Resume(pmCmdQueue*);
    virtual void* Map(pmBuffer*, unsigned int, unsigned int, pmBufferMapFlags);
    virtual void Unmap(pmBuffer*);
    virtual void SetBufferViews(pmDescriptorTable*, unsigned int, unsigned int, unsigned int, const pmBufferView* const*);
    virtual void SetTextureViews(pmDescriptorTable*, unsigned int, unsigned int, unsigned int, const pmTextureView* const*);
    virtual void SetRWBufferViews(pmDescriptorTable*, unsigned int, unsigned int, unsigned int, const pmRWBufferView* const*);
    virtual void SetRWTextureViews(pmDescriptorTable*, unsigned int, unsigned int, unsigned int, const pmRWTextureView* const*);
    virtual void SetConstantBufferViews(pmDescriptorTable*, unsigned int, unsigned int, unsigned int, const pmConstantBufferView* const*);
    virtual void SetConstantBufferViews(pmDescriptorTable*, unsigned int, unsigned int, unsigned int, const pmConstantBufferViewDesc*);
    virtual void SetSamplers(pmDescriptorTable*, unsigned int, unsigned int, unsigned int, const pmSampler* const*);
    virtual void SetShaderRecordIdentifier(void*, unsigned int, const void*);
    virtual void SetShaderRecordConstantBuffer(void*, unsigned int, unsigned int, pmGpuVirtualAddress, unsigned int);
    virtual void SetShaderRecordDescriptor(void*, unsigned int, unsigned int, pmGpuVirtualAddress);
    virtual bool WaitForFence(const pmCpuFence*, bcDuration);
    virtual bool IsFenceSignaled(const pmCpuFence*);
    virtual unsigned long long GetFenceValue(const pmGpuFence*);
    virtual pmSwapChainStatus GetStatus(pmSwapChain*);
    virtual pmPresentStatistics GetPresentStatistics(pmSwapChain*);
    virtual pmResult UpdateSwapChain(pmSwapChain*, const pmSwapChainDesc&);
    virtual void SetHdrMetadata(pmSwapChain*, const pmHdrMetadata&);
    virtual pmPresentTarget AcquirePresentTarget(pmSwapChain*);
    virtual void GetPresentTargetDesc(const pmSwapChain*, pmTextureDesc&);
    virtual void WaitForPresentTarget(pmSwapChain*);
    virtual pmResult SetFramePaceMode(const pmFramePaceDesc&);
    virtual void PaceFrame(pmSwapChain*);
    virtual void SetFrameMarker(pmFrameMarker, unsigned long long);
    virtual bool IsPresentHooked(pmSwapChain*);
    virtual void RestorePresentCode(pmSwapChain*);
    virtual void ResetCmdPool(pmCmdPool*);
    virtual pmAFRState GetAFRState();
    virtual void SetCaptureFilePathTemplate(const char*);
    virtual void StartFrameCapture(pmCaptureDestination);
    virtual pmResult EndFrameCapture(char*, unsigned int);
    virtual void FlushLog();
    virtual pmNativeDeviceObjects GetNativeDeviceObjects();
    virtual void* GetNativeHandle(pmTexture*);
    virtual bool Dx12GetDredData(pmDx12DredData&);
    virtual void* AllocateHeapMemory(const pmHeapDesc&, pmHeapMemoryAllocationRequest*);
    virtual void FreeHeapMemory(void*, const pmHeapDesc&, pmHeapMemoryAllocationRequest*);
    pmResult MakeResult(HRESULT);
    void SetFrameMarkerInternal(pmFrameMarker, unsigned long long);
    void FinalizeFence(pm_dx11::CpuFence*);
    HRESULT WaitForQuery(ID3D11Query*, void*, unsigned int, bcDuration);
    pmResult CreateSwapChainResources(pm_dx11::SwapChain*, const pmSwapChainDesc&);
    pmResult CreateOcclusionQueryPool(const pmQueryPoolDesc&, pmQueryPool**);
    pmResult CreateTimestampQueryPool(const pmQueryPoolDesc&, pmQueryPool**);
    void DestroySwapChainResources(pm_dx11::SwapChain*);
    void DestroyOcclusionQueryPool(pmQueryPool*);
    void DestroyTimestampQueryPool(pmQueryPool*);
    ID3D11Buffer* SyncBufferForUsage(const pm_dx11::Buffer*, pmBufferUsage, bool, ID3D11DeviceContext*);
    pmResult CreateTextureFromResource(ID3D11Resource*, const pmObjectName&, pmTexture**);
    ID3D11Resource* CreateStagingTexture(pm_dx11::CmdPool*, const pm_dx11::Texture*, const pmExtent3d&, bool);
    ID3D11Resource* CreateStagingTexture(pm_dx11::CmdPool*, pmTextureType, pmFormat, const pmExtent3d&, bool);
    void AsyncExecuteReplayList(pm_dx11::CmdQueueImpl*, pmReplayList&, pmReplayList&, pm_dx11::CmdPool*);
    void AsyncExecuteDeferredContext(pm_dx11::CmdQueueImpl*, ID3D11CommandList*);
    void AsyncPresent(pm_dx11::CmdQueueImpl*, pm_dx11::SwapChain*);
    void AsyncSignalCpuFence(pm_dx11::CmdQueueImpl*, pm_dx11::CpuFence*);
    void AsyncSetFrameMarker(pmFrameMarker, unsigned long long);
    void AsyncFlush(pm_dx11::CmdQueueImpl*);
    void DeclareThreadWaitingOnAsyncThread();
    void DeclareThreadFinishedWaitingOnAsyncThread();
    void SubmitQueueAction(pm_dx11::QueueActionType, pm_dx11::CmdQueueImpl*, const pm_dx11::QueuePayload&);
    void SubmitQueueActionInternal(pm_dx11::QueueActionType, pm_dx11::CmdQueueImpl*, const pm_dx11::QueuePayload&);
    static void* AsyncThreadLoop(void*);
    bcDuration AsyncThreadHeartBeat(bool, bool);
    void WaitForAsyncThreadQueueReplay();
    void ShutdownAsyncThread();
    static const pmApi Api;
};

struct pm_dx11::DeviceObjects   // 0xC0 bytes
{
    IDXGIAdapter1* adapter1;                                     // 0x00
    IDXGIAdapter2* adapter2;                                     // 0x08
    IDXGIAdapter3* adapter3;                                     // 0x10
    IDXGIAdapter4* adapter4;                                     // 0x18
    ID3D11Device* d3dDevice;                                     // 0x20
    ID3D11Device1* d3dDevice1;                                   // 0x28
    ID3D11Device2* d3dDevice2;                                   // 0x30
    ID3D11Device3* d3dDevice3;                                   // 0x38
    ID3D11Device4* d3dDevice4;                                   // 0x40
    ID3D11DeviceContext* context;                                // 0x48
    ID3D11DeviceContext1* context1;                              // 0x50
    D3D_FEATURE_LEVEL featureLevel;                              // 0x58
    pm_dx11::Extension* ext;                                     // 0x60
    pm_dx11::Extension noExtension;                              // 0x68
    pm_intel::Dx11Extension intel;                               // 0x70
    pm_nvidia::Dx11Extension nvidia;                             // 0x90
    DeviceObjects(const pm_dx11::DeviceObjects&);
    DeviceObjects(bcMemoryAllocator&, const pm_dxgi::Gpu*, pm_win32::Instance*);
    ~DeviceObjects();
};

struct pm_dx11::DispatchCommand : pm_dx11::BaseCommand   // 0x20 bytes
{
    unsigned int countX;                                         // 0x10
    unsigned int countY;                                         // 0x14
    unsigned int countZ;                                         // 0x18
    static const pm_dx11::OpCode Op;
};

struct pm_dx11::DispatchIndirectCommand : pm_dx11::BaseCommand   // 0x20 bytes
{
    const pm_dx11::Buffer* buffer;                               // 0x10
    unsigned int offset;                                         // 0x18
    static const pm_dx11::OpCode Op;
};

struct pm_dx11::DrawCommand : pm_dx11::BaseCommand   // 0x20 bytes
{
    pmDrawArgs args;                                             // 0x10
    static const pm_dx11::OpCode Op;
};

struct pm_dx11::DrawIndexedCommand : pm_dx11::BaseCommand   // 0x28 bytes
{
    pmDrawIndexedArgs args;                                      // 0x10
    static const pm_dx11::OpCode Op;
};

struct pm_dx11::DrawIndexedInstancedIndirectCommand : pm_dx11::BaseCommand   // 0x30 bytes
{
    const pm_dx11::Buffer* argsBuffer;                           // 0x10
    unsigned int argsOffset;                                     // 0x18
    unsigned int maxDrawCount;                                   // 0x1C
    const pm_dx11::Buffer* countBuffer;                          // 0x20
    unsigned int countOffset;                                    // 0x28
    static const pm_dx11::OpCode Op;
};

struct pm_dx11::DrawInstancedIndirectCommand : pm_dx11::BaseCommand   // 0x30 bytes
{
    const pm_dx11::Buffer* argsBuffer;                           // 0x10
    unsigned int argsOffset;                                     // 0x18
    unsigned int maxDrawCount;                                   // 0x1C
    const pm_dx11::Buffer* countBuffer;                          // 0x20
    unsigned int countOffset;                                    // 0x28
    static const pm_dx11::OpCode Op;
};

struct pm_dx11::EndAFRBufferUpdateCommand : pm_dx11::BaseCommand   // 0x18 bytes
{
    pm_dx11::Buffer* buffer;                                     // 0x10
    static const pm_dx11::OpCode Op;
};

struct pm_dx11::EndAFRTextureUpdateCommand : pm_dx11::BaseCommand   // 0x18 bytes
{
    ID3D11Resource* resource;                                    // 0x10
    static const pm_dx11::OpCode Op;
};

struct pm_dx11::EndCommand : pm_dx11::BaseCommand   // 0x10 bytes
{
    static const pm_dx11::OpCode Op;
};

struct pm_dx11::EndGroupCommand : pm_dx11::BaseCommand   // 0x10 bytes
{
    static const pm_dx11::OpCode Op;
};

struct pm_dx11::EndOcclusionQueryCommand : pm_dx11::BaseCommand   // 0x20 bytes
{
    pm_dx11::OcclusionQueryPool* pool;                           // 0x10
    pmOcclusionQueryType type;                                   // 0x18
    unsigned int index;                                          // 0x1C
    static const pm_dx11::OpCode Op;
};

struct pm_dx11::EndRenderPassCommand : pm_dx11::BaseCommand   // 0x10 bytes
{
    static const pm_dx11::OpCode Op;
};

class pm_dx11::Extension   // 0x8 bytes
{
    virtual ~Extension();   // slot 0
    virtual pmResult CreateDevice(HRESULT(*)(IDXGIAdapter*, D3D_DRIVER_TYPE, HINSTANCE__*, unsigned int, const D3D_FEATURE_LEVEL*, unsigned int, unsigned int, ID3D11Device**, D3D_FEATURE_LEVEL*, ID3D11DeviceContext**), const pmApplicationInfo&, IDXGIAdapter*, unsigned int, const D3D_FEATURE_LEVEL*, unsigned int, ID3D11Device**, D3D_FEATURE_LEVEL*, ID3D11DeviceContext**);   // slot 1
    virtual void ReleaseDeviceAndContext(ID3D11Device*, ID3D11DeviceContext*);   // slot 2
    virtual void PostCreateDevice(const pm_dxgi::Gpu*, ID3D11Device*, D3D_FEATURE_LEVEL, ID3D11DeviceContext*);   // slot 3
    virtual void OverrideCaps(pmDeviceCaps&);   // slot 4
    virtual pmAFRState GetAFRState();   // slot 5
    virtual pmResult BeginAFRUpdate(ID3D11Resource*, pmAFRUpdateAction);   // slot 6
    virtual pmResult EndAFRUpdate(ID3D11Resource*);   // slot 7
    virtual void PostPresent();   // slot 8
    virtual void SetDepthBounds(bool, float, float);   // slot 9
    virtual void DrawIndirect(ID3D11DeviceContext*, ID3D11Buffer*, unsigned int, unsigned int, ID3D11Buffer*, unsigned int);   // slot 10
    virtual void DrawIndexedIndirect(ID3D11DeviceContext*, ID3D11Buffer*, unsigned int, unsigned int, ID3D11Buffer*, unsigned int);   // slot 11
    virtual pmResult SetFramePaceMode(const pmFramePaceDesc&);   // slot 12
    virtual void PaceFrame(unsigned int);   // slot 13
    virtual void SetFrameMarker(pmFrameMarker, unsigned long long);   // slot 14
    Extension(const pm_dx11::Extension&);
    Extension();
    pm_dx11::Extension& operator=(const pm_dx11::Extension&);
};

struct pm_dx11::GenerateMipsCommand : pm_dx11::BaseCommand   // 0x18 bytes
{
    const pm_dx11::Texture* texture;                             // 0x10
    static const pm_dx11::OpCode Op;
};

struct pm_dx11::GpuFence : pmGpuFence   // 0x10 bytes
{
    GpuFence(pm_dx11::GpuFence&&);
    GpuFence(const pm_dx11::GpuFence&);
    GpuFence();
    virtual ~GpuFence();
    pm_dx11::GpuFence& operator=(pm_dx11::GpuFence&&);
    pm_dx11::GpuFence& operator=(const pm_dx11::GpuFence&);
};

struct pm_dx11::Heap : pmHeap, pmHeapMemoryAllocationRequest   // 0x48 bytes
{
    unsigned char* memoryPtr;                                    // 0x18
    bcVector<unsigned __int64> pages;                            // 0x20
    pmPackedHeapDesc desc;                                       // 0x38
    Heap(pm_dx11::Heap&&);
    Heap(const pm_dx11::Heap&);
    Heap(bcMemoryAllocator&);
    virtual ~Heap();
    pm_dx11::Heap& operator=(pm_dx11::Heap&&);
    pm_dx11::Heap& operator=(const pm_dx11::Heap&);
};

class pm_dx11::Instance : pm_api::ApiInstance   // 0x100 bytes
{
    pm_win32::Instance* m_instance;                              // 0x20
    pm_dxgi::Instance& m_dxgi;                                   // 0x28
    pmDebugSettings m_debugSettings;                             // 0x30
    pmApplicationInfo m_app;                                     // 0xB8
    pmInstanceFlags m_flags;                                     // 0xE8
    pmDx11InstanceDesc m_dx11Desc;                               // 0xEC
    HINSTANCE__* m_d3d11Lib;                                     // 0xF0
    HRESULT(*)(IDXGIAdapter*, D3D_DRIVER_TYPE, HINSTANCE__*, unsigned int, const D3D_FEATURE_LEVEL*, unsigned int, unsigned int, ID3D11Device**, D3D_FEATURE_LEVEL*, ID3D11DeviceContext**) m_D3D11CreateDevice; // 0xF8
    Instance(pm_dx11::Instance&&);
    Instance(const pm_dx11::Instance&);
    Instance(pm_win32::Instance*);
    virtual pmResult Init(const pmInstanceDesc&);
    virtual void Cleanup(pmDestroyInstanceFlags);
    pmResult CreateDevice(const pm_dxgi::Gpu*, const pmDx11DeviceDesc&, pm_api::DeviceData&, pm_dx11::DeviceObjects&);
    virtual pmResult CreateDevice(const pmGpu*, const pmDeviceDesc&, pmCreateDeviceObjects&, pm_api::DeviceData&);
    virtual void QueryDevice(const pmGpu*, pm_api::DeviceData&);
    virtual void FixupDevices(pm_api::DeviceData&, const pmGpu*);
    virtual const pmDisplay* FindDisplay(const pmSwapChain*);
    pmResult MakeResult(HRESULT);
    void SetCaps(const pm_dxgi::Gpu*, const pm_dx11::DeviceObjects&, pm_api::DeviceData&);
    pmMemoryInfo GetMemoryInfo(const pm_dx11::DeviceObjects&, bool);
    virtual ~Instance();
};

struct pm_dx11::OcclusionQueryPool : pm_dx11::QueryPool   // 0x60 bytes
{
    bcArray<bcVector<ID3D11Query *>,2> queries;                  // 0x18
    bcVector<ID3D11Query *> active;                              // 0x48
    OcclusionQueryPool(pm_dx11::OcclusionQueryPool&&);
    OcclusionQueryPool(const pm_dx11::OcclusionQueryPool&);
    OcclusionQueryPool(bcMemoryAllocator&);
    virtual ~OcclusionQueryPool();
    pm_dx11::OcclusionQueryPool& operator=(pm_dx11::OcclusionQueryPool&&);
    pm_dx11::OcclusionQueryPool& operator=(const pm_dx11::OcclusionQueryPool&);
};

enum pm_dx11::OpCode : unsigned int
{
    End = 0,
    CopyBufferToBuffer = 1,
    CopyTextureToTexture = 2,
    CopyBufferToTexture = 3,
    CopyTextureToBuffer = 4,
    CopyBufferResource = 5,
    CopyTextureResource = 6,
    ClearRenderTargetView = 7,
    ClearDepthStencilView = 8,
    ClearUnorderedAccessViewFloat = 9,
    ClearUnorderedAccessViewUint = 10,
    Resolve = 11,
    BeginRenderPass = 12,
    EndRenderPass = 13,
    SetRenderRootSignature = 14,
    SetRenderPipeline = 15,
    VSSetConstantBufferViews = 16,
    HSSetConstantBufferViews = 17,
    DSSetConstantBufferViews = 18,
    GSSetConstantBufferViews = 19,
    PSSetConstantBufferViews = 20,
    CSSetConstantBufferViews = 21,
    VSSetShaderResources = 22,
    HSSetShaderResources = 23,
    DSSetShaderResources = 24,
    GSSetShaderResources = 25,
    PSSetShaderResources = 26,
    CSSetShaderResources = 27,
    SetSamplers = 28,
    DummySetUnorderedAccessViews = 29,
    PSSetUnorderedAccessViews = 30,
    CSSetUnorderedAccessViews = 31,
    SetConstantBuffers = 32,
    SetConstantBuffers1 = 33,
    SetIndexBuffer = 34,
    SetVertexBuffers = 35,
    SetStreamOutBuffers = 36,
    Draw = 37,
    DrawIndexed = 38,
    DrawInstancedIndirect = 39,
    DrawIndexedInstancedIndirect = 40,
    SetViewport = 41,
    SetScissor = 42,
    SetStencilRef = 43,
    SetBlendColor = 44,
    SetDepthBounds = 45,
    SetComputeRootSignature = 46,
    SetComputePipeline = 47,
    Dispatch = 48,
    DispatchIndirect = 49,
    GenerateMips = 50,
    BeginGroup = 51,
    EndGroup = 52,
    SetMarker = 53,
    BeginOcclusionQuery = 54,
    EndOcclusionQuery = 55,
    ResolveOcclusionQueries = 56,
    WriteBeginTimestamp = 57,
    WriteEndTimestamp = 58,
    ResolveTimestampQueries = 59,
    BeginAFRTextureUpdate = 60,
    BeginAFRBufferUpdate = 61,
    EndAFRTextureUpdate = 62,
    EndAFRBufferUpdate = 63,
};

struct pm_dx11::OptionalLock   // 0x8 bytes
{
    bcMutex* mutex;                                              // 0x00
    OptionalLock(bcMutex*);
    ~OptionalLock();
};

struct pm_dx11::PixelUnorderedAccessViewCache : pm_dx11::ResourceViewCache<pm_dx11::PixelUnorderedAccessViewCache,ID3D11UnorderedAccessView,64>   // 0x1030 bytes
{
    PixelUnorderedAccessViewCache(pm_dx11::Device*);
    static void SetViews(ID3D11DeviceContext*, unsigned int, unsigned int, ID3D11UnorderedAccessView* const*);
};

struct pm_dx11::QueryPool : pmQueryPool   // 0x18 bytes
{
    pmQueryType type;                                            // 0x10
    QueryPool(pm_dx11::QueryPool&&);
    QueryPool(const pm_dx11::QueryPool&);
    QueryPool();
    virtual ~QueryPool();
    pm_dx11::QueryPool& operator=(pm_dx11::QueryPool&&);
    pm_dx11::QueryPool& operator=(const pm_dx11::QueryPool&);
};

struct pm_dx11::QueueAction   // 0x70 bytes
{
    pm_dx11::QueueActionType type;                               // 0x00
    pm_dx11::CmdQueueImpl* queue;                                // 0x08
    pm_dx11::QueuePayload data;                                  // 0x10
    pm_dx11::QueueAction* next;                                  // 0x68
    QueueAction();
    ~QueueAction();
};

enum pm_dx11::QueueActionType : unsigned char
{
    ExecuteReplayList = 0,
    ExecuteDeferredContext = 1,
    Present = 2,
    SignalCpuFence = 3,
    FrameMarker = 4,
    Flush = 5,
    DeclareThreadWaiting = 6,
    DeclareThreadFinishedWaiting = 7,
};

union pm_dx11::QueuePayload   // 0x58 bytes
{
    pm_dx11::QueuePayload::<unnamed-type-executeReplayList> executeReplayList; // 0x00
    pm_dx11::QueuePayload::<unnamed-type-executeDeferredContext> executeDeferredContext; // 0x00
    pm_dx11::QueuePayload::<unnamed-type-present> present;       // 0x00
    pm_dx11::QueuePayload::<unnamed-type-signalCpuFence> signalCpuFence; // 0x00
    pm_dx11::QueuePayload::<unnamed-type-frameMarker> frameMarker; // 0x00
    pm_dx11::QueuePayload::<unnamed-type-flush> flush;           // 0x00
    QueuePayload();
    ~QueuePayload();
};

struct pm_dx11::RWBufferView : pmRWBufferView   // 0x38 bytes
{
    pm_dx11::ResourceView<ID3D11UnorderedAccessView> uav;        // 0x10
    pmFormat format;                                             // 0x20
    const pm_dx11::Buffer* parent;                               // 0x28
    pmBufferUsage usage;                                         // 0x30
    RWBufferView(pm_dx11::RWBufferView&&);
    RWBufferView(const pm_dx11::RWBufferView&);
    RWBufferView();
    virtual ~RWBufferView();
    pm_dx11::RWBufferView& operator=(pm_dx11::RWBufferView&&);
    pm_dx11::RWBufferView& operator=(const pm_dx11::RWBufferView&);
};

struct pm_dx11::RWTextureView : pmRWTextureView   // 0x28 bytes
{
    pm_dx11::ResourceView<ID3D11UnorderedAccessView> uav;        // 0x10
    pmFormat format;                                             // 0x20
    RWTextureView(pm_dx11::RWTextureView&&);
    RWTextureView(const pm_dx11::RWTextureView&);
    RWTextureView();
    virtual ~RWTextureView();
    pm_dx11::RWTextureView& operator=(pm_dx11::RWTextureView&&);
    pm_dx11::RWTextureView& operator=(const pm_dx11::RWTextureView&);
};

struct pm_dx11::RenderPipeline : pmRenderPipeline   // 0xE8 bytes
{
    ID3D11InputLayout* layout;                                   // 0x10
    ID3D11VertexShader* vs;                                      // 0x18
    ID3D11PixelShader* ps;                                       // 0x20
    ID3D11DomainShader* ds;                                      // 0x28
    ID3D11HullShader* hs;                                        // 0x30
    ID3D11GeometryShader* gs;                                    // 0x38
    ID3D11DepthStencilState* dsState;                            // 0x40
    bool depthBoundsTestEnable;                                  // 0x48
    ID3D11BlendState* blendState;                                // 0x50
    ID3D11RasterizerState* rasterState;                          // 0x58
    D3D_PRIMITIVE_TOPOLOGY topology;                             // 0x60
    pm_dx11::RenderResourcesMasks resourcesMasks;                // 0x68
    pmPersistentName name;                                       // 0xC0
    RenderPipeline(pm_dx11::RenderPipeline&&);
    RenderPipeline(const pm_dx11::RenderPipeline&);
    RenderPipeline();
    virtual ~RenderPipeline();
    pm_dx11::RenderPipeline& operator=(pm_dx11::RenderPipeline&&);
    pm_dx11::RenderPipeline& operator=(const pm_dx11::RenderPipeline&);
};

struct pm_dx11::RenderResourcesMasks   // 0x58 bytes
{
    unsigned long long srvVertex;                                // 0x00
    unsigned long long cbVertex;                                 // 0x08
    unsigned long long srvPixel;                                 // 0x10
    unsigned long long uavPixel;                                 // 0x18
    unsigned long long cbPixel;                                  // 0x20
    unsigned long long srvHull;                                  // 0x28
    unsigned long long cbHull;                                   // 0x30
    unsigned long long srvDomain;                                // 0x38
    unsigned long long cbDomain;                                 // 0x40
    unsigned long long srvGeometry;                              // 0x48
    unsigned long long cbGeometry;                               // 0x50
};

struct pm_dx11::RenderTargetView : pmRenderTargetView   // 0x40 bytes
{
    ID3D11Resource* resource;                                    // 0x10
    pm_dx11::ResourceView<ID3D11RenderTargetView> rtv;           // 0x18
    pm_dx11::ResourceView<ID3D11DepthStencilView> dsv;           // 0x28
    pmFormat format;                                             // 0x38
    pmSampleCount sampleCount;                                   // 0x39
    unsigned int firstSubresource;                               // 0x3C
    RenderTargetView(pm_dx11::RenderTargetView&&);
    RenderTargetView(const pm_dx11::RenderTargetView&);
    RenderTargetView();
    virtual ~RenderTargetView();
    pm_dx11::RenderTargetView& operator=(pm_dx11::RenderTargetView&&);
    pm_dx11::RenderTargetView& operator=(const pm_dx11::RenderTargetView&);
};

struct pm_dx11::ReplayState   // 0xF308 bytes
{
    ID3D11DeviceContext* context;                                // 0x00
    ID3D11InputLayout* layout;                                   // 0x08
    ID3D11VertexShader* vs;                                      // 0x10
    ID3D11PixelShader* ps;                                       // 0x18
    ID3D11DomainShader* ds;                                      // 0x20
    ID3D11HullShader* hs;                                        // 0x28
    ID3D11GeometryShader* gs;                                    // 0x30
    ID3D11DepthStencilState* dsState;                            // 0x38
    ID3D11BlendState* blendState;                                // 0x40
    ID3D11RasterizerState* rasterState;                          // 0x48
    D3D_PRIMITIVE_TOPOLOGY topology;                             // 0x50
    unsigned int stencilRef;                                     // 0x54
    float blendFactor[4];                                        // 0x58
    pm_dx11::DepthBoundsTestState depthBoundsTest;               // 0x68
    unsigned int colorAttachmentCount;                           // 0x74
    pmColorAttachment colorAttachments[8];                       // 0x78
    pmDepthStencilAttachment depthStencilAttachment;             // 0x1F8
    pm_dx11::ResourceView<ID3D11RenderTargetView> colorViews[8]; // 0x238
    pm_dx11::ResourceView<ID3D11DepthStencilView> depthStencilView; // 0x2B8
    pm_dx11::ConstantBufferViewCache cbvVertex;                  // 0x2C8
    pm_dx11::ConstantBufferViewCache cbvPixel;                   // 0x518
    pm_dx11::ConstantBufferViewCache cbvHull;                    // 0x768
    pm_dx11::ConstantBufferViewCache cbvDomain;                  // 0x9B8
    pm_dx11::ConstantBufferViewCache cbvGeometry;                // 0xC08
    pm_dx11::ConstantBufferViewCache cbvCompute;                 // 0xE58
    pm_dx11::ShaderResourceViewCache<&ID3D11DeviceContext::`vcall'{200}'> srvVertex; // 0x10A8
    pm_dx11::ShaderResourceViewCache<&ID3D11DeviceContext::`vcall'{64}'> srvPixel; // 0x30D8
    pm_dx11::ShaderResourceViewCache<&ID3D11DeviceContext::`vcall'{472}'> srvHull; // 0x5108
    pm_dx11::ShaderResourceViewCache<&ID3D11DeviceContext::`vcall'{504}'> srvDomain; // 0x7138
    pm_dx11::ShaderResourceViewCache<&ID3D11DeviceContext::`vcall'{248}'> srvGeometry; // 0x9168
    pm_dx11::ShaderResourceViewCache<&ID3D11DeviceContext::`vcall'{536}'> srvCompute; // 0xB198
    pm_dx11::PixelUnorderedAccessViewCache uavPixel;             // 0xD1C8
    pm_dx11::ComputeUnorderedAccessViewCache uavCompute;         // 0xE1F8
    pm_dx11::RenderResourcesMasks renderPipelineResourcesMasks;  // 0xF228
    pm_dx11::ComputeResourcesMasks computePipelineResourcesMasks; // 0xF280
    pm_dx11::RenderResourcesMasks renderRootSignatureResourcesMasks; // 0xF298
    pm_dx11::ComputeResourcesMasks computeRootSignatureResourcesMasks; // 0xF2F0
    ReplayState(pm_dx11::Device*);
};

struct pm_dx11::ResolveCommand : pm_dx11::BaseCommand   // 0x20 bytes
{
    const pm_dx11::RenderTargetView* srcView;                    // 0x10
    const pm_dx11::RenderTargetView* dstView;                    // 0x18
    static const pm_dx11::OpCode Op;
};

struct pm_dx11::ResolveOcclusionQueriesCommand : pm_dx11::BaseCommand   // 0x30 bytes
{
    const pm_dx11::OcclusionQueryPool* pool;                     // 0x10
    const pm_dx11::Buffer* dstBuffer;                            // 0x18
    unsigned int index;                                          // 0x20
    unsigned int count;                                          // 0x24
    unsigned int bufferOffset;                                   // 0x28
    static const pm_dx11::OpCode Op;
};

struct pm_dx11::ResolveTimestampQueriesCommand : pm_dx11::BaseCommand   // 0x30 bytes
{
    const pm_dx11::TimestampQueryPool* pool;                     // 0x10
    const pm_dx11::Buffer* dstBuffer;                            // 0x18
    unsigned int index;                                          // 0x20
    unsigned int count;                                          // 0x24
    unsigned int bufferOffset;                                   // 0x28
    static const pm_dx11::OpCode Op;
};

struct pm_dx11::Resource<ID3D11Buffer>   // 0x10 bytes
{
    ID3D11Buffer* nativeResource;                                // 0x00
    unsigned int resourceHash;                                   // 0x08
    void Init(ID3D11Buffer*);
};

// one of 4 instances
struct pm_dx11::ResourceView<ID3D11DepthStencilView>   // 0x10 bytes
{
    ID3D11DepthStencilView* nativeView;                          // 0x00
    unsigned int resourceHash;                                   // 0x08
    unsigned int firstMip : 4;                                   // 0x0C
    unsigned int lastMip : 4;                                    // 0x0C
    unsigned int firstArraySlice : 11;                           // 0x0C
    unsigned int lastArraySlice : 11;                            // 0x0C
    unsigned int read : 1;                                       // 0x0C
    unsigned int write : 1;                                      // 0x0C
    void Init(ID3D11DepthStencilView*, unsigned int, unsigned int, unsigned int, unsigned int, bool, bool);
    void InitAsInvalid();
    bool IsValid() const;
    bool operator!=(const pm_dx11::ResourceView<ID3D11DepthStencilView>&) const;
};

// one of 2 instances
class pm_dx11::ResourceViewCache<pm_dx11::PixelUnorderedAccessViewCache,ID3D11UnorderedAccessView,64>   // 0x1030 bytes
{
    pm_dx11::ResourceViewCache<pm_dx11::PixelUnorderedAccessViewCache,ID3D11UnorderedAccessView,64>::ViewToSet m_updateStorage[64][2]; // 0x00
    pm_dx11::ResourceViewCache<pm_dx11::PixelUnorderedAccessViewCache,ID3D11UnorderedAccessView,64>::ViewToSet* m_updates; // 0xC00
    pm_dx11::ResourceViewCache<pm_dx11::PixelUnorderedAccessViewCache,ID3D11UnorderedAccessView,64>::ViewToSet* m_nextUpdates; // 0xC08
    unsigned int m_updatesSize;                                  // 0xC10
    unsigned int m_nextUpdatesSize;                              // 0xC14
    pm_dx11::ResourceView<ID3D11UnorderedAccessView> m_inDevice[64]; // 0xC18
    unsigned long long m_isValid;                                // 0x1018
    unsigned int m_firstValidSlot;                               // 0x1020
    unsigned int m_numValidSlots;                                // 0x1024
    pm_dx11::Device* m_device;                                   // 0x1028
    ResourceViewCache(pm_dx11::Device*);
    void Set(unsigned int, unsigned int, const pm_dx11::DescriptorTableEntry*, bool, ID3D11DeviceContext*);
    void DeletePendingUpdates();
    void DumpPendingUpdates(unsigned long long, const char*) const;
    void FlushToContext(ID3D11DeviceContext*);
    void UnbindAll(ID3D11DeviceContext*);
    void UnbindSlots(ID3D11DeviceContext*, unsigned long long);
    void PostponeBindingSlots(unsigned long long);
    void SetInDevice(unsigned int, const pm_dx11::ResourceView<ID3D11UnorderedAccessView>&);
    void UpdateValidSlotsRange();
    bool IsUpdatePending(unsigned int);
};

// one of 2 instances
struct pm_dx11::ResourceViewCache<pm_dx11::PixelUnorderedAccessViewCache,ID3D11UnorderedAccessView,64>::ViewToSet   // 0x18 bytes
{
    pm_dx11::ResourceView<ID3D11UnorderedAccessView> view;       // 0x00
    unsigned int slot;                                           // 0x10
    bool operator==(const pm_dx11::ResourceViewCache<pm_dx11::PixelUnorderedAccessViewCache,ID3D11UnorderedAccessView,64>::ViewToSet&) const;
    bool operator==(const unsigned int) const;
};

struct pm_dx11::RootSignature : pmRootSignature   // 0xA8 bytes
{
    unsigned int tableCount;                                     // 0x10
    unsigned int rangeCount;                                     // 0x14
    unsigned int samplerCount;                                   // 0x18
    unsigned char* tableOffsets;                                 // 0x20
    pm_dx11::DescriptorRange* ranges;                            // 0x28
    pm_dx11::StaticSampler* samplers;                            // 0x30
    pm_dx11::RenderResourcesMasks renderResourcesMasks;          // 0x38
    pm_dx11::ComputeResourcesMasks computeResourcesMasks;        // 0x90
    RootSignature(pm_dx11::RootSignature&&);
    RootSignature(const pm_dx11::RootSignature&);
    RootSignature();
    virtual ~RootSignature();
    pm_dx11::RootSignature& operator=(pm_dx11::RootSignature&&);
    pm_dx11::RootSignature& operator=(const pm_dx11::RootSignature&);
};

struct pm_dx11::Sampler : pmSampler   // 0x18 bytes
{
    ID3D11SamplerState* d3dSampler;                              // 0x10
    Sampler(pm_dx11::Sampler&&);
    Sampler(const pm_dx11::Sampler&);
    Sampler();
    virtual ~Sampler();
    pm_dx11::Sampler& operator=(pm_dx11::Sampler&&);
    pm_dx11::Sampler& operator=(const pm_dx11::Sampler&);
};

struct pm_dx11::SetBlendColorCommand : pm_dx11::BaseCommand   // 0x20 bytes
{
    float color[4];                                              // 0x10
    static const pm_dx11::OpCode Op;
};

struct pm_dx11::SetComputePipelineCommand : pm_dx11::BaseCommand   // 0x18 bytes
{
    const pm_dx11::ComputePipeline* pipeline;                    // 0x10
    static const pm_dx11::OpCode Op;
};

struct pm_dx11::SetComputeRootSignatureCommand : pm_dx11::BaseCommand   // 0x18 bytes
{
    const pm_dx11::RootSignature* rootSignature;                 // 0x10
    static const pm_dx11::OpCode Op;
};

struct pm_dx11::SetConstantBuffersCommand : pm_dx11::BaseCommand   // 0x28 bytes
{
    pmShaderStage stage;                                         // 0x10
    unsigned int registerIndex;                                  // 0x14
    const pm_dx11::Buffer* buffer;                               // 0x18
    unsigned int offset;                                         // 0x20
    unsigned int size;                                           // 0x24
};

struct pm_dx11::SetDepthBoundsCommand : pm_dx11::BaseCommand   // 0x18 bytes
{
    float min;                                                   // 0x10
    float max;                                                   // 0x14
    static const pm_dx11::OpCode Op;
};

struct pm_dx11::SetDescriptorsCommand : pm_dx11::BaseCommand   // 0x28 bytes
{
    pmShaderStage stage;                                         // 0x10
    unsigned int registerIndex;                                  // 0x14
    unsigned int count;                                          // 0x18
    pm_dx11::DescriptorTableEntry* entries;                      // 0x20
};

struct pm_dx11::SetIndexBufferCommand : pm_dx11::BaseCommand   // 0x28 bytes
{
    const pm_dx11::Buffer* buffer;                               // 0x10
    unsigned int offset;                                         // 0x18
    unsigned int size;                                           // 0x1C
    DXGI_FORMAT format;                                          // 0x20
    static const pm_dx11::OpCode Op;
};

struct pm_dx11::SetMarkerCommand : pm_dx11::BaseCommand   // 0x18 bytes
{
    const char* text;                                            // 0x10
    static const pm_dx11::OpCode Op;
};

struct pm_dx11::SetRenderPipelineCommand : pm_dx11::BaseCommand   // 0x18 bytes
{
    const pm_dx11::RenderPipeline* pipeline;                     // 0x10
    static const pm_dx11::OpCode Op;
};

struct pm_dx11::SetRenderRootSignatureCommand : pm_dx11::BaseCommand   // 0x18 bytes
{
    const pm_dx11::RootSignature* rootSignature;                 // 0x10
    static const pm_dx11::OpCode Op;
};

struct pm_dx11::SetScissorCommand : pm_dx11::BaseCommand   // 0x20 bytes
{
    pmRect rect;                                                 // 0x10
    static const pm_dx11::OpCode Op;
};

struct pm_dx11::SetStencilRefCommand : pm_dx11::BaseCommand   // 0x18 bytes
{
    unsigned char value;                                         // 0x10
    static const pm_dx11::OpCode Op;
};

struct pm_dx11::SetStreamOutBuffersCommand : pm_dx11::BaseCommand   // 0x28 bytes
{
    unsigned int count;                                          // 0x10
    const pm_dx11::Buffer* const* buffers;                       // 0x18
    const unsigned int* offsets;                                 // 0x20
    static const pm_dx11::OpCode Op;
};

struct pm_dx11::SetVertexBuffersCommand : pm_dx11::BaseCommand   // 0x38 bytes
{
    unsigned int index;                                          // 0x10
    unsigned int count;                                          // 0x14
    const pm_dx11::Buffer* const* buffers;                       // 0x18
    const unsigned int* offsets;                                 // 0x20
    const unsigned int* strides;                                 // 0x28
    const unsigned int* sizes;                                   // 0x30
    static const pm_dx11::OpCode Op;
};

struct pm_dx11::SetViewportCommand : pm_dx11::BaseCommand   // 0x28 bytes
{
    pmViewport viewport;                                         // 0x10
    static const pm_dx11::OpCode Op;
};

struct pm_dx11::Shader : pmShader   // 0x68 bytes
{
    ID3D11DeviceChild* dc;                                       // 0x10
    unsigned long long rwResourceUseMask;                        // 0x18
    unsigned long long resourceUseMask;                          // 0x20
    unsigned long long cbUseMask;                                // 0x28
    const void* shaderByteCode;                                  // 0x30
    unsigned int shaderByteCodeSize;                             // 0x38
    bcFunction<void __cdecl(void),4> release;                    // 0x40
    Shader(pm_dx11::Shader&&);
    Shader(const pm_dx11::Shader&);
    Shader();
    virtual ~Shader();
    pm_dx11::Shader& operator=(pm_dx11::Shader&&);
    pm_dx11::Shader& operator=(const pm_dx11::Shader&);
};

struct pm_dx11::StagingTextureGroup   // 0x30 bytes
{
    bcVector<ID3D11Resource *> freeTextures;                     // 0x00
    bcVector<ID3D11Resource *> usedTextures;                     // 0x18
    StagingTextureGroup(pm_dx11::StagingTextureGroup&&);
    StagingTextureGroup(const pm_dx11::StagingTextureGroup&);
    StagingTextureGroup(bcMemoryAllocator&);
    ~StagingTextureGroup();
    pm_dx11::StagingTextureGroup& operator=(pm_dx11::StagingTextureGroup&&);
    pm_dx11::StagingTextureGroup& operator=(const pm_dx11::StagingTextureGroup&);
};

union pm_dx11::StagingTextureKey   // 0x8 bytes
{
    pm_dx11::StagingTextureKey::<unnamed-type-u> u;              // 0x00
    unsigned long long bits;                                     // 0x00
};

struct pm_dx11::StaticSampler   // 0x28 bytes
{
    pmShaderStage stage;                                         // 0x00
    unsigned int registerIndex;                                  // 0x04
    pm_dx11::DescriptorTableEntry entry;                         // 0x08
    StaticSampler();
};

struct pm_dx11::SwapChain : pmSwapChain   // 0x150 bytes
{
    pm_dxgi::SwapChain dxgi;                                     // 0x10
    pm_dx11::Texture texture;                                    // 0x98
    pm_dx11::RenderTargetView renderTargetView;                  // 0xC0
    pm_dx11::TextureView textureView;                            // 0x100
    pm_dx11::RWTextureView rwTextureView;                        // 0x120
    bool waited;                                                 // 0x148
    SwapChain(pm_dx11::SwapChain&&);
    SwapChain(const pm_dx11::SwapChain&);
    SwapChain();
    virtual ~SwapChain();
    pm_dx11::SwapChain& operator=(pm_dx11::SwapChain&&);
    pm_dx11::SwapChain& operator=(const pm_dx11::SwapChain&);
};

struct pm_dx11::Texture : pmTexture   // 0x28 bytes
{
    ID3D11Resource* resource;                                    // 0x10
    pmPackedTextureDesc desc;                                    // 0x18
    Texture(pm_dx11::Texture&&);
    Texture(const pm_dx11::Texture&);
    Texture();
    virtual ~Texture();
    pm_dx11::Texture& operator=(pm_dx11::Texture&&);
    pm_dx11::Texture& operator=(const pm_dx11::Texture&);
};

struct pm_dx11::TextureView : pmTextureView   // 0x20 bytes
{
    pm_dx11::ResourceView<ID3D11ShaderResourceView> srv;         // 0x10
    TextureView(pm_dx11::TextureView&&);
    TextureView(const pm_dx11::TextureView&);
    TextureView();
    virtual ~TextureView();
    pm_dx11::TextureView& operator=(pm_dx11::TextureView&&);
    pm_dx11::TextureView& operator=(const pm_dx11::TextureView&);
};

struct pm_dx11::TimestampQueryPool : pm_dx11::QueryPool   // 0x48 bytes
{
    bcVector<ID3D11Query *> queries;                             // 0x18
    bcVector<ID3D11Query *> disjoints;                           // 0x30
    TimestampQueryPool(pm_dx11::TimestampQueryPool&&);
    TimestampQueryPool(const pm_dx11::TimestampQueryPool&);
    TimestampQueryPool(bcMemoryAllocator&);
    virtual ~TimestampQueryPool();
    pm_dx11::TimestampQueryPool& operator=(pm_dx11::TimestampQueryPool&&);
    pm_dx11::TimestampQueryPool& operator=(const pm_dx11::TimestampQueryPool&);
};

struct pm_dx11::VertexBufferFormat : pmVertexBufferFormat   // 0x18 bytes
{
    pmVertexBufferFormatDesc* desc;                              // 0x10
    VertexBufferFormat(pm_dx11::VertexBufferFormat&&);
    VertexBufferFormat(const pm_dx11::VertexBufferFormat&);
    VertexBufferFormat();
    virtual ~VertexBufferFormat();
    pm_dx11::VertexBufferFormat& operator=(pm_dx11::VertexBufferFormat&&);
    pm_dx11::VertexBufferFormat& operator=(const pm_dx11::VertexBufferFormat&);
};

struct pm_dx11::WriteBeginTimestampCommand : pm_dx11::BaseCommand   // 0x20 bytes
{
    pm_dx11::TimestampQueryPool* pool;                           // 0x10
    unsigned int index;                                          // 0x18
    static const pm_dx11::OpCode Op;
};

struct pm_dx11::WriteEndTimestampCommand : pm_dx11::BaseCommand   // 0x20 bytes
{
    pm_dx11::TimestampQueryPool* pool;                           // 0x10
    unsigned int index;                                          // 0x18
    static const pm_dx11::OpCode Op;
};

struct pm_dx12::Buffer : pmBuffer   // 0x70 bytes
{
    ID3D12Resource* resource;                                    // 0x10
    unsigned long long gpuAddress;                               // 0x18
    pmPackedBufferDesc desc;                                     // 0x20
    pmD3DX12Residency::ManagedObject resourceManagedObject;      // 0x28
    pmD3DX12Residency::ManagedObject* managedObject;             // 0x68
    Buffer(pm_dx12::Buffer&&);
    Buffer(const pm_dx12::Buffer&);
    Buffer();
    virtual ~Buffer();
    pm_dx12::Buffer& operator=(pm_dx12::Buffer&&);
    pm_dx12::Buffer& operator=(const pm_dx12::Buffer&);
};

struct pm_dx12::BufferView : pmBufferView   // 0x50 bytes
{
    pm_dx12::CpuDescriptorHandle cpuHandle;                      // 0x10
    pmPersistentName name;                                       // 0x20
    pmD3DX12Residency::ManagedObject* managedObject;             // 0x48
    BufferView(pm_dx12::BufferView&&);
    BufferView(const pm_dx12::BufferView&);
    BufferView();
    virtual ~BufferView();
    pm_dx12::BufferView& operator=(pm_dx12::BufferView&&);
    pm_dx12::BufferView& operator=(const pm_dx12::BufferView&);
};

class pm_dx12::BundleCmdList : pm_dx12::CmdListImpl<pm_dx12::BundleCmdListTraits>   // 0x3D8 bytes
{
    virtual ~BundleCmdList();
    pmResult Init(const pmBundleCmdListDesc&);
    void Cleanup();
    virtual void Begin(pmCmdPool*);
    virtual pmResult End();
    virtual void SetComputeDescriptorTable(unsigned int, const pmDescriptorTable*);
    virtual void SetComputeConstantBuffer(unsigned int, const pmBuffer*, unsigned int, unsigned int);
    virtual unsigned int Dispatch(unsigned int, unsigned int, unsigned int);
    virtual unsigned int DispatchIndirect(const pmBuffer*, unsigned int);
    virtual void SetIndexBuffer(const pmBuffer*, unsigned int, unsigned int, pmIndexType);
    virtual void SetVertexBuffers(unsigned int, unsigned int, const pmBuffer* const*, const unsigned int*, const unsigned int*, const unsigned int*);
    virtual void SetVertexBuffers(unsigned int, unsigned int, const pmVertexBufferFormat* const*, const pmBuffer* const*, const unsigned int*, const unsigned int*);
    virtual void SetRenderDescriptorTable(unsigned int, const pmDescriptorTable*);
    virtual void SetRenderConstantBuffer(unsigned int, const pmBuffer*, unsigned int, unsigned int);
    virtual unsigned int Draw(const pmDrawArgs&);
    virtual unsigned int DrawIndexed(const pmDrawIndexedArgs&);
    virtual unsigned int DrawIndirect(const pmBuffer*, unsigned int, unsigned int, const pmBuffer*, unsigned int);
    virtual unsigned int DrawIndexedIndirect(const pmBuffer*, unsigned int, unsigned int, const pmBuffer*, unsigned int);
    virtual unsigned int DrawMesh(unsigned int, unsigned int, unsigned int);
    virtual unsigned int DrawMeshIndirect(const pmBuffer*, unsigned int);
    virtual pmResult GeneratePatch(unsigned int, pmBundlePatchContent, void*, unsigned int, unsigned int*, unsigned int*);
    virtual void ApplyPatch(unsigned int, const void*);
    virtual pmResult AliasCommandBuffer(pmBufferState, pmBuffer**);
    virtual void GetCommandBufferInfo(pmBundleCommandBufferInfo&);
    virtual void DxSetComputeDescriptorTable(unsigned int, const pmDescriptorTable*, unsigned int, unsigned int, unsigned int);
    virtual void DxSetRenderDescriptorTable(unsigned int, const pmDescriptorTable*, unsigned int, unsigned int, unsigned int);
    virtual void AftermathCheckStatus();
    pmResult CreatePlacedResource(const pmBundleCmdListDesc&);
    void PrepareRecording();
    pmResult CloseBundle();
    BundleCmdList(pm_dx12::Device*);
    BundleCmdList(const pm_dx12::BundleCmdList&);
};

class pm_dx12::BundleCmdListBase : pmBundleCmdList   // 0x28 bytes
{
    BundleCmdListBase(pmDevice*);
    BundleCmdListBase(pm_dx12::BundleCmdListBase&&);
    BundleCmdListBase(const pm_dx12::BundleCmdListBase&);
    virtual ~BundleCmdListBase();
    pm_dx12::BundleCmdListBase& operator=(pm_dx12::BundleCmdListBase&&);
    pm_dx12::BundleCmdListBase& operator=(const pm_dx12::BundleCmdListBase&);
};

class pm_dx12::BundleDescriptorStorage   // 0x30 bytes
{
    pm_dx12::CpuDescriptorHandle m_cpuHandle;                    // 0x00
    pm_dx12::GpuDescriptorHandle m_gpuHandle;                    // 0x10
    pm_dx12::DescriptorHeapAllocator& m_heapAllocator;           // 0x20
    unsigned int m_capacity;                                     // 0x28
    unsigned int m_writePos;                                     // 0x2C
    BundleDescriptorStorage(pm_dx12::DescriptorHeapRingBuffer&, pm_dx12::DescriptorMemoryManager&);
    ~BundleDescriptorStorage();
    bool Reserve(unsigned int, bool);
    bool Append(unsigned int, D3D12_CPU_DESCRIPTOR_HANDLE*, D3D12_GPU_DESCRIPTOR_HANDLE*, bool);
    unsigned int GetWriteOffset() const;
    bool IsStatic() const;
    pm_dx12::DescriptorHeapAllocator* HeapAllocator() const;
    ID3D12DescriptorHeap* Heap() const;
    unsigned int DescriptorSize() const;
    bool IsHeapDirty() const;
    void ResetDirty();
    void ReleaseHeap();
};

class pm_dx12::CmdList : pm_dx12::CmdListImpl<pm_dx12::CmdListTraits>   // 0x3E0 bytes
{
    pm_dx12::CmdQueue* m_cmdQueue;                               // 0x3D8
    pmResult Init(const _pmCmdListDescBase<pmCmdQueue>&);
    virtual void Draw(const pmDrawArgs&);
    virtual void DrawIndexed(const pmDrawIndexedArgs&);
    virtual void DrawIndirect(const pmBuffer*, unsigned int, unsigned int, const pmBuffer*, unsigned int);
    virtual void DrawIndexedIndirect(const pmBuffer*, unsigned int, unsigned int, const pmBuffer*, unsigned int);
    virtual void DrawMesh(unsigned int, unsigned int, unsigned int);
    virtual void DrawMeshIndirect(const pmBuffer*, unsigned int);
    virtual void Dispatch(unsigned int, unsigned int, unsigned int);
    virtual void DispatchIndirect(const pmBuffer*, unsigned int);
    virtual void ExecuteBundle(pmBundleCmdList*);
    virtual void ExecuteBundleIndirect(pmBuffer*, unsigned int, unsigned int, pmBuffer*, unsigned int);
    CmdList(pm_dx12::Device*);
    virtual ~CmdList();
};

class pm_dx12::CmdListBase : pmCmdList   // 0x28 bytes
{
    CmdListBase(pmDevice*);
    CmdListBase(pm_dx12::CmdListBase&&);
    CmdListBase(const pm_dx12::CmdListBase&);
    virtual ~CmdListBase();
    pm_dx12::CmdListBase& operator=(pm_dx12::CmdListBase&&);
    pm_dx12::CmdListBase& operator=(const pm_dx12::CmdListBase&);
};

// one of 3 instances
class pm_dx12::CmdListImpl<pm_dx12::CmdListTraits> : pm_dx12::CopyCmdListImpl<pm_dx12::CmdListTraits>   // 0x3D8 bytes
{
    ID3D12GraphicsCommandList1* m_d3dCmdList1;                   // 0x68
    ID3D12GraphicsCommandList2* m_d3dCmdList2;                   // 0x70
    ID3D12GraphicsCommandList3* m_d3dCmdList3;                   // 0x78
    ID3D12GraphicsCommandList4* m_d3dCmdList4;                   // 0x80
    ID3D12GraphicsCommandList5* m_d3dCmdList5;                   // 0x88
    ID3D12GraphicsCommandList6* m_d3dCmdList6;                   // 0x90
    pm_dx12::DescriptorMemoryStream m_gpuSamplerHeapStream;      // 0x98
    pm_dx12::DescriptorMemoryStream m_gpuGeneralHeapStream;      // 0xC8
    pm_dx12::DescriptorCache<pm_dx12::DescriptorMemoryStream,pm_dx12::CmdList,0> m_graphicsDescriptorCache; // 0xF8
    pm_dx12::DescriptorCache<pm_dx12::DescriptorMemoryStream,pm_dx12::CmdList,1> m_computeDescriptorCache; // 0x180
    unsigned int m_colorAttachmentCount;                         // 0x208
    pmColorAttachment m_colorAttachments[8];                     // 0x210
    pmDepthStencilAttachment m_depthStencilAttachment;           // 0x390
    bool m_hasDepthStencilAttachment;                            // 0x3D0
    bool m_useRenderPass;                                        // 0x3D1
    bool m_hasSamplePositions;                                   // 0x3D2
    CmdListImpl(pm_dx12::Device*);
    virtual ~CmdListImpl();
    void Cleanup();
    virtual void Begin(pmCmdPool*);
    virtual pmResult End();
    virtual void Copy(const pmTexture*, const pmTexture*);
    virtual void Copy(const pmBuffer*, const pmBuffer*);
    virtual void Copy(const pmTexture*, const pmBuffer*, const pmBufferTextureCopy&);
    virtual void Copy(const pmBuffer*, const pmTexture*, const pmBufferTextureCopy&);
    virtual void Copy(const pmTexture*, const pmTexture*, const pmTextureCopy&);
    virtual void Copy(const pmBuffer*, const pmBuffer*, const pmBufferCopy&);
    virtual void Clear(const pmRWTextureView*, const unsigned int*);
    virtual void Clear(const pmRWTextureView*, const float*);
    virtual void Clear(const pmRWBufferView*, const unsigned int*);
    virtual void Clear(const pmRWBufferView*, const float*);
    virtual void Clear(const pmRenderTargetView*, pmClearPlane, float, unsigned char);
    virtual void Clear(const pmRenderTargetView*, const bcVec4&);
    virtual void Discard(const pmBuffer*);
    virtual void Discard(const pmTexture*);
    virtual void Resolve(const pmRenderTargetView*, const pmRenderTargetView*);
    virtual void ResetState();
    virtual void BeginRenderPass(const pmRenderPass&);
    virtual void EndRenderPass();
    virtual void GetFrameBufferDesc(pmFrameBufferDesc&);
    virtual void SetRenderRootSignature(const pmRootSignature*);
    virtual void SetRenderPipeline(const pmRenderPipeline*);
    virtual void SetRenderDescriptorTable(unsigned int, const pmDescriptorTable*);
    virtual void SetRenderConstantBuffer(unsigned int, const pmBuffer*, unsigned int, unsigned int);
    virtual void SetRenderConstantBufferView(unsigned int, const pmConstantBufferView*);
    virtual void SetRenderBufferViews(unsigned int, unsigned int, unsigned int, unsigned int, const pmBufferView* const*);
    virtual void SetRenderTextureViews(unsigned int, unsigned int, unsigned int, unsigned int, const pmTextureView* const*);
    virtual void SetRenderRWBufferViews(unsigned int, unsigned int, unsigned int, unsigned int, const pmRWBufferView* const*);
    virtual void SetRenderRWTextureViews(unsigned int, unsigned int, unsigned int, unsigned int, const pmRWTextureView* const*);
    virtual void SetRenderConstantBufferViews(unsigned int, unsigned int, unsigned int, unsigned int, const pmConstantBufferView* const*);
    virtual void SetRenderConstantBufferViews(unsigned int, unsigned int, unsigned int, unsigned int, const pmConstantBufferViewDesc*);
    virtual void SetRenderSamplers(unsigned int, unsigned int, unsigned int, unsigned int, const pmSampler* const*);
    virtual void SetIndexBuffer(const pmBuffer*, unsigned int, unsigned int, pmIndexType);
    virtual void SetVertexBuffers(unsigned int, unsigned int, const pmBuffer* const*, const unsigned int*, const unsigned int*, const unsigned int*);
    virtual void SetVertexBuffers(unsigned int, unsigned int, const pmVertexBufferFormat* const*, const pmBuffer* const*, const unsigned int*, const unsigned int*);
    virtual void SetStreamOutBuffers(unsigned int, const pmBuffer* const*, const unsigned int*, const unsigned int*);
    virtual void SetViewport(const pmViewport&);
    virtual void SetScissor(const pmRect&);
    virtual void SetStencilRef(unsigned char);
    virtual void SetBlendColor(float*);
    virtual void SetDepthBounds(float, float);
    virtual void SetShadingRate(pmShadingRate, const pmShadingRateCombinerOp*);
    virtual void SetShadingRateImage(const pmTexture*);
    virtual void SetComputeRootSignature(const pmRootSignature*);
    virtual void SetComputePipeline(const pmComputePipeline*);
    virtual void SetComputeDescriptorTable(unsigned int, const pmDescriptorTable*);
    virtual void SetComputeConstantBuffer(unsigned int, const pmBuffer*, unsigned int, unsigned int);
    virtual void SetComputeConstantBufferView(unsigned int, const pmConstantBufferView*);
    virtual void SetComputeBufferViews(unsigned int, unsigned int, unsigned int, unsigned int, const pmBufferView* const*);
    virtual void SetComputeTextureViews(unsigned int, unsigned int, unsigned int, unsigned int, const pmTextureView* const*);
    virtual void SetComputeRWBufferViews(unsigned int, unsigned int, unsigned int, unsigned int, const pmRWBufferView* const*);
    virtual void SetComputeRWTextureViews(unsigned int, unsigned int, unsigned int, unsigned int, const pmRWTextureView* const*);
    virtual void SetComputeConstantBufferViews(unsigned int, unsigned int, unsigned int, unsigned int, const pmConstantBufferView* const*);
    virtual void SetComputeConstantBufferViews(unsigned int, unsigned int, unsigned int, unsigned int, const pmConstantBufferViewDesc*);
    virtual void SetComputeSamplers(unsigned int, unsigned int, unsigned int, unsigned int, const pmSampler* const*);
    virtual void BuildBottomAccel(const pmBuildBottomAccelArgs&);
    virtual void BuildBottomAccels(unsigned int, const pmBuildBottomAccelArgs*);
    virtual void BuildTopAccel(const pmBuildTopAccelArgs&);
    virtual void CopyAccel(const pmCopyAccelArgs&);
    virtual void DecompressBottomAccel(const pmDecompressBottomAccelArgs&);
    virtual void EmitAccelInfo(const pmEmitAccelInfoArgs&);
    virtual void EmitAccelCompactSize(const pmBuffer*, unsigned int, const pmBuffer*, unsigned int);
    virtual void SetRaytracingPipeline(const pmRaytracingPipeline*);
    virtual void TraceRays(const pmTraceRaysArgs&);
    virtual void Transition(const pmBuffer*, pmBufferState, pmBufferState);
    virtual void Transition(const pmTexture*, pmTextureState, pmTextureState, unsigned int);
    virtual void BeginTransition(const pmBuffer*, pmBufferState, pmBufferState);
    virtual void BeginTransition(const pmTexture*, pmTextureState, pmTextureState, unsigned int);
    virtual void EndTransition(const pmBuffer*, pmBufferState, pmBufferState);
    virtual void EndTransition(const pmTexture*, pmTextureState, pmTextureState, unsigned int);
    virtual void RWBarrier(const pmTexture*);
    virtual void RWBarrier(const pmBuffer*);
    virtual void AliasingBarrier(const pmTexture*, const pmTexture*);
    virtual void AliasingBarrier(const pmTexture*, const pmBuffer*);
    virtual void AliasingBarrier(const pmBuffer*, const pmTexture*);
    virtual void AliasingBarrier(const pmBuffer*, const pmBuffer*);
    virtual void FlushBarriers();
    virtual void UsesMemory(const pmHeap*);
    virtual void UsesMemory(const pmTexture*);
    virtual void UsesMemory(const pmBuffer*);
    virtual void BeginOcclusionQuery(pmQueryPool*, pmOcclusionQueryType, unsigned int);
    virtual void EndOcclusionQuery(pmQueryPool*, pmOcclusionQueryType, unsigned int);
    virtual void WriteBeginQuery(pmQueryPool*, unsigned int);
    virtual void WriteEndQuery(pmQueryPool*, unsigned int);
    virtual void ResolveQueries(const pmQueryPool*, unsigned int, unsigned int, pmBuffer*, unsigned int);
    virtual void GenerateMips(const pmTexture*);
    virtual void DxSetComputeDescriptorTable(unsigned int, const pmDescriptorTable*, unsigned int, unsigned int, unsigned int);
    virtual void DxSetRenderDescriptorTable(unsigned int, const pmDescriptorTable*, unsigned int, unsigned int, unsigned int);
    void QueryInterface();
    void SafeRelease();
    void OMSetDepthBounds(float, float);
    void PreDraw();
    void PreDispatch();
    void FlushBarriersInternal();
    void FlushDescriptors(const void*, unsigned long long);
    pmResult CreateCommandList(pmCmdListType);
    void DrawInternal(const pmDrawArgs&);
    void DrawIndexedInternal(const pmDrawIndexedArgs&);
    void DrawIndirectInternal(const pmBuffer*, unsigned int, unsigned int, const pmBuffer*, unsigned int);
    void DrawIndexedIndirectInternal(const pmBuffer*, unsigned int, unsigned int, const pmBuffer*, unsigned int);
    void DrawMeshInternal(unsigned int, unsigned int, unsigned int);
    void DrawMeshIndirectInternal(const pmBuffer*, unsigned int);
    void DispatchInternal(unsigned int, unsigned int, unsigned int);
    void DispatchIndirectInternal(const pmBuffer*, unsigned int);
};

struct pm_dx12::CmdPool : pmCmdPool   // 0x18 bytes
{
    ID3D12CommandAllocator* allocator;                           // 0x10
    CmdPool(pm_dx12::CmdPool&&);
    CmdPool(const pm_dx12::CmdPool&);
    CmdPool();
    virtual ~CmdPool();
    pm_dx12::CmdPool& operator=(pm_dx12::CmdPool&&);
    pm_dx12::CmdPool& operator=(const pm_dx12::CmdPool&);
};

class pm_dx12::CmdQueue : pm_dx12::CmdQueueImpl<pm_dx12::CmdQueueTraits>   // 0xB8 bytes
{
    virtual ~CmdQueue();
    pmResult Init(const pmCmdQueueDesc&);
    void Cleanup();
    virtual pmResult Present(pmSwapChain*, unsigned int*);
    virtual void UpdateSparseMappings(const pmTexture*, const pmHeap*, unsigned int, const pmSparseTextureCoordinate*, const pmSparseRegion*, unsigned int, const pmSparseRangeType*, const unsigned int*, const unsigned int*);
    CmdQueue(pm_dx12::Device*);
};

// one of 3 instances
class pm_dx12::CmdQueueImpl<pm_dx12::CmdQueueTraits> : pmCmdQueue   // 0xB8 bytes
{
    pm_dx12::Device* m_device;                                   // 0x20
    bcMutex m_cmdQueueMutex;                                     // 0x28
    ID3D12CommandQueue* m_d3dCmdQueue;                           // 0x30
    pmCmdQueueType m_type;                                       // 0x38
    ID3D12Fence* m_fence;                                        // 0x40
    void* m_fenceEvent;                                          // 0x48
    unsigned long long m_nextValue;                              // 0x50
    pm_dx12::CmdQueueImpl<pm_dx12::CmdQueueTraits>::State m_state; // 0x58
    CmdQueueImpl(const pm_dx12::CmdQueueImpl<pm_dx12::CmdQueueTraits>&);
    CmdQueueImpl(pm_dx12::Device*);
    virtual ~CmdQueueImpl();
    pm_dx12::CmdQueueImpl<pm_dx12::CmdQueueTraits>& operator=(const pm_dx12::CmdQueueImpl<pm_dx12::CmdQueueTraits>&);
    pmResult Init(const pmCmdQueueDesc&);
    void Cleanup();
    virtual unsigned long long GetTimeFreqTicksPerSec();
    virtual void GetClockCalibration(unsigned long long*, unsigned long long*);
    virtual void* GetNativeHandle();
    virtual void Signal(pmGpuFence*, unsigned long long);
    virtual void Signal(pmCpuFence*);
    virtual void Wait(pmGpuFence*, unsigned long long);
    virtual pmResult Flush();
    virtual pmResult Finish();
    virtual void Shutdown();
    virtual void Submit(pmCmdList*);
    void SubmitCmdLists();
    pmResult FlushInternal();
    pmResult FinishInternal();
    void ClearState();
    pmResult MakeResult(HRESULT);
    void SetPriority(D3D12_COMMAND_QUEUE_DESC&, const pmCmdQueueDesc&);
    void Kickoff();
};

// one of 3 instances
struct pm_dx12::CmdQueueImpl<pm_dx12::CmdQueueTraits>::State   // 0x60 bytes
{
    bcVector<ID3D12CommandList *> batchCmdLists;                 // 0x00
    bcVector<pmD3DX12Residency::ResidencySet *> residencySets;   // 0x18
    bcVector<pm_dx12::CmdList *> allCmdLists;                    // 0x30
    pm_dx12::CpuFence* fence;                                    // 0x48
    HRESULT hr;                                                  // 0x50
    const char* failedFunction;                                  // 0x58
    void State(pm_dx12::CmdQueueImpl<pm_dx12::CmdQueueTraits>::State&&);
    void State(const pm_dx12::CmdQueueImpl<pm_dx12::CmdQueueTraits>::State&);
    void State(bcMemoryAllocator&);
    void ~State();
    pm_dx12::CmdQueueImpl<pm_dx12::CmdQueueTraits>::State& operator=(pm_dx12::CmdQueueImpl<pm_dx12::CmdQueueTraits>::State&&);
    pm_dx12::CmdQueueImpl<pm_dx12::CmdQueueTraits>::State& operator=(const pm_dx12::CmdQueueImpl<pm_dx12::CmdQueueTraits>::State&);
};

class pm_dx12::ComputeCmdList : pm_dx12::CmdListImpl<pm_dx12::ComputeCmdListTraits>   // 0x3E0 bytes
{
    pm_dx12::ComputeCmdQueue* m_cmdQueue;                        // 0x3D8
    pmResult Init(const _pmCmdListDescBase<pmComputeCmdQueue>&);
    virtual void SetComputePipeline(const pmComputePipeline*);
    virtual void Dispatch(unsigned int, unsigned int, unsigned int);
    virtual void DispatchIndirect(const pmBuffer*, unsigned int);
    void InitializeDefaultComputeShaderLimits();
    ComputeCmdList(pm_dx12::Device*);
    virtual ~ComputeCmdList();
};

class pm_dx12::ComputeCmdListBase : pmComputeCmdList   // 0x28 bytes
{
    ComputeCmdListBase(pmDevice*);
    ComputeCmdListBase(pm_dx12::ComputeCmdListBase&&);
    ComputeCmdListBase(const pm_dx12::ComputeCmdListBase&);
    virtual ~ComputeCmdListBase();
    pm_dx12::ComputeCmdListBase& operator=(pm_dx12::ComputeCmdListBase&&);
    pm_dx12::ComputeCmdListBase& operator=(const pm_dx12::ComputeCmdListBase&);
};

class pm_dx12::ComputeCmdQueue : pm_dx12::CmdQueueImpl<pm_dx12::ComputeCmdQueueTraits>   // 0xB8 bytes
{
    pmResult Init(const pmCmdQueueDesc&, unsigned int);
    ComputeCmdQueue(pm_dx12::Device*);
    virtual ~ComputeCmdQueue();
};

class pm_dx12::ComputeCmdQueueBase : pmComputeCmdQueue   // 0x20 bytes
{
    ComputeCmdQueueBase(pmDevice*);
    ComputeCmdQueueBase(pm_dx12::ComputeCmdQueueBase&&);
    ComputeCmdQueueBase(const pm_dx12::ComputeCmdQueueBase&);
    virtual ~ComputeCmdQueueBase();
    pm_dx12::ComputeCmdQueueBase& operator=(pm_dx12::ComputeCmdQueueBase&&);
    pm_dx12::ComputeCmdQueueBase& operator=(const pm_dx12::ComputeCmdQueueBase&);
};

struct pm_dx12::ComputePipeline : pmComputePipeline   // 0x28 bytes
{
    ID3D12PipelineState* d3dPipeline;                            // 0x10
    pm_dx12::DescriptorTableBounds* bounds;                      // 0x18
    unsigned int slotCount;                                      // 0x20
    ComputePipeline(pm_dx12::ComputePipeline&&);
    ComputePipeline(const pm_dx12::ComputePipeline&);
    ComputePipeline();
    virtual ~ComputePipeline();
    pm_dx12::ComputePipeline& operator=(pm_dx12::ComputePipeline&&);
    pm_dx12::ComputePipeline& operator=(const pm_dx12::ComputePipeline&);
};

struct pm_dx12::ConstantBufferView : pmConstantBufferView   // 0x58 bytes
{
    pm_dx12::CpuDescriptorHandle cpuHandle;                      // 0x10
    unsigned long long gpuAddress;                               // 0x20
    pmPersistentName name;                                       // 0x28
    pmD3DX12Residency::ManagedObject* managedObject;             // 0x50
    ConstantBufferView(pm_dx12::ConstantBufferView&&);
    ConstantBufferView(const pm_dx12::ConstantBufferView&);
    ConstantBufferView();
    virtual ~ConstantBufferView();
    pm_dx12::ConstantBufferView& operator=(pm_dx12::ConstantBufferView&&);
    pm_dx12::ConstantBufferView& operator=(const pm_dx12::ConstantBufferView&);
};

class pm_dx12::CopyCmdList : pm_dx12::CopyCmdListImpl<pm_dx12::CopyCmdListTraits>   // 0x70 bytes
{
    pm_dx12::CopyCmdQueue* m_cmdQueue;                           // 0x68
    pmResult Init(const _pmCmdListDescBase<pmCopyCmdQueue>&);
    void FlushDescriptors(const void*, unsigned long long);
    void FlushBarriersInternal();
    CopyCmdList(pm_dx12::Device*);
    CopyCmdList(pm_dx12::CopyCmdList&&);
    CopyCmdList(const pm_dx12::CopyCmdList&);
    virtual ~CopyCmdList();
    pm_dx12::CopyCmdList& operator=(pm_dx12::CopyCmdList&&);
    pm_dx12::CopyCmdList& operator=(const pm_dx12::CopyCmdList&);
};

// one of 4 instances
class pm_dx12::CopyCmdListImpl<pm_dx12::CmdListTraits> : pm_dx12::CmdListBase   // 0x68 bytes
{
    pm_dx12::Device* m_device;                                   // 0x28
    ID3D12GraphicsCommandList* m_d3dCmdList;                     // 0x30
    ID3D12GraphicsCommandList2* m_d3dCmdList2;                   // 0x38
    bcVector<pmResourceBarrier> m_barriers;                      // 0x40
    bool m_recording;                                            // 0x58
    pmD3DX12Residency::ResidencySet* m_residencySet;             // 0x60
    CopyCmdListImpl(const pm_dx12::CopyCmdListImpl<pm_dx12::CmdListTraits>&);
    CopyCmdListImpl(pm_dx12::Device*);
    virtual ~CopyCmdListImpl();
    void Cleanup();
    virtual void Begin(pmCmdPool*);
    virtual bool IsRecording();
    virtual pmResult End();
    virtual void Signal(pmGpuFence*, unsigned long long);
    virtual void Wait(pmGpuFence*, unsigned long long);
    virtual void Copy(const pmTexture*, const pmTexture*);
    virtual void Copy(const pmBuffer*, const pmBuffer*);
    virtual void Copy(const pmTexture*, const pmBuffer*, const pmBufferTextureCopy&);
    virtual void Copy(const pmBuffer*, const pmTexture*, const pmBufferTextureCopy&);
    virtual void Copy(const pmTexture*, const pmTexture*, const pmTextureCopy&);
    virtual void Copy(const pmBuffer*, const pmBuffer*, const pmBufferCopy&);
    virtual void BeginGroupStatic(unsigned int, const char*);
    virtual void BeginGroupV(unsigned int, const char*, char*);
    virtual void EndGroup();
    virtual void SetMarkerStatic(unsigned int, const char*);
    virtual void SetMarkerV(unsigned int, const char*, char*);
    virtual void AftermathCheckStatus();
    virtual void WriteBufferImmediate(unsigned int, const pmWriteBufferImmediateParameter*, const pmWriteBufferImmediateMode*);
    virtual void* GetNativeHandle();
    pmResult MakeResult(HRESULT);
    void DoCopy(const pmTexture*, const pmTexture*);
    void DoCopy(const pmBuffer*, const pmBuffer*);
    void DoCopy(const pmTexture*, const pmBuffer*, const pmBufferTextureCopy&);
    void DoCopy(const pmBuffer*, const pmTexture*, const pmBufferTextureCopy&);
    void DoCopy(const pmTexture*, const pmTexture*, const pmTextureCopy&);
    void DoCopy(const pmBuffer*, const pmBuffer*, const pmBufferCopy&);
    pmResult CreateCommandList(pmCmdListType);
    void DoBufferCopy(const pmBuffer*, const pmBuffer*);
    void DoBufferCopy(const pmBuffer*, const pmBuffer*, const pmBufferCopy&);
    void DoTextureCopy(const pmTexture*, const pmTexture*);
    void DoTextureCopy(const pmTexture*, const pmTexture*, const pmTextureCopy&);
    void DoBufferTextureCopy(const pmBuffer*, const pmTexture*, const pmBufferTextureCopy&);
    void DoTextureBufferCopy(const pmTexture*, const pmBuffer*, const pmBufferTextureCopy&);
    pm_dx12::CopyCmdListImpl<pm_dx12::CmdListTraits>& operator=(const pm_dx12::CopyCmdListImpl<pm_dx12::CmdListTraits>&);
};

class pm_dx12::CopyCmdQueue : pm_dx12::CmdQueueImpl<pm_dx12::CopyCmdQueueTraits>   // 0xB8 bytes
{
    pmResult Init(const pmCmdQueueDesc&, unsigned int);
    CopyCmdQueue(pm_dx12::Device*);
    virtual ~CopyCmdQueue();
};

struct pm_dx12::CpuDescriptorHandle : D3D12_CPU_DESCRIPTOR_HANDLE   // 0x10 bytes
{
    const LibAlloc::AllocatedMemory* allocatorHandle;            // 0x08
};

struct pm_dx12::CpuFence : pmCpuFence   // 0x28 bytes
{
    ID3D12Fence* d3dFence;                                       // 0x10
    void* event;                                                 // 0x18
    unsigned long long value;                                    // 0x20
    CpuFence(pm_dx12::CpuFence&&);
    CpuFence(const pm_dx12::CpuFence&);
    CpuFence();
    virtual ~CpuFence();
    pm_dx12::CpuFence& operator=(pm_dx12::CpuFence&&);
    pm_dx12::CpuFence& operator=(const pm_dx12::CpuFence&);
};

// one of 6 instances
class pm_dx12::DescriptorCache<pm_dx12::DescriptorMemoryStream,pm_dx12::CmdList,0> : pmArrayCache<pm_dx12::DescriptorCache<pm_dx12::DescriptorMemoryStream,pm_dx12::CmdList,0>,pm_dx12::CmdList>   // 0x88 bytes
{
    pm_dx12::DescriptorHeapAllocator& m_cbvCpuDescriptorHeap;    // 0x18
    pm_dx12::DescriptorMemoryStream& m_samplerHeapMemoryStream;  // 0x20
    pm_dx12::DescriptorMemoryStream& m_generalHeapMemoryStream;  // 0x28
    const pm_dx12::DescriptorLayout* m_layouts;                  // 0x30
    unsigned int m_slotCount;                                    // 0x38
    unsigned long long m_samplerSlotsMask;                       // 0x40
    unsigned long long m_generalSlotsMask;                       // 0x48
    bcVector<D3D12_CPU_DESCRIPTOR_HANDLE> m_descriptors;         // 0x50
    pm_dx12::CpuDescriptorHandle m_ownedCbvsHandle;              // 0x68
    const pm_dx12::DescriptorTableBounds* m_bounds;              // 0x78
    unsigned int m_numBounds;                                    // 0x80
    DescriptorCache(pm_dx12::DescriptorCache<pm_dx12::DescriptorMemoryStream,pm_dx12::CmdList,0>&&);
    DescriptorCache(const pm_dx12::DescriptorCache<pm_dx12::DescriptorMemoryStream,pm_dx12::CmdList,0>&);
    DescriptorCache(pm_dx12::DescriptorHeapAllocator&, pm_dx12::DescriptorMemoryStream&, pm_dx12::DescriptorMemoryStream&, bcMemoryAllocator&);
    pmResult Init();
    void Cleanup();
    void OnRootSignatureChanged(unsigned int, const pm_dx12::DescriptorLayout*, D3D12_CPU_DESCRIPTOR_HANDLE, D3D12_CPU_DESCRIPTOR_HANDLE, D3D12_CPU_DESCRIPTOR_HANDLE, D3D12_CPU_DESCRIPTOR_HANDLE);
    void OnPipelineChanged(unsigned int, const pm_dx12::DescriptorTableBounds*);
    void SetElemToContext(pm_dx12::CmdList&, unsigned int);
    void Set(ID3D12Device*, unsigned int, unsigned int, unsigned int, unsigned int, const pmConstantBufferViewDesc*);
    void Flush(pm_dx12::CmdList&);
    void CalcBounds(unsigned int&, unsigned int&, unsigned long long);
    ~DescriptorCache();
};

class pm_dx12::DescriptorHeapAllocator : LibAlloc, pmStackEntry   // 0x110 bytes
{
    D3D12_CPU_DESCRIPTOR_HANDLE m_cpuBase;                       // 0xC8
    D3D12_GPU_DESCRIPTOR_HANDLE m_gpuBase;                       // 0xD0
    pmBitmapAllocator m_pagesAllocator;                          // 0xD8
    unsigned int m_numDescriptors;                               // 0xE8
    pmIntrusiveLockFreeStack<pm_dx12::DescriptorMemoryStreamPage> m_unusedPages; // 0xF0
    ID3D12DescriptorHeap* m_heap;                                // 0xF8
    D3D12_DESCRIPTOR_HEAP_TYPE m_heapType;                       // 0x100
    D3D12_DESCRIPTOR_HEAP_FLAGS m_heapFlags;                     // 0x104
    unsigned int m_descriptorSize;                               // 0x108
    DescriptorHeapAllocator(unsigned int, unsigned int, D3D12_DESCRIPTOR_HEAP_TYPE, D3D12_DESCRIPTOR_HEAP_FLAGS, bcMemoryAllocator&, const char*);
    virtual ~DescriptorHeapAllocator();
    HRESULT CreateHeap(pm_dx12::Device*);
    void DestroyHeap();
    bool Allocate(unsigned int, pm_dx12::CpuDescriptorHandle*, pm_dx12::GpuDescriptorHandle*, const char*);
    void Free(pm_dx12::GpuDescriptorHandle&);
    void Free(pm_dx12::CpuDescriptorHandle&);
    pm_dx12::DescriptorMemoryStreamPage* AllocatePage(unsigned int);
    void FreePage(pm_dx12::DescriptorMemoryStreamPage*);
    void FreeUnusedPagesMemory();
    bool HasSpace(unsigned int);
    unsigned long long DataUsage();
    const LibAlloc::AllocatedMemory* AllocateHandle(unsigned int, const char*);
    virtual bool AllocateData(unsigned long long&, unsigned long long&, unsigned long long);
    virtual void FreeData(unsigned long long, unsigned long long);
};

class pm_dx12::DescriptorHeapRingBuffer   // 0x48 bytes
{
    const bool m_isStatic;                                       // 0x00
    bcMemoryAllocator& m_metaDataAllocator;                      // 0x08
    pm_dx12::Device* m_device;                                   // 0x10
    pmIntrusiveLockFreeStack<pm_dx12::DescriptorHeapAllocator> m_pendingHeaps; // 0x18
    pmIntrusiveLockFreeStack<pm_dx12::DescriptorHeapAllocator> m_unusedHeaps; // 0x20
    pm_dx12::DescriptorHeapAllocator* m_staticHeap;              // 0x28
    D3D12_DESCRIPTOR_HEAP_TYPE m_heapType;                       // 0x30
    D3D12_DESCRIPTOR_HEAP_FLAGS m_heapFlags;                     // 0x34
    unsigned int m_numDescriptors;                               // 0x38
    unsigned int m_pageSize;                                     // 0x3C
    const char* m_allocatorName;                                 // 0x40
    DescriptorHeapRingBuffer(pm_dx12::Device*, unsigned int, unsigned int, D3D12_DESCRIPTOR_HEAP_TYPE, D3D12_DESCRIPTOR_HEAP_FLAGS, bool, bcMemoryAllocator&, const char*);
    ~DescriptorHeapRingBuffer();
    void Cleanup();
    bool IsStatic() const;
    pm_dx12::DescriptorHeapAllocator* StaticHeap();
    pm_dx12::DescriptorMemoryStreamPage* AllocatePage(pm_dx12::DescriptorHeapAllocator**, unsigned int);
    void ReleaseHeap(pm_dx12::DescriptorHeapAllocator*);
};

struct pm_dx12::DescriptorLayout   // 0x18 bytes
{
    pm_dx12::DescriptorRange* ranges;                            // 0x00
    unsigned int rangeCount;                                     // 0x08
    unsigned int entryCount;                                     // 0x0C
    unsigned int entryOffset;                                    // 0x10
    bool optimizeDescriptorStreaming;                            // 0x14
    DescriptorLayout();
};

class pm_dx12::DescriptorMemoryManager   // 0x8 bytes
{
    pmIntrusiveLockFreeStack<pm_dx12::DescriptorMemoryStreamPage> m_pendingPages; // 0x00
    void Cleanup();
    void FreePage(pm_dx12::DescriptorMemoryStreamPage*);
    void RecycleMemory(const void*, unsigned long long);
    DescriptorMemoryManager();
};

class pm_dx12::DescriptorMemoryStream   // 0x30 bytes
{
    pm_dx12::DescriptorMemoryManager& m_memoryManager;           // 0x00
    pm_dx12::DescriptorHeapRingBuffer& m_heapRB;                 // 0x08
    pm_dx12::DescriptorHeapAllocator* m_currentHeapAllocator;    // 0x10
    pmIntrusiveStack<pm_dx12::DescriptorMemoryStreamPage> m_pendingPages; // 0x18
    pm_dx12::DescriptorMemoryStreamPage* m_openedPage;           // 0x20
    bool m_heapDirty;                                            // 0x28
    DescriptorMemoryStream(pm_dx12::DescriptorHeapRingBuffer&, pm_dx12::DescriptorMemoryManager&);
    ~DescriptorMemoryStream();
    bool Reserve(unsigned int, bool);
    bool Append(unsigned int, D3D12_CPU_DESCRIPTOR_HANDLE*, D3D12_GPU_DESCRIPTOR_HANDLE*, bool);
    void Flush(const void*, unsigned long long);
    unsigned int GetWriteOffset() const;
    bool IsStatic() const;
    pm_dx12::DescriptorHeapAllocator* HeapAllocator() const;
    ID3D12DescriptorHeap* Heap() const;
    unsigned int DescriptorSize() const;
    bool IsHeapDirty() const;
    void ResetDirty();
    void ReleaseHeap();
};

struct pm_dx12::DescriptorMemoryStreamPage : pmStackEntry   // 0x50 bytes
{
    pm_dx12::DescriptorHeapAllocator* heapAllocator;             // 0x08
    pm_dx12::CpuDescriptorHandle cpuHandle;                      // 0x10
    pm_dx12::GpuDescriptorHandle gpuHandle;                      // 0x20
    const void* fenceId;                                         // 0x30
    unsigned long long fenceValue;                               // 0x38
    unsigned int heapAddr;                                       // 0x40
    unsigned int pageSize;                                       // 0x44
    unsigned int dataSize;                                       // 0x48
};

struct pm_dx12::DescriptorRange   // 0x14 bytes
{
    pmShaderStageFlags stageFlags;                               // 0x00
    pm_dx12::ShaderResourceType resType;                         // 0x04
    unsigned int baseRegister;                                   // 0x08
    unsigned int offset;                                         // 0x0C
    unsigned int count;                                          // 0x10
    DescriptorRange();
};

struct pm_dx12::DescriptorTable : pmDescriptorTable   // 0x58 bytes
{
    pm_dx12::DescriptorHeapAllocator* heap;                      // 0x10
    pm_dx12::CpuDescriptorHandle cpuHandle;                      // 0x18
    pm_dx12::GpuDescriptorHandle gpuHandle;                      // 0x28
    unsigned int entryCount;                                     // 0x38
    unsigned int* rangeOffsets;                                  // 0x40
    unsigned int rangeCount;                                     // 0x48
    pmD3DX12Residency::ManagedObject** managedObjects;           // 0x50
    DescriptorTable(pm_dx12::DescriptorTable&&);
    DescriptorTable(const pm_dx12::DescriptorTable&);
    DescriptorTable();
    virtual ~DescriptorTable();
    pm_dx12::DescriptorTable& operator=(pm_dx12::DescriptorTable&&);
    pm_dx12::DescriptorTable& operator=(const pm_dx12::DescriptorTable&);
};

struct pm_dx12::DescriptorTableBounds   // 0x8 bytes
{
    unsigned int offset;                                         // 0x00
    unsigned int count;                                          // 0x04
};

class pm_dx12::Device : pm_dx12::DeviceBase   // 0xB78 bytes
{
    pm_dx12::Instance* m_instance;                               // 0x50
    const pm_dxgi::Gpu* m_gpu;                                   // 0x58
    bcMutex m_deviceMutex;                                       // 0x60
    pm_dx12::DeviceObjects m_device;                             // 0x68
    pmDeviceCaps m_caps;                                         // 0x150
    D3D_FEATURE_LEVEL m_featureLevel;                            // 0x3B8
    pm_dx12::CmdQueue* m_cmdQueues;                              // 0x3C0
    pm_dx12::ComputeCmdQueue* m_computeCmdQueues;                // 0x3C8
    pm_dx12::CopyCmdQueue* m_copyCmdQueues;                      // 0x3D0
    unsigned char m_cmdQueueCount;                               // 0x3D8
    unsigned char m_computeCmdQueueCount;                        // 0x3D9
    unsigned char m_copyCmdQueueCount;                           // 0x3DA
    pmD3DX12Residency::ResidencyManager m_residencyManager;      // 0x3E0
    ID3D12CommandAllocator* m_initialCmdAllocators[4];           // 0x5C0
    pm_dx12::DescriptorMemoryManager m_descriptorMemoryManager;  // 0x5E0
    pm_dx12::DescriptorHeapAllocator m_rtvHeap;                  // 0x5E8
    pm_dx12::DescriptorHeapAllocator m_dsvHeap;                  // 0x6F8
    pm_dx12::DescriptorHeapAllocator m_cpuSamplerHeap;           // 0x808
    pm_dx12::DescriptorHeapAllocator m_cpuGeneralHeap;           // 0x918
    pm_dx12::DescriptorHeapRingBuffer m_gpuSamplerHeapRB;        // 0xA28
    pm_dx12::DescriptorHeapRingBuffer m_gpuGeneralHeapRB;        // 0xA70
    ID3D12CommandSignature* m_drawIndirectSignature;             // 0xAB8
    ID3D12CommandSignature* m_drawIndexedIndirectSignature;      // 0xAC0
    ID3D12CommandSignature* m_dispatchIndirectSignature;         // 0xAC8
    ID3D12CommandSignature* m_drawMeshIndirectSignature;         // 0xAD0
    pm_dx12::CpuDescriptorHandle m_nullCbvHandle;                // 0xAD8
    pm_dx12::CpuDescriptorHandle m_nullSrvHandle;                // 0xAE8
    pm_dx12::CpuDescriptorHandle m_nullUavHandle;                // 0xAF8
    pm_dx12::CpuDescriptorHandle m_nullRtvHandle;                // 0xB08
    pm_dx12::CpuDescriptorHandle m_nullDsvHandle;                // 0xB18
    pm_dx12::CpuDescriptorHandle m_nullSamplerHandle;            // 0xB28
    ID3D12Resource* m_streamOutBuffer;                           // 0xB38
    unsigned long long m_streamOutSizeLocation;                  // 0xB40
    bcHashMap<void *,unsigned long,bcHash<void *>,bcHashKeyDefaultEqual<void *> > m_videoBudgetChangeEvents; // 0xB48
    Device(pm_dx12::Instance*, const pm_dxgi::Gpu*, const pmDeviceDesc&);
    virtual ~Device();
    pmResult Init(const pm_dxgi::Gpu*, const pmDeviceDesc&, pm_api::DeviceData&);
    void Cleanup();
    pmResult CreateQueues(unsigned int, const pmCmdQueueDesc*);
    pmResult CreateResources();
    virtual pmResult CreateBuffer(const pmMemoryAddress&, const pmBufferDesc&, pmBufferState, pmBuffer**);
    virtual pmResult CreateBuffer(const pmBufferDesc&, pmBufferState, pmBuffer**);
    virtual pmResult CreateBufferView(const pmBufferViewDesc&, pmBufferView**);
    virtual pmResult CreateConstantBufferView(const pmConstantBufferViewDesc&, pmConstantBufferView**);
    virtual pmResult CreateBundleCmdList(const pmBundleCmdListDesc&, pmBundleCmdList**);
    virtual pmResult CreateCmdList(const _pmCmdListDescBase<pmCmdQueue>&, pmCmdList**);
    virtual pmResult CreateComputeCmdList(const _pmCmdListDescBase<pmComputeCmdQueue>&, pmComputeCmdList**);
    virtual pmResult CreateCopyCmdList(const _pmCmdListDescBase<pmCopyCmdQueue>&, pmCopyCmdList**);
    virtual pmResult CreateCmdPool(const pmCmdPoolDesc&, pmCmdPool**);
    virtual pmResult CreateComputePipeline(const pmComputePipelineDesc&, pmComputePipeline**);
    virtual pmResult CreateComputePipelineAsync(const pmComputePipelineDesc&, void(*)(pmComputePipeline*, pmResult, void*), void*);
    virtual pmResult CreateCpuFence(const pmCpuFenceDesc&, pmCpuFence**);
    virtual pmResult CreateDescriptorTable(const pmDescriptorTableDesc&, pmDescriptorTable**);
    virtual pmResult CreateGpuFence(const pmGpuFenceDesc&, pmGpuFence**);
    virtual pmResult CreateHeap(const pmHeapDesc&, pmHeap**);
    virtual pmResult CreateQueryPool(const pmQueryPoolDesc&, pmQueryPool**);
    virtual pmResult CreateRaytracingPipeline(const pmRaytracingPipelineDesc&, pmRaytracingPipeline**);
    virtual pmResult CreateRaytracingPipelineAsync(const pmRaytracingPipelineDesc&, void(*)(pmRaytracingPipeline*, pmResult, void*), void*);
    virtual pmResult CreateRenderPipeline(const pmMeshShaderPipelineDesc&, pmRenderPipeline**);
    virtual pmResult CreateRenderPipeline(const pmRenderPipelineDesc&, pmRenderPipeline**);
    virtual pmResult CreateRenderPipelineAsync(const pmMeshShaderPipelineDesc&, void(*)(pmRenderPipeline*, pmResult, void*), void*);
    virtual pmResult CreateRenderPipelineAsync(const pmRenderPipelineDesc&, void(*)(pmRenderPipeline*, pmResult, void*), void*);
    virtual pmResult CreateRenderTargetView(const pmTextureViewDesc&, pmRenderTargetView**);
    virtual pmResult CreateRootSignature(const pmRootSignatureDesc&, pmRootSignature**);
    virtual pmResult CreateRWBufferView(const pmBufferViewDesc&, pmRWBufferView**);
    virtual pmResult CreateRWTextureView(const pmTextureViewDesc&, pmRWTextureView**);
    virtual pmResult CreateSampler(const pmSamplerDesc&, pmSampler**);
    virtual pmResult CreateShader(const pmShaderDesc&, pmShader**, bcFunction<void __cdecl(void),4>&&);
    virtual pmResult CreateSwapChain(const pmSwapChainDesc&, pmSwapChain**);
    virtual pmResult CreateTexture(const pmMemoryAddress&, const pmTextureDesc&, pmTextureState, pmTexture**);
    virtual pmResult CreateTexture(const pmTextureDesc&, pmTextureState, pmTexture**);
    virtual pmResult CreateTexture(const pmNativeTextureDesc&, pmTexture**);
    virtual pmResult CreateTexture(const pmSharedTextureDesc&, pmTexture**);
    virtual pmResult CreateEsramTexture(const pmEsramMemoryAddresses&, const pmTextureDesc&, pmTextureState, pmTexture**);
    virtual pmResult CreateTextureView(const pmTextureViewDesc&, pmTextureView**);
    virtual pmResult CreateVertexBufferFormat(const pmVertexBufferFormatDesc&, pmVertexBufferFormat**);
    virtual void DestroyBuffer(pmBuffer*);
    virtual void DestroyBufferView(pmBufferView*);
    virtual void DestroyConstantBufferView(pmConstantBufferView*);
    virtual void DestroyBundleCmdList(pmBundleCmdList*);
    virtual void DestroyCmdList(pmCmdList*);
    virtual void DestroyComputeCmdList(pmComputeCmdList*);
    virtual void DestroyCopyCmdList(pmCopyCmdList*);
    virtual void DestroyCmdPool(pmCmdPool*);
    virtual void DestroyComputePipeline(pmComputePipeline*);
    virtual void DestroyCpuFence(pmCpuFence*);
    virtual void DestroyDescriptorTable(pmDescriptorTable*);
    virtual void DestroyGpuFence(pmGpuFence*);
    virtual void DestroyHeap(pmHeap*);
    virtual void DestroyQueryPool(pmQueryPool*);
    virtual void DestroyRaytracingPipeline(pmRaytracingPipeline*);
    virtual void DestroyRenderPipeline(pmRenderPipeline*);
    virtual void DestroyRenderTargetView(pmRenderTargetView*);
    virtual void DestroyRootSignature(pmRootSignature*);
    virtual void DestroyRWBufferView(pmRWBufferView*);
    virtual void DestroyRWTextureView(pmRWTextureView*);
    virtual void DestroySampler(pmSampler*);
    virtual void DestroyShader(pmShader*);
    virtual void DestroySwapChain(pmSwapChain*);
    virtual void DestroyTexture(pmTexture*);
    virtual void DestroyTextureView(pmTextureView*);
    virtual void DestroyVertexBufferFormat(pmVertexBufferFormat*);
    virtual const pmDeviceCaps& GetCaps();
    virtual pmFormatCaps GetFormatCaps(pmFormat, pmSampleCount);
    virtual pmResult GetSwapChainFormats(HWND__*, unsigned int&, pmSwapChainFormat*);
    virtual pmMemoryInfo GetMemoryInfo();
    virtual pmResult RegisterMemoryBudgetChangeNotification(bcSyncEvent&);
    virtual void UnregisterMemoryBudgetChangeNotification(bcSyncEvent&);
    virtual pmSizeAlign CalcSizeAlign(const pmTextureDesc&);
    virtual pmSizeAlign CalcSizeAlign(const pmBufferDesc&);
    virtual pmShaderBindingTableSizes CalcSizes(const pmShaderBindingTableDesc&);
    virtual pmRaytracingStructureSizes CalcSizes(const pmTopAccelDesc&);
    virtual pmRaytracingStructureSizes CalcSizes(const pmBottomAccelDesc&);
    virtual pmGpuVirtualAddress GetGpuVirtualAddress(const pmTexture*, pmTexturePlane);
    virtual pmGpuVirtualAddress GetGpuVirtualAddress(const pmBuffer*);
    virtual pmGpuVirtualAddress GetGpuVirtualAddress(const pmDescriptorTable*, unsigned int, unsigned int);
    virtual void* GetCpuVirtualAddress(const pmTexture*);
    virtual void* GetCpuVirtualAddress(const pmMemoryAddress*);
    virtual pmDecompressBottomAccelSizes CalcDecompressSizes(const pmDecompressBottomAccelDesc&);
    virtual pmResult DecompressBottomAccel(const pmDecompressBottomAccelArgs&);
    virtual const pmRaytracingPipelineInfo& GetInfo(const pmRaytracingPipeline*);
    virtual const pmSwapChainInfo& GetInfo(const pmSwapChain*);
    virtual void WaitForInFlightAsyncPipelineCreates();
    virtual bool GetSubresourceInfo(const pmTexture*, unsigned int, unsigned int, pmSubresourceInfo&);
    virtual unsigned int GetSparseTextureInfo(const pmTexture*, unsigned int&, bcVec3i&, unsigned int, pmSparsePackedMipInfo&, pmSparseMipInfo*, unsigned int);
    virtual void GetDesc(const pmHeap*, pmHeapDesc&);
    virtual void GetDesc(const pmTexture*, pmTextureDesc&);
    virtual void GetDesc(const pmBuffer*, pmBufferDesc&);
    virtual bool GetSharedHandle(const pmTexture*, void**);
    void SetName(ID3D12Object*, pmObjectName);
    virtual void SetName(const pmTextureView*, pmObjectName);
    virtual void SetName(const pmTexture*, pmObjectName);
    virtual void SetName(const pmSampler*, pmObjectName);
    virtual void SetName(const pmRWTextureView*, pmObjectName);
    virtual void SetName(const pmRWBufferView*, pmObjectName);
    virtual void SetName(const pmRenderTargetView*, pmObjectName);
    virtual void SetName(const pmRenderPipeline*, pmObjectName);
    virtual void SetName(const pmComputePipeline*, pmObjectName);
    virtual void SetName(const pmCmdQueue*, pmObjectName);
    virtual void SetName(const pmCmdPool*, pmObjectName);
    virtual void SetName(const pmCmdList*, pmObjectName);
    virtual void SetName(const pmConstantBufferView*, pmObjectName);
    virtual void SetName(const pmBufferView*, pmObjectName);
    virtual void SetName(const pmBuffer*, pmObjectName);
    virtual const pmGpu* GetGpu();
    virtual void Suspend(pmCmdQueue*);
    virtual void Resume(pmCmdQueue*);
    virtual void* Map(pmBuffer*, unsigned int, unsigned int, pmBufferMapFlags);
    virtual void Unmap(pmBuffer*);
    virtual void SetBufferViews(pmDescriptorTable*, unsigned int, unsigned int, unsigned int, const pmBufferView* const*);
    virtual void SetTextureViews(pmDescriptorTable*, unsigned int, unsigned int, unsigned int, const pmTextureView* const*);
    virtual void SetRWBufferViews(pmDescriptorTable*, unsigned int, unsigned int, unsigned int, const pmRWBufferView* const*);
    virtual void SetRWTextureViews(pmDescriptorTable*, unsigned int, unsigned int, unsigned int, const pmRWTextureView* const*);
    virtual void SetConstantBufferViews(pmDescriptorTable*, unsigned int, unsigned int, unsigned int, const pmConstantBufferView* const*);
    virtual void SetConstantBufferViews(pmDescriptorTable*, unsigned int, unsigned int, unsigned int, const pmConstantBufferViewDesc*);
    virtual void SetSamplers(pmDescriptorTable*, unsigned int, unsigned int, unsigned int, const pmSampler* const*);
    virtual void SetShaderRecordIdentifier(void*, unsigned int, const void*);
    virtual void SetShaderRecordConstantBuffer(void*, unsigned int, unsigned int, pmGpuVirtualAddress, unsigned int);
    virtual void SetShaderRecordDescriptor(void*, unsigned int, unsigned int, pmGpuVirtualAddress);
    virtual bool WaitForFence(const pmCpuFence*, bcDuration);
    virtual bool IsFenceSignaled(const pmCpuFence*);
    virtual unsigned long long GetFenceValue(const pmGpuFence*);
    virtual pmSwapChainStatus GetStatus(pmSwapChain*);
    virtual pmPresentStatistics GetPresentStatistics(pmSwapChain*);
    virtual pmResult UpdateSwapChain(pmSwapChain*, const pmSwapChainDesc&);
    virtual void SetHdrMetadata(pmSwapChain*, const pmHdrMetadata&);
    virtual void ScheduleSwapChain(pmSwapChain*, bcDuration);
    virtual pmPresentTarget AcquirePresentTarget(pmSwapChain*);
    virtual void GetPresentTargetDesc(const pmSwapChain*, pmTextureDesc&);
    virtual void WaitForPresentTarget(pmSwapChain*);
    virtual pmResult SetFramePaceMode(const pmFramePaceDesc&);
    virtual void PaceFrame(pmSwapChain*);
    virtual void SetFrameMarker(pmFrameMarker, unsigned long long);
    virtual bool IsPresentHooked(pmSwapChain*);
    virtual void RestorePresentCode(pmSwapChain*);
    virtual void ResetCmdPool(pmCmdPool*);
    virtual void SetCaptureFilePathTemplate(const char*);
    virtual void StartFrameCapture(pmCaptureDestination);
    virtual pmResult EndFrameCapture(char*, unsigned int);
    virtual void FlushLog();
    virtual pmNativeDeviceObjects GetNativeDeviceObjects();
    virtual void* GetNativeHandle(pmTexture*);
    virtual bool Dx12GetDredData(pmDx12DredData&);
    virtual pmResult NvapiEnableShaderExtension(unsigned int, unsigned int, bool);
    virtual pmResult NvapiDisableShaderExtension(bool);
    virtual void AftermathWaitForGpuCrashDumpFinished(bcDuration);
    virtual pmResult Dx12RegisterMessageCallback(unsigned int&, pmDx12CallbackFilterFlags, void(*)(pmDx12MessageCategory, pmDx12MessageSeverity, unsigned int, const char*, void*), void*);
    virtual pmResult Dx12UnregisterMessageCallback(unsigned int);
    virtual void* AllocateHeapMemory(const pmHeapDesc&, pmHeapMemoryAllocationRequest*);
    virtual void FreeHeapMemory(void*, const pmHeapDesc&, pmHeapMemoryAllocationRequest*);
    pmResult MakeResult(HRESULT);
    pmResult CreateSwapChainResources(pm_dx12::SwapChain*, const pmSwapChainDesc&);
    void DestroySwapChainResources(pm_dx12::SwapChain*);
    pmResult CreateTextureFromResource(ID3D12Resource*, const pmObjectName&, pmTexture**);
    pmResult InitTexture(const pmTextureDesc&, pmTextureState, pm_dx12::Texture*, bool);
    pmResult CreatePlacedResource(const pm_dx12::Heap*, const pmMemoryAddress&, const D3D12_RESOURCE_DESC&, const D3D12_RESOURCE_STATES&, D3D12_CLEAR_VALUE*, pm_dx12::Texture*);
    pmResult CreatePlacedResource(const pm_dx12::Heap*, const pmMemoryAddress&, const D3D12_RESOURCE_DESC&, const D3D12_RESOURCE_STATES&, pm_dx12::Buffer*);
    void OverridePlatformFlags(D3D12_ROOT_SIGNATURE_FLAGS&, const pmRootSignatureDesc&);
    void OverridePlatformFlags(D3D12_HEAP_DESC&, const pmHeapDesc&);
    pmResult CreateGraphicsPipelineState(const pmRenderPipelineDesc&, const D3D12_GRAPHICS_PIPELINE_STATE_DESC&, pm_dx12::RenderPipeline*);
    pmResult SerializeVersionedRootSignature(const D3D12_VERSIONED_ROOT_SIGNATURE_DESC&, ID3D10Blob**, ID3D10Blob**);
    void SetupAndCreateSampler(pm_dx12::Sampler*, const pmSamplerDesc&);
    pmResult InitSwapChain(pm_dx12::SwapChain*, const pmSwapChainDesc&, const pm_dx12::CmdQueue*);
    void SelectTextureLayoutType(pm_dx12::Texture*, const pmTextureLayout&);
    void CleanupSwapChain(pm_dx12::SwapChain*);
    pmSizeAlign CalcAlignment(const D3D12_RESOURCE_ALLOCATION_INFO&);
    void SelectTextureDescLayout(pmTextureDesc&, const pm_dx12::Texture*);
    void CopyDescriptorsFast(D3D12_CPU_DESCRIPTOR_HANDLE, unsigned int, const D3D12_CPU_DESCRIPTOR_HANDLE*, D3D12_DESCRIPTOR_HEAP_TYPE);
    pmResult CreateSwapChainTexture(pm_dx12::SwapChain*, const pmSwapChainDesc&, unsigned int);
    void PresentBlankScreen(pm_dx12::SwapChain*);
    virtual void SetResidencyPriority(const pmHeap* const*, const pmResourcePriority*, unsigned int);
    virtual void SetResidencyPriority(const pmBuffer* const*, const pmResourcePriority*, unsigned int);
    virtual void SetResidencyPriority(const pmTexture* const*, const pmResourcePriority*, unsigned int);
    static const pmApi Api;
};

class pm_dx12::DeviceBase : pmDevice   // 0x50 bytes
{
    D3D_ROOT_SIGNATURE_VERSION m_rootSignatureVersion;           // 0x20
    D3D12_RENDER_PASS_TIER m_renderPassTier;                     // 0x24
    D3D12_RAYTRACING_TIER m_raytracingTier;                      // 0x28
    bcVector<pm_dx12::DeviceBase::MessageAdapter *> m_messageAdapters; // 0x30
    bool m_immediateInfoQueueLogging;                            // 0x48
    unsigned int m_maxFrameLatency;                              // 0x4C
    void ConfigureInfoQueue(const pmDebugSettings&, pm_dx12::DeviceObjects&);
    DeviceBase(pmInstance*);
    DeviceBase(pm_dx12::DeviceBase&&);
    DeviceBase(const pm_dx12::DeviceBase&);
    virtual ~DeviceBase();
    pm_dx12::DeviceBase& operator=(pm_dx12::DeviceBase&&);
    pm_dx12::DeviceBase& operator=(const pm_dx12::DeviceBase&);
};

struct pm_dx12::DeviceBase::MessageAdapter   // 0x18 bytes
{
    void(*)(pmDx12MessageCategory, pmDx12MessageSeverity, unsigned int, const char*, void*) callback; // 0x00
    void* data;                                                  // 0x08
    unsigned int handle;                                         // 0x10
    static void Handler(D3D12_MESSAGE_CATEGORY, D3D12_MESSAGE_SEVERITY, D3D12_MESSAGE_ID, const char*, void*);
    MessageAdapter();
};

struct pm_dx12::DeviceObjects   // 0xE8 bytes
{
    IDXGIAdapter1* adapter1;                                     // 0x00
    IDXGIAdapter2* adapter2;                                     // 0x08
    IDXGIAdapter3* adapter3;                                     // 0x10
    IDXGIAdapter4* adapter4;                                     // 0x18
    ID3D12Device* d3dDevice;                                     // 0x20
    ID3D12Device1* d3dDevice1;                                   // 0x28
    ID3D12Device2* d3dDevice2;                                   // 0x30
    ID3D12Device3* d3dDevice3;                                   // 0x38
    ID3D12Device4* d3dDevice4;                                   // 0x40
    ID3D12Device5* d3dDevice5;                                   // 0x48
    ID3D12Device6* d3dDevice6;                                   // 0x50
    ID3D12Device7* d3dDevice7;                                   // 0x58
    ID3D12Device8* d3dDevice8;                                   // 0x60
    ID3D12Device9* d3dDevice9;                                   // 0x68
    ID3D12InfoQueue* infoQueue;                                  // 0x70
    ID3D12InfoQueue1* infoQueue1;                                // 0x78
    pm_dx12::Extension* ext;                                     // 0x80
    pm_dx12::Extension noExtension;                              // 0x88
    pm_intel::Dx12Extension intel;                               // 0x90
    pm_nvidia::Dx12Extension nvidia;                             // 0xB0
    DeviceObjects(const pm_dx12::DeviceObjects&);
    DeviceObjects(bcMemoryAllocator&, const pm_dxgi::Gpu*, pm_win32::Instance*);
    ~DeviceObjects();
};

class pm_dx12::Extension   // 0x8 bytes
{
    virtual ~Extension();   // slot 0
    virtual pmResult CreateDevice(HRESULT(*)(IUnknown*, D3D_FEATURE_LEVEL, const _GUID&, void**), pm_dx12::Instance*, const pm_dxgi::Gpu*, D3D_FEATURE_LEVEL, ID3D12Device**);   // slot 1
    virtual void ReleaseDevice(ID3D12Device*);   // slot 2
    virtual void OverrideCaps(pmDeviceCaps&, const pm_dxgi::Gpu*);   // slot 3
    virtual pmResult SetFramePaceMode(const pmFramePaceDesc&);   // slot 4
    virtual void PaceFrame(unsigned int);   // slot 5
    virtual void SetFrameMarker(pmFrameMarker, unsigned long long);   // slot 6
    virtual pmResult NvapiEnableShaderExtension(unsigned int, unsigned int, bool);   // slot 7
    virtual pmResult NvapiDisableShaderExtension(bool);   // slot 8
    virtual void FlushLog();   // slot 9
    Extension(const pm_dx12::Extension&);
    Extension();
    pm_dx12::Extension& operator=(const pm_dx12::Extension&);
};

struct pm_dx12::GpuDescriptorHandle : D3D12_GPU_DESCRIPTOR_HANDLE   // 0x10 bytes
{
    const LibAlloc::AllocatedMemory* allocatorHandle;            // 0x08
};

struct pm_dx12::GpuFence : pmGpuFence   // 0x20 bytes
{
    ID3D12Fence* d3dFence;                                       // 0x10
    ID3D12Fence1* d3dFence1;                                     // 0x18
    GpuFence(pm_dx12::GpuFence&&);
    GpuFence(const pm_dx12::GpuFence&);
    GpuFence();
    virtual ~GpuFence();
    pm_dx12::GpuFence& operator=(pm_dx12::GpuFence&&);
    pm_dx12::GpuFence& operator=(const pm_dx12::GpuFence&);
};

struct pm_dx12::Heap : pmHeap   // 0x70 bytes
{
    ID3D12Heap* d3dHeap;                                         // 0x10
    pmPackedHeapDesc desc;                                       // 0x18
    pmD3DX12Residency::ManagedObject heapManagedObject;          // 0x28
    pmD3DX12Residency::ManagedObject* managedObject;             // 0x68
    Heap(pm_dx12::Heap&&);
    Heap(const pm_dx12::Heap&);
    Heap();
    virtual ~Heap();
    pm_dx12::Heap& operator=(pm_dx12::Heap&&);
    pm_dx12::Heap& operator=(const pm_dx12::Heap&);
};

class pm_dx12::Instance : pm_dx12::InstanceBase   // 0x160 bytes
{
    pm_win32::Instance* m_instance;                              // 0x70
    pmDebugSettings m_debugSettings;                             // 0x78
    pmApplicationInfo m_app;                                     // 0x100
    pmInstanceFlags m_flags;                                     // 0x130
    pmDx12InstanceDesc m_dx12Desc;                               // 0x138
    Instance(pm_dx12::Instance&&);
    Instance(const pm_dx12::Instance&);
    Instance(pm_win32::Instance*);
    virtual pmResult Init(const pmInstanceDesc&);
    virtual void Cleanup(pmDestroyInstanceFlags);
    pmResult CreateDevice(const pm_dxgi::Gpu*, const pmDeviceDesc&, pm_api::DeviceData&, pm_dx12::DeviceObjects&);
    virtual pmResult CreateDevice(const pmGpu*, const pmDeviceDesc&, pmCreateDeviceObjects&, pm_api::DeviceData&);
    virtual void DestroyDevice(pmDevice*);
    virtual void QueryDevice(const pmGpu*, pm_api::DeviceData&);
    virtual void FixupDevices(pm_api::DeviceData&, const pmGpu*);
    virtual const pmDisplay* FindDisplay(const pmSwapChain*);
    pmResult MakeResult(HRESULT);
    void SetCaps(const pm_dxgi::Gpu*, const pm_dx12::DeviceObjects&, pm_api::DeviceData&);
    pmMemoryInfo GetMemoryInfo(const pm_dx12::DeviceObjects&, bool);
    pmDebugSettings& GetDebugSettings();
    pmApplicationInfo& GetApplicationInfo();
    pmInstanceFlags GetInstanceFlags();
    virtual ~Instance();
};

class pm_dx12::InstanceBase : pm_api::ApiInstance   // 0x70 bytes
{
    pm_dxgi::Instance& m_dxgi;                                   // 0x20
    HINSTANCE__* m_d3d12Lib;                                     // 0x28
    HRESULT(*)(const _GUID&, void**) m_D3D12GetDebugInterface;   // 0x30
    HRESULT(*)(IUnknown*, D3D_FEATURE_LEVEL, const _GUID&, void**) m_D3D12CreateDevice; // 0x38
    HRESULT(*)(const D3D12_ROOT_SIGNATURE_DESC*, D3D_ROOT_SIGNATURE_VERSION, ID3D10Blob**, ID3D10Blob**) m_D3D12SerializeRootSignature; // 0x40
    HRESULT(*)(const D3D12_VERSIONED_ROOT_SIGNATURE_DESC*, ID3D10Blob**, ID3D10Blob**) m_D3D12SerializeVersionedRootSignature; // 0x48
    HRESULT(*)(unsigned int, const _GUID*, void*, unsigned int*) m_D3D12EnableExperimentalFeatures; // 0x50
    bcVector<enum D3D12_RENDER_PASS_TIER> m_renderPassTiers;     // 0x58
    InstanceBase(pm_dx12::InstanceBase&&);
    InstanceBase(const pm_dx12::InstanceBase&);
    InstanceBase(pm_win32::Instance*);
    virtual ~InstanceBase();
};

// one of 23 instances
class pm_dx12::PipelineSubobject<unsigned int,9>   // 0x8 bytes
{
    D3D12_PIPELINE_STATE_SUBOBJECT_TYPE type;                    // 0x00
    unsigned int val;                                            // 0x04
    unsigned int& operator unsigned int &();
    unsigned int* operator->();
    PipelineSubobject();
};

struct pm_dx12::QueryPool : pmQueryPool   // 0x20 bytes
{
    pmQueryType type;                                            // 0x10
    D3D12_QUERY_TYPE d3dType;                                    // 0x14
    ID3D12QueryHeap* queryHeap;                                  // 0x18
    QueryPool(pm_dx12::QueryPool&&);
    QueryPool(const pm_dx12::QueryPool&);
    QueryPool();
    virtual ~QueryPool();
    pm_dx12::QueryPool& operator=(pm_dx12::QueryPool&&);
    pm_dx12::QueryPool& operator=(const pm_dx12::QueryPool&);
};

struct pm_dx12::RWBufferView : pmRWBufferView   // 0x70 bytes
{
    ID3D12Resource* resource;                                    // 0x10
    pm_dx12::CpuDescriptorHandle cpuHandle;                      // 0x18
    pm_dx12::GpuDescriptorHandle gpuHandle;                      // 0x28
    pmFormat format;                                             // 0x38
    pmPersistentName name;                                       // 0x40
    pmD3DX12Residency::ManagedObject* managedObject;             // 0x68
    RWBufferView(pm_dx12::RWBufferView&&);
    RWBufferView(const pm_dx12::RWBufferView&);
    RWBufferView();
    virtual ~RWBufferView();
    pm_dx12::RWBufferView& operator=(pm_dx12::RWBufferView&&);
    pm_dx12::RWBufferView& operator=(const pm_dx12::RWBufferView&);
};

struct pm_dx12::RWTextureView : pmRWTextureView   // 0x70 bytes
{
    ID3D12Resource* resource;                                    // 0x10
    pm_dx12::CpuDescriptorHandle cpuHandle;                      // 0x18
    pm_dx12::GpuDescriptorHandle gpuHandle;                      // 0x28
    pmFormat format;                                             // 0x38
    pmPersistentName name;                                       // 0x40
    pmD3DX12Residency::ManagedObject* managedObject;             // 0x68
    RWTextureView(pm_dx12::RWTextureView&&);
    RWTextureView(const pm_dx12::RWTextureView&);
    RWTextureView();
    virtual ~RWTextureView();
    pm_dx12::RWTextureView& operator=(pm_dx12::RWTextureView&&);
    pm_dx12::RWTextureView& operator=(const pm_dx12::RWTextureView&);
};

struct pm_dx12::RaytracingPipeline : pmRaytracingPipeline   // 0x80 bytes
{
    ID3D12StateObject* d3dPipeline;                              // 0x10
    const void* rayGenEntryPoint;                                // 0x18
    bcVector<void const *> missEntryPoints;                      // 0x20
    bcVector<void const *> hitGroupEntryPoints;                  // 0x38
    pmRaytracingPipelineInfo info;                               // 0x50
    pm_dx12::DescriptorTableBounds* bounds;                      // 0x70
    unsigned int slotCount;                                      // 0x78
    RaytracingPipeline(pm_dx12::RaytracingPipeline&&);
    RaytracingPipeline(const pm_dx12::RaytracingPipeline&);
    RaytracingPipeline(bcMemoryAllocator&);
    virtual ~RaytracingPipeline();
    pm_dx12::RaytracingPipeline& operator=(pm_dx12::RaytracingPipeline&&);
    pm_dx12::RaytracingPipeline& operator=(const pm_dx12::RaytracingPipeline&);
};

struct pm_dx12::RenderPipeline : pmRenderPipeline   // 0x30 bytes
{
    ID3D12PipelineState* d3dPipeline;                            // 0x10
    D3D_PRIMITIVE_TOPOLOGY topology;                             // 0x18
    pm_dx12::DescriptorTableBounds* bounds;                      // 0x20
    unsigned int slotCount;                                      // 0x28
    RenderPipeline(pm_dx12::RenderPipeline&&);
    RenderPipeline(const pm_dx12::RenderPipeline&);
    RenderPipeline();
    virtual ~RenderPipeline();
    pm_dx12::RenderPipeline& operator=(pm_dx12::RenderPipeline&&);
    pm_dx12::RenderPipeline& operator=(const pm_dx12::RenderPipeline&);
};

struct pm_dx12::RenderTargetView : pmRenderTargetView   // 0x40 bytes
{
    pm_dx12::CpuDescriptorHandle cpuHandle;                      // 0x10
    ID3D12Resource* resource;                                    // 0x20
    pmPackedTextureDesc texDesc;                                 // 0x28
    unsigned int firstSubresource;                               // 0x34
    pmD3DX12Residency::ManagedObject* managedObject;             // 0x38
    RenderTargetView(pm_dx12::RenderTargetView&&);
    RenderTargetView(const pm_dx12::RenderTargetView&);
    RenderTargetView();
    virtual ~RenderTargetView();
    pm_dx12::RenderTargetView& operator=(pm_dx12::RenderTargetView&&);
    pm_dx12::RenderTargetView& operator=(const pm_dx12::RenderTargetView&);
};

struct pm_dx12::RootSignature : pmRootSignature   // 0x28 bytes
{
    ID3D12RootSignature* d3dRootSignature;                       // 0x10
    pm_dx12::DescriptorLayout* layouts;                          // 0x18
    unsigned int slotCount;                                      // 0x20
    RootSignature(pm_dx12::RootSignature&&);
    RootSignature(const pm_dx12::RootSignature&);
    RootSignature();
    virtual ~RootSignature();
    pm_dx12::RootSignature& operator=(pm_dx12::RootSignature&&);
    pm_dx12::RootSignature& operator=(const pm_dx12::RootSignature&);
};

struct pm_dx12::Sampler : pmSampler   // 0x48 bytes
{
    pm_dx12::CpuDescriptorHandle cpuHandle;                      // 0x10
    pmPersistentName name;                                       // 0x20
    Sampler(pm_dx12::Sampler&&);
    Sampler(const pm_dx12::Sampler&);
    Sampler();
    virtual ~Sampler();
    pm_dx12::Sampler& operator=(pm_dx12::Sampler&&);
    pm_dx12::Sampler& operator=(const pm_dx12::Sampler&);
};

struct pm_dx12::SetRootDescriptorTableParams   // 0x30 bytes
{
    unsigned int slot;                                           // 0x00
    unsigned int tableSize;                                      // 0x04
    unsigned int tableOffset;                                    // 0x08
    D3D12_CPU_DESCRIPTOR_HANDLE dstCpuHandle;                    // 0x10
    D3D12_GPU_DESCRIPTOR_HANDLE tableGpuHandle;                  // 0x18
    const D3D12_CPU_DESCRIPTOR_HANDLE* srcHandles;               // 0x20
    pm_dx12::DescriptorHeapAllocator* heapAllocator;             // 0x28
};

struct pm_dx12::Shader : pmShader   // 0x70 bytes
{
    pmShaderStage stage;                                         // 0x10
    pm_dx12::ShaderRegisterRange ranges[4];                      // 0x14
    D3D12_SHADER_BYTECODE code;                                  // 0x38
    bcFunction<void __cdecl(void),4> release;                    // 0x48
    Shader(pm_dx12::Shader&&);
    Shader(const pm_dx12::Shader&);
    Shader();
    virtual ~Shader();
    pm_dx12::Shader& operator=(pm_dx12::Shader&&);
    pm_dx12::Shader& operator=(const pm_dx12::Shader&);
};

struct pm_dx12::ShaderRegisterRange   // 0x8 bytes
{
    unsigned int firstRegister;                                  // 0x00
    unsigned int numRegisters;                                   // 0x04
};

enum pm_dx12::ShaderResourceType : unsigned char
{
    ConstantBuffer = 0,
    Resource = 1,
    RwResource = 2,
    Sampler = 3,
    Count = 4,
};

struct pm_dx12::SwapChain : pmSwapChain   // 0x528 bytes
{
    pm_dxgi::SwapChain dxgi;                                     // 0x10
    const pm_dx12::CmdQueue* cmdQueue;                           // 0x98
    unsigned int bufferIndex;                                    // 0xA0
    unsigned int bufferCount;                                    // 0xA4
    pm_dx12::SwapChain::Buffer buffers[3];                       // 0xA8
    bool waited;                                                 // 0x510
    unsigned int lastPresentIdCompleted;                         // 0x514
    void(*)(pmSwapChain*, const pmPresentStatistics&, void*) statsCallback; // 0x518
    void* statsArg;                                              // 0x520
    SwapChain(pm_dx12::SwapChain&&);
    SwapChain(const pm_dx12::SwapChain&);
    SwapChain();
    virtual ~SwapChain();
    pm_dx12::SwapChain& operator=(pm_dx12::SwapChain&&);
    pm_dx12::SwapChain& operator=(const pm_dx12::SwapChain&);
};

struct pm_dx12::SwapChain::Buffer   // 0x178 bytes
{
    pm_dx12::Texture texture;                                    // 0x00
    pm_dx12::RenderTargetView renderTargetView;                  // 0x78
    pm_dx12::TextureView textureView;                            // 0xB8
    pm_dx12::RWTextureView rwTextureView;                        // 0x108
    Buffer(pm_dx12::SwapChain::Buffer&&);
    Buffer(const pm_dx12::SwapChain::Buffer&);
    Buffer();
    ~Buffer();
    pm_dx12::SwapChain::Buffer& operator=(pm_dx12::SwapChain::Buffer&&);
    pm_dx12::SwapChain::Buffer& operator=(const pm_dx12::SwapChain::Buffer&);
};

struct pm_dx12::Texture : pmTexture   // 0x78 bytes
{
    ID3D12Resource* resource;                                    // 0x10
    void* sharedHandle;                                          // 0x18
    pmPackedTextureDesc desc;                                    // 0x20
    pmCommonTextureLayout layout;                                // 0x2C
    pmD3DX12Residency::ManagedObject resourceManagedObject;      // 0x30
    pmD3DX12Residency::ManagedObject* managedObject;             // 0x70
    Texture(pm_dx12::Texture&&);
    Texture(const pm_dx12::Texture&);
    Texture();
    virtual ~Texture();
    pm_dx12::Texture& operator=(pm_dx12::Texture&&);
    pm_dx12::Texture& operator=(const pm_dx12::Texture&);
};

struct pm_dx12::TextureView : pmTextureView   // 0x50 bytes
{
    pm_dx12::CpuDescriptorHandle cpuHandle;                      // 0x10
    pmPersistentName name;                                       // 0x20
    pmD3DX12Residency::ManagedObject* managedObject;             // 0x48
    TextureView(pm_dx12::TextureView&&);
    TextureView(const pm_dx12::TextureView&);
    TextureView();
    virtual ~TextureView();
    pm_dx12::TextureView& operator=(pm_dx12::TextureView&&);
    pm_dx12::TextureView& operator=(const pm_dx12::TextureView&);
};

struct pm_dx12::VertexBufferFormat : pmVertexBufferFormat   // 0x18 bytes
{
    pmVertexBufferFormatDesc* desc;                              // 0x10
    VertexBufferFormat(pm_dx12::VertexBufferFormat&&);
    VertexBufferFormat(const pm_dx12::VertexBufferFormat&);
    VertexBufferFormat();
    virtual ~VertexBufferFormat();
    pm_dx12::VertexBufferFormat& operator=(pm_dx12::VertexBufferFormat&&);
    pm_dx12::VertexBufferFormat& operator=(const pm_dx12::VertexBufferFormat&);
};
