// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"
#include "malloc.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class E8 : unsigned char {};
struct Object_14101D360;
struct Object_143321C30;
struct Object_14332E790;
namespace pm_dx12 { struct DescriptorTableBounds; }
namespace pm_dx12 { struct DescriptorLayout; }
namespace pm_dx12 { struct Shader; }
struct Target_143362DD0;
struct Object_14335AF50;
struct Object_14335AF50_1;
struct Object_14335AF50_2;
namespace pm_dx12 { struct RootSignature; }
struct Object_14335AF50_4;
struct Object_14335AF50_5;
namespace pm_dx12 { struct RenderPipeline; }
struct Object_14335AF50_7;
struct Object_14335AF50_8;
struct Object_14335AF50_9;
struct Object_14335AF50_10;
struct Object_14335AF50_11;
struct Object_14335AF50_12;
struct Object_14335AF50_13;
struct Object_14335AF50_14;
struct Object_14335AF50_15;
struct Object_14335AF50_16;
struct D3D12_SO_DECLARATION_ENTRY;
struct pmStreamOutEntryDesc;
struct Object_14335AF50_19;
struct Object_14335AF50_20;
struct Object_14335AF50_21;
struct pmBlendAttachmentDesc;
struct Object_14335AF50_23;
struct Object_14335AF50_24;
namespace pm_dx12 { struct VertexBufferFormat; }
struct Object_14335AF50_26;
struct Object_14335AF50_27;
struct Object_14335AF50_28;
struct pmVertexAttributeDesc;
struct D3D12_INPUT_ELEMENT_DESC;
struct Object_14335AF50_31;
struct Object_14335AF50_32;
struct Object_14335AF50_19
{
    char _unk0x00[8];
};
struct Object_14335AF50
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    unsigned char n09;                      // 0x09
    Object_14335AF50_19 a0A[8];
    char _unk0x4A[0x2];
    unsigned char n4C;                      // 0x4C
    unsigned char n4D;                      // 0x4D
    unsigned char n4E;                      // 0x4E
    char _unk0x4F[0x1];
    int n50;                                // 0x50
    float f54;                              // 0x54
    float f58;                              // 0x58
    unsigned char n5C;                      // 0x5C
    char _unk0x5D[0x3];
    unsigned char n60;                      // 0x60
    unsigned char n61;                      // 0x61
    unsigned char n62;                      // 0x62
    char _unk0x63[0x1];
    unsigned char n64;                      // 0x64
    unsigned char n65;                      // 0x65
    unsigned char n66;                      // 0x66
    unsigned char n67;                      // 0x67
    unsigned char n68;                      // 0x68
    unsigned char n69;                      // 0x69
    unsigned char n6A;                      // 0x6A
    unsigned char n6B;                      // 0x6B
    unsigned char n6C;                      // 0x6C
    unsigned char n6D;                      // 0x6D
    unsigned char n6E;                      // 0x6E
    char _unk0x6F[0x1];
    unsigned int n70;                       // 0x70
    unsigned char a74[8];
    unsigned char n7C;                      // 0x7C
    unsigned char n7D;                      // 0x7D
    char _unk0x7E[0x2];
    void* p80;                              // 0x80
    void* p88;                              // 0x88
    void* p90;                              // 0x90
    void* p98;                              // 0x98
    void* pA0;                              // 0xA0
    void* pA8;                              // 0xA8
    unsigned int nB0;                       // 0xB0
    char _unk0xB4[0x4];
    void* pB8;                              // 0xB8
    E8 nC0;                                 // 0xC0
    char _unk0xC1[0x3];
    int nC4;                                // 0xC4
    unsigned int nC8;                       // 0xC8
    char _unk0xCC[0x4];
    void* pD0;                              // 0xD0
    int nD8;                                // 0xD8
    char _unk0xDC[0x4];
    void* pE0;                              // 0xE0
    int nE8;                                // 0xE8
};
struct Object_14335AF50_1
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};
struct Object_14335AF50_2
{
    void* _unk0x00[3];
};
namespace pm_dx12 {
struct RootSignature
{
    char _unk0x00[0x10];
    void* d3dRootSignature;                 // 0x10
    void* layouts;                          // 0x18
    unsigned int slotCount;                 // 0x20
};
}
struct Object_14335AF50_4
{
    void* _unk0x00[3];
};
struct Object_14335AF50_5
{
    Object_14335AF50_5() = default; Object_14335AF50_5(int);
    unsigned char _unk0x00;
    unsigned char _unk0x01;
    unsigned char _unk0x02;
    unsigned char _unk0x03;
    unsigned char _unk0x04;
    unsigned char _unk0x05;
    unsigned char _unk0x06;
    unsigned char _unk0x07;
    unsigned char _unk0x08;
};
namespace pm_dx12 {
struct RenderPipeline
{
    char _unk0x00[0x10];
    void* d3dPipeline;                      // 0x10
    int topology;                           // 0x18
    char _unk0x1C[0x4];
    void* bounds;                           // 0x20
    unsigned int slotCount;                 // 0x28
};
}
struct Object_14335AF50_7
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
    unsigned char n18;                      // 0x18
    char _unk0x19[0xF];
    unsigned char n28;                      // 0x28
    char _unk0x29[0xF];
    unsigned char n38;                      // 0x38
    char _unk0x39[0xF];
    unsigned char n48;                      // 0x48
    char _unk0x49[0xF];
    void* p58;                              // 0x58
    unsigned int n60;                       // 0x60
    char _unk0x64[0x4];
    void* p68;                              // 0x68
    int n70;                                // 0x70
    int n74;                                // 0x74
    int n78;                                // 0x78
    int n7C;                                // 0x7C
};
struct Object_14335AF50_8
{
};
struct Object_14335AF50_9
{
    long long _unk0x00[2];
};
struct Object_14335AF50_10
{
    void* _unk0x00[3];
};
struct Object_14335AF50_11
{
    Object_14335AF50_11() = default; Object_14335AF50_11(int);
    unsigned char _unk0x00;
    unsigned char _unk0x01;
    unsigned char _unk0x02;
    unsigned char _unk0x03;
    unsigned char _unk0x04;
    unsigned char _unk0x05;
    unsigned char _unk0x06;
    unsigned char _unk0x07;
    unsigned char _unk0x08;
};
struct Object_14335AF50_12
{
    Object_14335AF50_12() = default; Object_14335AF50_12(int);
    unsigned char _unk0x00;
    unsigned char _unk0x01;
    unsigned char _unk0x02;
    unsigned char _unk0x03;
    unsigned char _unk0x04;
    unsigned char _unk0x05;
    unsigned char _unk0x06;
    unsigned char _unk0x07;
    unsigned char _unk0x08;
};
struct Object_14335AF50_13
{
    Object_14335AF50_13() = default; Object_14335AF50_13(int);
    unsigned char _unk0x00;
    unsigned char _unk0x01;
    unsigned char _unk0x02;
    unsigned char _unk0x03;
    unsigned char _unk0x04;
    unsigned char _unk0x05;
    unsigned char _unk0x06;
    unsigned char _unk0x07;
    unsigned char _unk0x08;
};
struct Object_14335AF50_14
{
    Object_14335AF50_14() = default; Object_14335AF50_14(int);
    unsigned char _unk0x00;
    unsigned char _unk0x01;
    unsigned char _unk0x02;
    unsigned char _unk0x03;
    unsigned char _unk0x04;
    unsigned char _unk0x05;
    unsigned char _unk0x06;
    unsigned char _unk0x07;
    unsigned char _unk0x08;
};
struct Object_14335AF50_15
{
    long long _unk0x00[3];
};
struct Object_14335AF50_16
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
};
struct D3D12_SO_DECLARATION_ENTRY
{
    int Stream;                             // 0x00
    char _unk0x04[0x4];
    void* SemanticName;                     // 0x08
    int SemanticIndex;                      // 0x10
    unsigned char StartComponent;           // 0x14
    unsigned char ComponentCount;           // 0x15
    unsigned char OutputSlot;               // 0x16
};
struct pmStreamOutEntryDesc
{
    int streamIndex;                        // 0x00
    char _unk0x04[0x4];
    void* semanticName;                     // 0x08
    int semanticIndex;                      // 0x10
    unsigned char startComponent;           // 0x14
    unsigned char componentCount;           // 0x15
    unsigned char outputSlot;               // 0x16
};
struct Object_14335AF50_21
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    unsigned char n24;                      // 0x24
    char _unk0x25[0x3];
};
#pragma pack(push, 1)
struct Object_14335AF50_20
{
    Object_14335AF50_21 a00[8];
    int n140;                               // 0x140
    int n144;                               // 0x144
    int n148;                               // 0x148
    int n14C;                               // 0x14C
    int n150;                               // 0x150
    float f154;                             // 0x154
    float f158;                             // 0x158
    int n15C;                               // 0x15C
    int n160;                               // 0x160
    int n164;                               // 0x164
    int n168;                               // 0x168
    int n16C;                               // 0x16C
    int n170;                               // 0x170
    int n174;                               // 0x174
    int n178;                               // 0x178
    int n17C;                               // 0x17C
    unsigned char n180;                     // 0x180
    unsigned char n181;                     // 0x181
    char _unk0x182[0x2];
    int n184;                               // 0x184
    int n188;                               // 0x188
    int n18C;                               // 0x18C
    int n190;                               // 0x190
    int n194;                               // 0x194
    int n198;                               // 0x198
    int n19C;                               // 0x19C
    int n1A0;                               // 0x1A0
    char _unk0x1A4[0x4];
    void* p1A8;                             // 0x1A8
    unsigned int n1B0;                      // 0x1B0
    char _unk0x1B4[0x4];
    int n1B8;                               // 0x1B8
    int n1BC;                               // 0x1BC
    unsigned int n1C0;                      // 0x1C0
    int a1C4[8];
    int n1E4;                               // 0x1E4
    int n1E8;                               // 0x1E8
    int n1EC;                               // 0x1EC
    int n1F0;                               // 0x1F0
    char _unk0x1F4[0x4];
    void* p1F8;                             // 0x1F8
    void* p200;                             // 0x200
    int n208;                               // 0x208
};
#pragma pack(pop)
struct pmBlendAttachmentDesc
{
    unsigned char enable;                   // 0x00
    unsigned char rgbSrcFactor;             // 0x01
    unsigned char rgbDstFactor;             // 0x02
    unsigned char rgbOp;                    // 0x03
    unsigned char alphaSrcFactor;           // 0x04
    unsigned char alphaDstFactor;           // 0x05
    unsigned char alphaOp;                  // 0x06
    unsigned char writeMask;                // 0x07
};
struct Object_14335AF50_23
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    unsigned char n24;                      // 0x24
    char _unk0x25[0x3];
};
struct Object_14335AF50_24
{
    long long _unk0x00[5];
};
namespace pm_dx12 {
struct VertexBufferFormat
{
    char _unk0x00[0x10];
    void* desc;                             // 0x10
};
}
struct Object_14335AF50_26
{
    char _unk0x00[0x4];
    E8 n04;                                 // 0x04
    char _unk0x05[0x3];
    unsigned int n08;                       // 0x08
    char _unk0x0C[0x4];
    void* p10;                              // 0x10
};
struct Object_14335AF50_27
{
    long long _unk0x00[4];
};
struct Object_14335AF50_28
{
    long long _unk0x00[4];
};
struct pmVertexAttributeDesc
{
    int index;                              // 0x00
    unsigned char format;                   // 0x04
    char _unk0x05[0x3];
    int offset;                             // 0x08
    char _unk0x0C[0x4];
    void* semanticName;                     // 0x10
    int semanticIndex;                      // 0x18
};
struct D3D12_INPUT_ELEMENT_DESC
{
    void* SemanticName;                     // 0x00
    int SemanticIndex;                      // 0x08
    int Format;                             // 0x0C
    unsigned int InputSlot;                 // 0x10
    int AlignedByteOffset;                  // 0x14
    int InputSlotClass;                     // 0x18
    int InstanceDataStepRate;               // 0x1C
};
struct Object_14335AF50_31
{
    void* p00;                              // 0x00
};
struct Object_14335AF50_32
{
    void* p00;                              // 0x00
};

extern char g_00000001481A4CC8[];   // 0x00000001481A4CC8
extern char g_00000001481A4D08[];   // 0x00000001481A4D08
extern char g_00000001481A4D20[];   // 0x00000001481A4D20
extern char g_00000001481A4D68[];   // 0x00000001481A4D68
extern char g_00000001481A4D98[];   // 0x00000001481A4D98
extern char g_00000001481A4DB0[];   // 0x00000001481A4DB0
extern char g_00000001481A4DE0[];   // 0x00000001481A4DE0
void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
bool sub_000000014101F7F0(unsigned char*);   // 0x000000014101F7F0
void* sub_0000000143321C30(Object_143321C30*, void*);   // 0x0000000143321C30
void sub_000000014332E790(Object_14332E790*);   // 0x000000014332E790
void sub_0000000143362DD0(void*, Target_143362DD0*, char const*);   // 0x0000000143362DD0
void* sub_000000014336E450(void*, void*);   // 0x000000014336E450
void* sub_000000014336EFD0(void*, void*, void*);   // 0x000000014336EFD0
void sub_000000014336F5B0(void*, void*);   // 0x000000014336F5B0
void sub_000000014336F7B0(void*, void*, void*);   // 0x000000014336F7B0
int sub_00000001433765F0(void*);   // 0x00000001433765F0
void sub_00000001433772C0(void*, void*);   // 0x00000001433772C0
void* sub_0000000143379120(void*, void*, void*);   // 0x0000000143379120
void sub_000000014337F2E0(void*);   // 0x000000014337F2E0
void* sub_0000000143384170(void*, void*, void*);   // 0x0000000143384170
void sub_0000000143391B20(void*);   // 0x0000000143391B20
void FillDescriptorTableBounds(pm_dx12::DescriptorTableBounds*, int, pm_dx12::DescriptorLayout*, long long, pm_dx12::Shader**);   // 0x00000001433993F0
void sub_00000001433C1D90(void*, void*, void*, void*, void*);   // 0x00000001433C1D90
// iblis: differs the types here are placeholders, and the code is the same

extern int g_00000001481A4510[];   // 0x00000001481A4510

// 0x000000014335AF50
void* sub_000000014335AF50(Object_14335AF50_1* pArg1, Object_14335AF50_31* pArg2, Object_14335AF50* pArg3, Object_14335AF50_32* outPipeline)
{
    pm_dx12::RootSignature* rootSignature = (pm_dx12::RootSignature*)pArg3->p00;
    Object_14335AF50_2 allocator;
    sub_0000000143321C30((Object_143321C30*)(&allocator), pArg1->p10);
    void* pipelineOffset;
    sub_000000014336F5B0(&allocator, &pipelineOffset);
    void* boundsOffset;
    sub_000000014336F7B0(&allocator, &boundsOffset, (void*)(unsigned long long)rootSignature->slotCount);
    sub_000000014332E790((Object_14332E790*)(&allocator));
    pm_dx12::RenderPipeline* pipeline = (pm_dx12::RenderPipeline*)sub_000000014336E450(&allocator, pipelineOffset);
    Object_14335AF50_4 guard;
    Object_14335AF50_5 tLocal7;
    sub_00000001433772C0(&guard, sub_0000000143379120(&tLocal7, pArg1, &pipeline));
    pipeline->bounds = sub_000000014336EFD0(&allocator, boundsOffset, (void*)(unsigned long long)rootSignature->slotCount);
    pipeline->slotCount = rootSignature->slotCount;
    void* shaders[] = { pArg3->p88, pArg3->p90, pArg3->p98, pArg3->pA0, pArg3->pA8 };
    FillDescriptorTableBounds((pm_dx12::DescriptorTableBounds*)pipeline->bounds, rootSignature->slotCount, (pm_dx12::DescriptorLayout*)rootSignature->layouts, (unsigned long long)(unsigned int)sub_00000001433765F0(shaders), (pm_dx12::Shader**)shaders);
    Object_14335AF50_7 d3dDesc;
    d3dDesc.p00 = rootSignature->d3dRootSignature;
    Object_14335AF50_8 tLocal36 = {};
    Object_14335AF50_10 tLocal11;
    unsigned char nLocal10;
    *(Object_14335AF50_9*)(&d3dDesc.n08) = *(Object_14335AF50_9*)sub_0000000143384170(&nLocal10, &tLocal11, pArg3->p88);
    Object_14335AF50_11 tLocal12;
    *(Object_14335AF50_9*)(&d3dDesc.n18) = *(Object_14335AF50_9*)sub_0000000143384170(&nLocal10, &tLocal12, pArg3->p90);
    Object_14335AF50_12 tLocal13;
    *(Object_14335AF50_9*)(&d3dDesc.n28) = *(Object_14335AF50_9*)sub_0000000143384170(&nLocal10, &tLocal13, pArg3->p98);
    Object_14335AF50_13 tLocal14;
    *(Object_14335AF50_9*)(&d3dDesc.n38) = *(Object_14335AF50_9*)sub_0000000143384170(&nLocal10, &tLocal14, pArg3->pA0);
    Object_14335AF50_14 tLocal15;
    *(Object_14335AF50_9*)(&d3dDesc.n48) = *(Object_14335AF50_9*)sub_0000000143384170(&nLocal10, &tLocal15, pArg3->pA8);
    void* soEntries = _alloca((unsigned long long)pArg3->nC8 * 24);
    unsigned int nLocal17 = 0;
    for (; nLocal17 < pArg3->nC8; ++nLocal17)
    {
        pmStreamOutEntryDesc* entryDesc = (pmStreamOutEntryDesc*)((Object_14335AF50_15*)pArg3->pD0 + nLocal17);
        D3D12_SO_DECLARATION_ENTRY* d3dEntry = (D3D12_SO_DECLARATION_ENTRY*)(&((Object_14335AF50_16*)soEntries)[nLocal17].n00);
        d3dEntry->Stream = entryDesc->streamIndex;
        d3dEntry->SemanticName = entryDesc->semanticName;
        d3dEntry->SemanticIndex = entryDesc->semanticIndex;
        d3dEntry->StartComponent = entryDesc->startComponent;
        d3dEntry->ComponentCount = entryDesc->componentCount;
        d3dEntry->OutputSlot = entryDesc->outputSlot;
    }
    d3dDesc.p58 = soEntries;
    d3dDesc.n60 = pArg3->nC8;
    d3dDesc.p68 = pArg3->pE0;
    d3dDesc.n70 = pArg3->nD8;
    d3dDesc.n74 = pArg3->nE8;
    d3dDesc.n78 = pArg3->n08;
    d3dDesc.n7C = pArg3->n09;
    unsigned int nLocal20 = 0;
    Object_14335AF50_20 tLocal22;
    for (; nLocal20 < pArg3->n70; ++nLocal20)
    {
        pmBlendAttachmentDesc* blendi = (pmBlendAttachmentDesc*)(&pArg3->a0A[nLocal20]);
        tLocal22.a00[nLocal20].n00 = blendi->enable;
        tLocal22.a00[nLocal20].n04 = 0;
        tLocal22.a00[nLocal20].n08 = ((int*)g_00000001481A4D20)[(unsigned int)blendi->rgbSrcFactor];
        tLocal22.a00[nLocal20].n0C = ((int*)g_00000001481A4D20)[(unsigned int)blendi->rgbDstFactor];
        tLocal22.a00[nLocal20].n10 = ((int*)g_00000001481A4D08)[(unsigned int)blendi->rgbOp];
        tLocal22.a00[nLocal20].n14 = ((int*)g_00000001481A4D20)[(unsigned int)blendi->alphaSrcFactor];
        tLocal22.a00[nLocal20].n18 = ((int*)g_00000001481A4D20)[(unsigned int)blendi->alphaDstFactor];
        tLocal22.a00[nLocal20].n1C = ((int*)g_00000001481A4D08)[(unsigned int)blendi->alphaOp];
        tLocal22.a00[nLocal20].n20 = 4;
        tLocal22.a00[nLocal20].n24 = blendi->writeMask;
    }
    unsigned int nLocal23 = pArg3->n70;
    for (; nLocal23 < 8; ++nLocal23)
    {
        Object_14335AF50_23 tLocal24;
        tLocal24.n00 = 0;
        tLocal24.n04 = 0;
        tLocal24.n08 = 2;
        tLocal24.n0C = 1;
        tLocal24.n10 = 1;
        tLocal24.n14 = 2;
        tLocal24.n18 = 1;
        tLocal24.n1C = 1;
        tLocal24.n20 = 4;
        tLocal24.n24 = 15;
        *(Object_14335AF50_24*)(&tLocal22.a00[nLocal23]) = *(Object_14335AF50_24*)(&tLocal24);
    }
    tLocal22.n140 = -1;
    tLocal22.n144 = pArg3->n4C ? 2 : 3;
    tLocal22.n148 = ((int*)g_00000001481A4D68)[(unsigned int)pArg3->n4D];
    tLocal22.n14C = pArg3->n4E;
    tLocal22.n150 = pArg3->n50;
    tLocal22.f154 = pArg3->f58;
    tLocal22.f158 = pArg3->f54;
    tLocal22.n15C = !pArg3->n5C;
    tLocal22.n160 = 0;
    tLocal22.n164 = 0;
    tLocal22.n168 = 0;
    tLocal22.n16C = 0;
    tLocal22.n170 = pArg3->n60;
    tLocal22.n174 = pArg3->n61 != 0;
    tLocal22.n178 = ((int*)g_00000001481A4CC8)[(unsigned int)pArg3->n62];
    tLocal22.n17C = pArg3->n64;
    tLocal22.n180 = pArg3->n65;
    tLocal22.n181 = pArg3->n66;
    tLocal22.n184 = ((int*)g_00000001481A4DE0)[(unsigned int)pArg3->n68];
    tLocal22.n188 = ((int*)g_00000001481A4DE0)[(unsigned int)pArg3->n69];
    tLocal22.n18C = ((int*)g_00000001481A4DE0)[(unsigned int)pArg3->n6A];
    tLocal22.n190 = ((int*)g_00000001481A4CC8)[(unsigned int)pArg3->n67];
    tLocal22.n194 = ((int*)g_00000001481A4DE0)[(unsigned int)pArg3->n6C];
    tLocal22.n198 = ((int*)g_00000001481A4DE0)[(unsigned int)pArg3->n6D];
    tLocal22.n19C = ((int*)g_00000001481A4DE0)[(unsigned int)pArg3->n6E];
    tLocal22.n1A0 = ((int*)g_00000001481A4CC8)[(unsigned int)pArg3->n6B];
    unsigned int elemCount = 0;
    unsigned int bufferIndex = 0;
    Object_14335AF50_28 elems[32];
    for (; bufferIndex < pArg3->nB0; ++bufferIndex)
    {
        pm_dx12::VertexBufferFormat* vbf = (pm_dx12::VertexBufferFormat*)((long long*)pArg3->pB8)[bufferIndex];
        Object_14335AF50_26* vbfDesc = (Object_14335AF50_26*)vbf->desc;
        unsigned int attrIndex = 0;
        for (; attrIndex < vbfDesc->n08; ++attrIndex)
        {
            pmVertexAttributeDesc* attr = (pmVertexAttributeDesc*)((Object_14335AF50_27*)vbfDesc->p10 + attrIndex);
            D3D12_INPUT_ELEMENT_DESC* elem = (D3D12_INPUT_ELEMENT_DESC*)(&elems[elemCount]);
            ++elemCount;
            if (attr->semanticName)
            {
                elem->SemanticName = attr->semanticName;
                elem->SemanticIndex = attr->semanticIndex;
            }
            else
            {
                elem->SemanticName = (void*)"Attr";
                elem->SemanticIndex = attr->index;
            }
            elem->Format = g_00000001481A4510[(unsigned int)attr->format];
            elem->InputSlot = bufferIndex;
            elem->AlignedByteOffset = attr->offset;
            if (vbfDesc->n04 == E8())
            {
                elem->InputSlotClass = 0;
                elem->InstanceDataStepRate = 0;
            }
            else
            {
                elem->InputSlotClass = 1;
                elem->InstanceDataStepRate = 1;
            }
        }
    }
    tLocal22.n1B0 = elemCount;
    tLocal22.p1A8 = elemCount ? elems : 0;
    tLocal22.n1B8 = 0;
    if (pArg3->nC0 == (E8)5)
    {
#line 2362 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\api\\dx12\\dx12_backend.cpp"
        D2_ASSERT_TEXT(pArg3->p98, "desc.domainShader");
#line 2363 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\api\\dx12\\dx12_backend.cpp"
        D2_ASSERT_TEXT(pArg3->pA0, "desc.hullShader");
        tLocal22.n1BC = 4;
        pipeline->topology = pArg3->nC4 + 32;
    }
    else
    {
#line 2369 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\api\\dx12\\dx12_backend.cpp"
        D2_ASSERT_TEXT(!pArg3->p98, "!desc.domainShader");
#line 2370 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\api\\dx12\\dx12_backend.cpp"
        D2_ASSERT_TEXT(!pArg3->pA0, "!desc.hullShader");
        tLocal22.n1BC = ((int*)g_00000001481A4D98)[(unsigned int)(int)pArg3->nC0];
        pipeline->topology = ((int*)g_00000001481A4DB0)[(unsigned int)(int)pArg3->nC0];
    }
    tLocal22.n1C0 = pArg3->n70;
    unsigned int nLocal33 = 0;
    for (; nLocal33 < pArg3->n70; ++nLocal33)
    {
        tLocal22.a1C4[nLocal33] = g_00000001481A4510[(unsigned int)pArg3->a74[nLocal33]];
    }
    unsigned int nLocal34 = pArg3->n70;
    for (; nLocal34 < 8; ++nLocal34)
    {
        tLocal22.a1C4[nLocal34] = 0;
    }
    tLocal22.n1E4 = g_00000001481A4510[(unsigned int)pArg3->n7C];
    tLocal22.n1E8 = 1 << pArg3->n7D;
    tLocal22.n1EC = 0;
    tLocal22.n1F0 = 0;
    tLocal22.p1F8 = 0;
    tLocal22.p200 = 0;
    tLocal22.n208 = 0;
    void* r;
    sub_00000001433C1D90(pArg1, &r, pArg3, &d3dDesc, pipeline);
    if (!sub_000000014101F7F0((unsigned char*)(&r)))
    {
        pArg2->p00 = r;
        sub_000000014337F2E0(&guard);
        return pArg2;
    }
    sub_0000000143362DD0(pArg1, (Target_143362DD0*)pipeline->d3dPipeline, (char const*)pArg3->p80);
    outPipeline->p00 = pipeline;
    sub_0000000143391B20(&guard);
    sub_000000014101D360((Object_14101D360*)pArg2, 0);
    sub_000000014337F2E0(&guard);
    return pArg2;
}
