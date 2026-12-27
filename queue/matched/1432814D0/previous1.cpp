// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E16 : unsigned short {};
enum class E8 : unsigned char {};
enum Kind_1433C7740 : unsigned char;
enum Kind_1433C7A00 : unsigned char;
enum Kind_1433C7C40 : unsigned char;
struct Object_143285050_1;
struct Pair0;
struct Object_1432814D0;
struct Object_1432814D0_1;
struct Object_1432814D0_2;
struct Pair0 { int a, b; };
struct Object_1432814D0
{
    void* _unk0x00[3];
};
struct Object_1432814D0_1
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned short n02;                 // 0x02
    unsigned short n04;                 // 0x04
    char _unk0x06[0x62];
    void* p68;                          // 0x68
    void* p70;                          // 0x70
    unsigned char n78;                  // 0x78
    char _unk0x79[0x3];
    int n7C;                            // 0x7C
    int n80;                            // 0x80
    int n84;                            // 0x84
    int n88;                            // 0x88
    int n8C;                            // 0x8C
    unsigned char n90;                  // 0x90
    char _unk0x91[0x3];
    unsigned int n94;                   // 0x94
    int n98;                            // 0x98
    int n9C;                            // 0x9C
    E8 nA0;                             // 0xA0
    unsigned char nA1;                  // 0xA1
    char _unk0xA2[0x2];
    int nA4;                            // 0xA4
    unsigned int nA8;                   // 0xA8
    int nAC;                            // 0xAC
    char _unk0xB0[0x8];
    unsigned int nB8;                   // 0xB8
    int nBC;                            // 0xBC
    unsigned char nC0;                  // 0xC0
    unsigned char nC1;                  // 0xC1
    char _unk0xC2[0xE];
    unsigned char nD0;                  // 0xD0
    unsigned char nD1;                  // 0xD1
    unsigned char aD2[62];
    void* p110;                         // 0x110
    int n118;                           // 0x118
    int n11C;                           // 0x11C
    int n120;                           // 0x120
    int n124;                           // 0x124
    int n128;                           // 0x128
    int n12C;                           // 0x12C
    int n130;                           // 0x130
    int n134;                           // 0x134
    int n138;                           // 0x138
    int n13C;                           // 0x13C
    int n140;                           // 0x140
    int n144;                           // 0x144
    int n148;                           // 0x148
    int n14C;                           // 0x14C
    int n150;                           // 0x150
    int n154;                           // 0x154
    int n158;                           // 0x158
    int n15C;                           // 0x15C
    char _unk0x160[0x18];
    int n178;                           // 0x178
    int n17C;                           // 0x17C
    int n180;                           // 0x180
    char _unk0x184[0x8];
    int n18C;                           // 0x18C
    int n190;                           // 0x190
    float f194;                         // 0x194
    float f198;                         // 0x198
    float f19C;                         // 0x19C
    float f1A0;                         // 0x1A0
    float f1A4;                         // 0x1A4
    unsigned char n1A8;                 // 0x1A8
    unsigned char n1A9;                 // 0x1A9
    unsigned char n1AA;                 // 0x1AA
    unsigned char n1AB;                 // 0x1AB
    unsigned char n1AC;                 // 0x1AC
    unsigned char n1AD;                 // 0x1AD
    unsigned char n1AE;                 // 0x1AE
    unsigned char n1AF;                 // 0x1AF
    unsigned int n1B0;                  // 0x1B0
    unsigned int n1B4;                  // 0x1B4
};
struct Object_1432814D0_2
{
    long long _unk0x00[32];
};

void sub_0000000143280880(void*, unsigned char, void*, Pair0, int, void*, ...);   // 0x0000000143280880
// iblis: differs two whole numbers passed as an object
void sub_0000000143284EB0(void*, void*, void*);   // 0x0000000143284EB0
void* sub_0000000143284FD0(void*);   // 0x0000000143284FD0
void* sub_0000000143285020(void*, void*);   // 0x0000000143285020
void sub_0000000143285050(Object_143285050_1*);   // 0x0000000143285050
char const* sub_00000001433C7740(Kind_1433C7740);   // 0x00000001433C7740
void* sub_00000001433C78D0(void*, void*, unsigned short);   // 0x00000001433C78D0
void* sub_00000001433C7980(unsigned char);   // 0x00000001433C7980
void* sub_00000001433C79C0(unsigned char);   // 0x00000001433C79C0
char const* sub_00000001433C7A00(Kind_1433C7A00);   // 0x00000001433C7A00
void* sub_00000001433C7BC0(unsigned int);   // 0x00000001433C7BC0
char const* sub_00000001433C7C40(Kind_1433C7C40);   // 0x00000001433C7C40

// 0x00000001432814D0
void sub_00000001432814D0(void* pArg1, Object_1432814D0_1* pArg2)
{
    Object_1432814D0 tLocal1;
    sub_0000000143284EB0(&tLocal1, pArg1, pArg2);
    sub_0000000143280880(pArg1, 0, 0, Pair0(), 0, (void*)"api: %s", (void*)sub_00000001433C7740((Kind_1433C7740)pArg2->n00));
    sub_0000000143280880(pArg1, 0, 0, Pair0(), 0, (void*)"supported: %u", pArg2->n01);
    if (*(E16*)&pArg2->n02 != E16())
    {
        Object_1432814D0_2 tLocal2;
        sub_0000000143280880(pArg1, 0, 0, Pair0(), 0, (void*)"vendorId: %s", sub_00000001433C78D0(&tLocal2, (void*)256, pArg2->n02));
        sub_0000000143280880(pArg1, 0, 0, Pair0(), 0, (void*)"deviceId: 0x%04x", pArg2->n04);
        switch ((int)pArg2->n02)
        {
        case 4098:
            sub_0000000143285050((Object_143285050_1*)(&tLocal1));
            sub_0000000143280880(pArg1, 0, 0, Pair0(), 0, (void*)"amd.driverVersion: %s", pArg2->p68);
            sub_0000000143280880(pArg1, 0, 0, Pair0(), 0, (void*)"amd.radeonSoftwareVersion: %s", pArg2->p70);
            break;
        case 32902:
            sub_0000000143280880(pArg1, 0, 0, Pair0(), 0, (void*)"intel.family: %s", sub_00000001433C7980(pArg2->n78));
            sub_0000000143280880(pArg1, 0, 0, Pair0(), 0, (void*)"intel.maxGpuFreq: %u MHz", pArg2->n7C);
            sub_0000000143280880(pArg1, 0, 0, Pair0(), 0, (void*)"intel.minGpuFreq: %u MHz", pArg2->n80);
            sub_0000000143280880(pArg1, 0, 0, Pair0(), 0, (void*)"intel.euCount: %u", pArg2->n84);
            sub_0000000143280880(pArg1, 0, 0, Pair0(), 0, (void*)"intel.packageTDP: %u Watts", pArg2->n88);
            sub_0000000143280880(pArg1, 0, 0, Pair0(), 0, (void*)"intel.maxFillRate: %u GP/sec", pArg2->n8C);
            break;
        case 4318:
            sub_0000000143280880(pArg1, 0, 0, Pair0(), 0, (void*)"nvidia.family: %s", sub_00000001433C79C0(pArg2->n90));
            sub_0000000143280880(pArg1, 0, 0, Pair0(), 0, (void*)"nvidia.driverVersion: %u.%u", pArg2->n94 / 100, pArg2->n94 % 100);
            sub_0000000143280880(pArg1, 0, 0, Pair0(), 0, (void*)"nvidia.rayTracingCores: %u", pArg2->n98);
            sub_0000000143280880(pArg1, 0, 0, Pair0(), 0, (void*)"nvidia.tensorCores: %u", pArg2->n9C);
        }
    }
    if (pArg2->nA0 != E8())
    {
        sub_0000000143280880(pArg1, 0, 0, Pair0(), 0, (void*)"consoleType: %s", (void*)sub_00000001433C7A00((Kind_1433C7A00)pArg2->nA1));
        switch (pArg2->nA0)
        {
        case 1:
            sub_0000000143285050((Object_143285050_1*)(&tLocal1));
            break;
            break;
        case 3:
            sub_0000000143285050((Object_143285050_1*)(&tLocal1));
            sub_0000000143280880(pArg1, 0, 0, Pair0(), 0, (void*)"xbox.esram: %u", pArg2->nA4 & 1);
        }
    }
    sub_0000000143280880(pArg1, 0, 0, Pair0(), 0, (void*)"windowsVersion: %s", sub_00000001433C7BC0(pArg2->nA8));
    sub_0000000143280880(pArg1, 0, 0, Pair0(), 0, (void*)"windowsBuildNumber: %u", pArg2->nAC);
    switch (pArg2->n00)
    {
    case 2:
    case 3:
        sub_0000000143280880(pArg1, 0, 0, Pair0(), 0, (void*)"dxFeatureLevel: %u.%u", pArg2->nB8 >> 12, pArg2->nB8 >> 8 & 15);
        sub_0000000143280880(pArg1, 0, 0, Pair0(), 0, (void*)"typedUavLoadAdditionalFormats: %u", pArg2->nBC & 1);
        break;
    case 4:
        sub_0000000143280880(pArg1, 0, 0, Pair0(), 0, (void*)"glesVersion: %u", pArg2->nC0);
        break;
    case 6:
        sub_0000000143280880(pArg1, 0, 0, Pair0(), 0, (void*)"mtlVersion: %u", pArg2->nC1);
        break;
    case 8:
        sub_0000000143280880(pArg1, 0, 0, Pair0(), 0, (void*)"vkVersion: %u", pArg2->nD0);
    }
    sub_0000000143280880(pArg1, 0, 0, Pair0(), 0, (void*)"preferredShaderModel: %s", (void*)sub_00000001433C7C40((Kind_1433C7C40)pArg2->nD1));
    sub_0000000143280880(pArg1, 0, 0, Pair0(), 0, (void*)"supportedShaderModels:");
    unsigned int nLocal3 = 0;
    for (; nLocal3 < 48; ++nLocal3)
    {
        if (pArg2->aD2[nLocal3])
        {
            sub_0000000143280880(pArg1, 0, 0, Pair0(), 0, (void*)"  %s", (void*)sub_00000001433C7C40((Kind_1433C7C40)(*(unsigned char*)((char*)&nLocal3 + 0))));
        }
    }
    sub_0000000143280880(pArg1, 0, 0, Pair0(), 0, (void*)"maxBufferSize: %u", pArg2->n118);
    sub_0000000143280880(pArg1, 0, 0, Pair0(), 0, (void*)"max1dTextureSize: %u", pArg2->n11C);
    sub_0000000143280880(pArg1, 0, 0, Pair0(), 0, (void*)"max2dTextureSize: %u", pArg2->n120);
    sub_0000000143280880(pArg1, 0, 0, Pair0(), 0, (void*)"maxCubeTextureSize: %u", pArg2->n124);
    sub_0000000143280880(pArg1, 0, 0, Pair0(), 0, (void*)"max3dTextureSize: %u", pArg2->n128);
    sub_0000000143280880(pArg1, 0, 0, Pair0(), 0, (void*)"maxArrayLayers: %u", pArg2->n12C);
    sub_0000000143280880(pArg1, 0, 0, Pair0(), 0, (void*)"maxCommandBufferPageSize: %u", pArg2->n130);
    sub_0000000143280880(pArg1, 0, 0, Pair0(), 0, (void*)"maxConstantBufferRange: %u", pArg2->n134);
    sub_0000000143280880(pArg1, 0, 0, Pair0(), 0, (void*)"maxTypedBufferRange: %u", pArg2->n138);
    sub_0000000143280880(pArg1, 0, 0, Pair0(), 0, (void*)"maxStructuredBufferRange: %u", pArg2->n13C);
    sub_0000000143280880(pArg1, 0, 0, Pair0(), 0, (void*)"constantBufferOffsetAlign: %u", pArg2->n148);
    sub_0000000143280880(pArg1, 0, 0, Pair0(), 0, (void*)"constantBufferViewSizeAlign: %u", pArg2->n14C);
    sub_0000000143280880(pArg1, 0, 0, Pair0(), 0, (void*)"typedBufferOffsetAlign: %u", pArg2->n150);
    sub_0000000143280880(pArg1, 0, 0, Pair0(), 0, (void*)"structuredBufferOffsetAlign: %u", pArg2->n154);
    sub_0000000143280880(pArg1, 0, 0, Pair0(), 0, (void*)"drawIndirectArgsAlign: %u", pArg2->n140);
    sub_0000000143280880(pArg1, 0, 0, Pair0(), 0, (void*)"dispatchIndirectArgsAlign: %u", pArg2->n144);
    sub_0000000143280880(pArg1, 0, 0, Pair0(), 0, (void*)"bufferTextureCopyRowPitchAlign: %u", pArg2->n158);
    sub_0000000143280880(pArg1, 0, 0, Pair0(), 0, (void*)"bufferTextureCopyOffsetAlign: %u", pArg2->n15C);
    sub_0000000143280880(pArg1, 0, 0, Pair0(), 0, (void*)"maxAnisotropy: %u", pArg2->n178);
    sub_0000000143280880(pArg1, 0, 0, Pair0(), 0, (void*)"maxColorAttachments: %u", pArg2->n17C);
    sub_0000000143280880(pArg1, 0, 0, Pair0(), 0, (void*)"maxVertexShaderAttributes: %u", pArg2->n180);
    sub_0000000143280880(pArg1, 0, 0, Pair0(), 0, (void*)"maxViewportExtent: %ux%u", pArg2->n18C, pArg2->n190);
    sub_0000000143280880(pArg1, 0, 0, Pair0(), 0, (void*)"minViewportBounds: %g", (double)pArg2->f194);
    sub_0000000143280880(pArg1, 0, 0, Pair0(), 0, (void*)"maxViewportBounds: %g", (double)pArg2->f198);
    sub_0000000143280880(pArg1, 0, 0, Pair0(), 0, (void*)"minLodBias: %g", (double)pArg2->f19C);
    sub_0000000143280880(pArg1, 0, 0, Pair0(), 0, (void*)"maxLodBias: %g", (double)pArg2->f1A0);
    sub_0000000143280880(pArg1, 0, 0, Pair0(), 0, (void*)"maxLodSnap: %g", (double)pArg2->f1A4);
    sub_0000000143280880(pArg1, 0, 0, Pair0(), 0, (void*)"shaderRWTier: %u", pArg2->n1A8);
    sub_0000000143280880(pArg1, 0, 0, Pair0(), 0, (void*)"resourceBindingTier: %u", pArg2->n1A9);
    sub_0000000143280880(pArg1, 0, 0, Pair0(), 0, (void*)"resourceHeapTier: %u", pArg2->n1AA);
    sub_0000000143280880(pArg1, 0, 0, Pair0(), 0, (void*)"raytracingTier: %u", pArg2->n1AB);
    sub_0000000143280880(pArg1, 0, 0, Pair0(), 0, (void*)"variableRateShadingTier: %u", pArg2->n1AC);
    sub_0000000143280880(pArg1, 0, 0, Pair0(), 0, (void*)"meshShaderTier: %u", pArg2->n1AD);
    sub_0000000143280880(pArg1, 0, 0, Pair0(), 0, (void*)"synchronizationTier: %u", pArg2->n1AE);
    sub_0000000143280880(pArg1, 0, 0, Pair0(), 0, (void*)"bundleCmdListTier: %u", pArg2->n1AF);
    sub_0000000143280880(pArg1, 0, 0, Pair0(), 0, (void*)"minMaxFilterOps: %u", pArg2->n1B0 & 1);
    sub_0000000143280880(pArg1, 0, 0, Pair0(), 0, (void*)"mirrorOnce: %u", pArg2->n1B0 >> 1 & 1);
    sub_0000000143280880(pArg1, 0, 0, Pair0(), 0, (void*)"borderColor: %u", pArg2->n1B0 >> 2 & 1);
    sub_0000000143280880(pArg1, 0, 0, Pair0(), 0, (void*)"minLod: %u", pArg2->n1B0 >> 3 & 1);
    sub_0000000143280880(pArg1, 0, 0, Pair0(), 0, (void*)"maxLod: %u", pArg2->n1B0 >> 4 & 1);
    sub_0000000143280880(pArg1, 0, 0, Pair0(), 0, (void*)"fractionalMinLod: %u", pArg2->n1B0 >> 5 & 1);
    sub_0000000143280880(pArg1, 0, 0, Pair0(), 0, (void*)"lodBias: %u", pArg2->n1B0 >> 6 & 1);
    sub_0000000143280880(pArg1, 0, 0, Pair0(), 0, (void*)"dualSrcBlend: %u", pArg2->n1B0 >> 8 & 1);
    sub_0000000143280880(pArg1, 0, 0, Pair0(), 0, (void*)"separateAlphaBlend: %u", pArg2->n1B0 >> 9 & 1);
    sub_0000000143280880(pArg1, 0, 0, Pair0(), 0, (void*)"alphaToCoverage: %u", pArg2->n1B0 >> 10 & 1);
    sub_0000000143280880(pArg1, 0, 0, Pair0(), 0, (void*)"independentBlend: %u", pArg2->n1B0 >> 11 & 1);
    sub_0000000143280880(pArg1, 0, 0, Pair0(), 0, (void*)"wireframe: %u", pArg2->n1B0 >> 12 & 1);
    sub_0000000143280880(pArg1, 0, 0, Pair0(), 0, (void*)"depthBiasClamp: %u", pArg2->n1B0 >> 13 & 1);
    sub_0000000143280880(pArg1, 0, 0, Pair0(), 0, (void*)"depthClamp: %u", pArg2->n1B0 >> 14 & 1);
    sub_0000000143280880(pArg1, 0, 0, Pair0(), 0, (void*)"depthBoundsTest: %u", pArg2->n1B0 >> 15 & 1);
    sub_0000000143280880(pArg1, 0, 0, Pair0(), 0, (void*)"geometryShader: %u", pArg2->n1B0 >> 17 & 1);
    sub_0000000143280880(pArg1, 0, 0, Pair0(), 0, (void*)"tessellationShader: %u", pArg2->n1B0 >> 18 & 1);
    sub_0000000143280880(pArg1, 0, 0, Pair0(), 0, (void*)"computeShader: %u", pArg2->n1B0 >> 19 & 1);
    sub_0000000143280880(pArg1, 0, 0, Pair0(), 0, (void*)"programmableSamplePositions: %u", pArg2->n1B0 >> 21 & 1);
    sub_0000000143280880(pArg1, 0, 0, Pair0(), 0, (void*)"instancing: %u", pArg2->n1B0 >> 22 & 1);
    sub_0000000143280880(pArg1, 0, 0, Pair0(), 0, (void*)"baseVertex: %u", pArg2->n1B0 >> 23 & 1);
    sub_0000000143280880(pArg1, 0, 0, Pair0(), 0, (void*)"baseInstance: %u", pArg2->n1B0 >> 24 & 1);
    sub_0000000143280880(pArg1, 0, 0, Pair0(), 0, (void*)"drawIndirect: %u", pArg2->n1B0 >> 25 & 1);
    sub_0000000143280880(pArg1, 0, 0, Pair0(), 0, (void*)"drawIndirectBaseInstance: %u", pArg2->n1B0 >> 26 & 1);
    sub_0000000143280880(pArg1, 0, 0, Pair0(), 0, (void*)"drawIndirectCountBuffer: %u", pArg2->n1B0 >> 27 & 1);
    sub_0000000143280880(pArg1, 0, 0, Pair0(), 0, (void*)"deviceLocalConstantBufferOffsets: %u", pArg2->n1B0 >> 28 & 1);
    sub_0000000143280880(pArg1, 0, 0, Pair0(), 0, (void*)"deviceLocalQueries: %u", pArg2->n1B0 >> 29 & 1);
    sub_0000000143280880(pArg1, 0, 0, Pair0(), 0, (void*)"overlappingOcclusionQueries: %u", pArg2->n1B0 >> 30 & 1);
    sub_0000000143280880(pArg1, 0, 0, Pair0(), 0, (void*)"rasterOrderViews: %u", pArg2->n1B4 & 1);
    sub_0000000143280880(pArg1, 0, 0, Pair0(), 0, (void*)"exclusiveFullscreen: %u", pArg2->n1B4 >> 1 & 1);
    sub_0000000143280880(pArg1, 0, 0, Pair0(), 0, (void*)"uma: %u", pArg2->n1B4 >> 2 & 1);
    sub_0000000143280880(pArg1, 0, 0, Pair0(), 0, (void*)"streamOut: %u", pArg2->n1B4 >> 3 & 1);
    sub_0000000143280880(pArg1, 0, 0, Pair0(), 0, (void*)"barycentrics: %u", pArg2->n1B4 >> 4 & 1);
    sub_0000000143280880(pArg1, 0, 0, Pair0(), 0, (void*)"placedUploads: %u", pArg2->n1B4 >> 5 & 1);
    sub_0000000143280880(pArg1, 0, 0, Pair0(), 0, (void*)"supportedQueries:");
    if (sub_0000000143284FD0(sub_0000000143285020(pArg2->p110, (void*)1)))
    {
        sub_0000000143280880(pArg1, 0, 0, Pair0(), 0, (void*)"  binaryOcclusion");
    }
    if (sub_0000000143284FD0(sub_0000000143285020(pArg2->p110, (void*)2)))
    {
        sub_0000000143280880(pArg1, 0, 0, Pair0(), 0, (void*)"  countingOcclusion");
    }
    if (sub_0000000143284FD0(sub_0000000143285020(pArg2->p110, (void*)4)))
    {
        sub_0000000143280880(pArg1, 0, 0, Pair0(), 0, (void*)"  timestamp");
    }
    if (sub_0000000143284FD0(sub_0000000143285020(pArg2->p110, (void*)8)))
    {
        sub_0000000143280880(pArg1, 0, 0, Pair0(), 0, (void*)"  inputAssemblerVerts");
    }
    if (sub_0000000143284FD0(sub_0000000143285020(pArg2->p110, (void*)16)))
    {
        sub_0000000143280880(pArg1, 0, 0, Pair0(), 0, (void*)"  inputAssemblerPrimitives");
    }
    if (sub_0000000143284FD0(sub_0000000143285020(pArg2->p110, (void*)32)))
    {
        sub_0000000143280880(pArg1, 0, 0, Pair0(), 0, (void*)"  vertexInvocations");
    }
    if (sub_0000000143284FD0(sub_0000000143285020(pArg2->p110, (void*)64)))
    {
        sub_0000000143280880(pArg1, 0, 0, Pair0(), 0, (void*)"  geometryInvocations");
    }
    if (sub_0000000143284FD0(sub_0000000143285020(pArg2->p110, (void*)128)))
    {
        sub_0000000143280880(pArg1, 0, 0, Pair0(), 0, (void*)"  geometryOutPrimitives");
    }
    if (sub_0000000143284FD0(sub_0000000143285020(pArg2->p110, (void*)256)))
    {
        sub_0000000143280880(pArg1, 0, 0, Pair0(), 0, (void*)"  clipInvocations");
    }
    if (sub_0000000143284FD0(sub_0000000143285020(pArg2->p110, (void*)512)))
    {
        sub_0000000143280880(pArg1, 0, 0, Pair0(), 0, (void*)"  clipOutputPrimitives");
    }
    if (sub_0000000143284FD0(sub_0000000143285020(pArg2->p110, (void*)1024)))
    {
        sub_0000000143280880(pArg1, 0, 0, Pair0(), 0, (void*)"  fragmentInvocations");
    }
    if (sub_0000000143284FD0(sub_0000000143285020(pArg2->p110, (void*)2048)))
    {
        sub_0000000143280880(pArg1, 0, 0, Pair0(), 0, (void*)"  patchInvocations");
    }
    if (sub_0000000143284FD0(sub_0000000143285020(pArg2->p110, (void*)4096)))
    {
        sub_0000000143280880(pArg1, 0, 0, Pair0(), 0, (void*)"  patchOutputInvocations");
    }
    if (sub_0000000143284FD0(sub_0000000143285020(pArg2->p110, (void*)8192)))
    {
        sub_0000000143280880(pArg1, 0, 0, Pair0(), 0, (void*)"  computeInvocations");
    }
    if (sub_0000000143284FD0(sub_0000000143285020(pArg2->p110, (void*)16384)))
    {
        sub_0000000143280880(pArg1, 0, 0, Pair0(), 0, (void*)"  gpuCycles");
    }
    if (sub_0000000143284FD0(sub_0000000143285020(pArg2->p110, (void*)32768)))
    {
        sub_0000000143280880(pArg1, 0, 0, Pair0(), 0, (void*)"  vertexCycles");
    }
    if (sub_0000000143284FD0(sub_0000000143285020(pArg2->p110, (void*)65536)))
    {
        sub_0000000143280880(pArg1, 0, 0, Pair0(), 0, (void*)"  patchCycles");
    }
    if (sub_0000000143284FD0(sub_0000000143285020(pArg2->p110, (void*)131072)))
    {
        sub_0000000143280880(pArg1, 0, 0, Pair0(), 0, (void*)"  patchOutputCycles");
    }
    if (sub_0000000143284FD0(sub_0000000143285020(pArg2->p110, (void*)262144)))
    {
        sub_0000000143280880(pArg1, 0, 0, Pair0(), 0, (void*)"  fragmentCycles");
    }
    if (sub_0000000143284FD0(sub_0000000143285020(pArg2->p110, (void*)524288)))
    {
        sub_0000000143280880(pArg1, 0, 0, Pair0(), 0, (void*)"  renderTargetWriteCycles");
    }
}
