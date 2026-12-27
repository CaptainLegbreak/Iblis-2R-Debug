// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"
#include "malloc.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class E8 : unsigned char {};
struct Object_14101D360;
struct Object_14327DCC0;
struct Object_14327DCC0_1;
struct Object_1432F6BD0;
struct Object_1432F6C30;
struct Object_143323350;
struct Object_1432EF8C0;
struct Object_1432EF8C0_1;
struct Object_1432EF8C0_2;
struct Object_1432EF8C0_3;
namespace pm_dx11 { struct VertexBufferFormat; }
struct Object_1432EF8C0_5;
struct Object_1432EF8C0_6;
struct Object_1432EF8C0_7;
struct Object_1432EF8C0_8;
struct pmVertexAttributeDesc;
struct D3D11_INPUT_ELEMENT_DESC;
namespace pm_dx11 { struct Shader; }
struct Object_1432EF8C0_12;
struct Object_1432EF8C0_13;
struct Object_1432EF8C0_14;
struct Object_1432EF8C0_15;
struct D3D11_SO_DECLARATION_ENTRY;
struct pmStreamOutEntryDesc;
namespace pm_dx11 { struct Shader; }
struct Object_1432EF8C0_19;
struct Object_1432EF8C0_20;
struct Object_1432EF8C0_21;
struct pmBlendAttachmentDesc;
struct Object_1432EF8C0_23;
struct Object_1432EF8C0_24;
struct Object_1432EF8C0_25;
struct Object_1432EF8C0_26;
struct Object_1432EF8C0_27;
struct Object_1432EF8C0_28;
struct Object_1432EF8C0_29;
struct Object_1432EF8C0_30;
struct Object_1432EF8C0
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    char _unk0x18[0x40];
    void* p58;                              // 0x58
};
struct Object_1432EF8C0_1
{
    void* _unk0x00[3];
};
struct Object_1432EF8C0_2
{
    void* _unk0x00[2];
};
struct Object_1432EF8C0_20
{
    char _unk0x00[8];
};
struct Object_1432EF8C0_3
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    unsigned char n09;                      // 0x09
    Object_1432EF8C0_20 a0A[8];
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
    unsigned char n63;                      // 0x63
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
    char _unk0x6F[0x11];
    void* p80;                              // 0x80
    Object_1432EF8C0_25* p88;               // 0x88
    Object_1432EF8C0_26* p90;               // 0x90
    Object_1432EF8C0_28* p98;               // 0x98
    Object_1432EF8C0_27* pA0;               // 0xA0
    Object_1432EF8C0_29* pA8;               // 0xA8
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
namespace pm_dx11 {
struct VertexBufferFormat
{
    char _unk0x00[0x10];
    void* desc;                             // 0x10
};
}
struct Object_1432EF8C0_5
{
    char _unk0x00[0x4];
    E8 n04;                                 // 0x04
    char _unk0x05[0x3];
    unsigned int n08;                       // 0x08
    char _unk0x0C[0x4];
    void* p10;                              // 0x10
};
struct Object_1432EF8C0_6
{
    long long _unk0x00[4];
};
struct Object_1432EF8C0_8
{
    long long _unk0x00[4];
};
struct Object_1432EF8C0_7
{
    Object_1432EF8C0_8 a00[32];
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
struct D3D11_INPUT_ELEMENT_DESC
{
    void* SemanticName;                     // 0x00
    int SemanticIndex;                      // 0x08
    int Format;                             // 0x0C
    unsigned int InputSlot;                 // 0x10
    int AlignedByteOffset;                  // 0x14
    int InputSlotClass;                     // 0x18
    int InstanceDataStepRate;               // 0x1C
};
namespace pm_dx11 { struct Shader; }
struct Object_1432EF8C0_12
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    void* p28;                              // 0x28
    void* p30;                              // 0x30
    void* p38;                              // 0x38
    void* p40;                              // 0x40
    unsigned char n48;                      // 0x48
    char _unk0x49[0x7];
    void* p50;                              // 0x50
    void* p58;                              // 0x58
    int n60;                                // 0x60
    char _unk0x64[0x4];
    void* p68;                              // 0x68
    void* p70;                              // 0x70
    void* p78;                              // 0x78
    void* p80;                              // 0x80
    void* p88;                              // 0x88
    void* p90;                              // 0x90
    void* p98;                              // 0x98
    void* pA0;                              // 0xA0
    void* pA8;                              // 0xA8
    void* pB0;                              // 0xB0
    void* pB8;                              // 0xB8
    unsigned char nC0;                      // 0xC0
};
struct Object_1432EF8C0_13
{
    void* p00;                              // 0x00
};
struct Object_1432EF8C0_14
{
    long long _unk0x00[3];
};
struct Object_1432EF8C0_15
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
};
struct D3D11_SO_DECLARATION_ENTRY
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
namespace pm_dx11 {
struct Shader
{
    char _unk0x00[0x30];
    void* shaderByteCode;                   // 0x30
    unsigned int shaderByteCodeSize;        // 0x38
    char _unk0x3C[0x4];
};
}
struct Object_1432EF8C0_21
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    unsigned char n1C;                      // 0x1C
    char _unk0x1D[0x3];
};
struct Object_1432EF8C0_19
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    Object_1432EF8C0_21 a08[8];
    char _unk0x108[0x8];
};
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
struct Object_1432EF8C0_23
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    float f10;                              // 0x10
    float f14;                              // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int n24;                                // 0x24
    char _unk0x28[0x8];
};
struct Object_1432EF8C0_24
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    unsigned char n10;                      // 0x10
    unsigned char n11;                      // 0x11
    char _unk0x12[0x2];
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    int n30;                                // 0x30
};
struct Object_1432EF8C0_25
{
    char _unk0x00[0x20];
    void* p20;                              // 0x20
    void* p28;                              // 0x28
};
struct Object_1432EF8C0_26
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    void* p28;                              // 0x28
};
struct Object_1432EF8C0_27
{
    char _unk0x00[0x20];
    void* p20;                              // 0x20
    void* p28;                              // 0x28
};
struct Object_1432EF8C0_28
{
    char _unk0x00[0x20];
    void* p20;                              // 0x20
    void* p28;                              // 0x28
};
struct Object_1432EF8C0_29
{
    char _unk0x00[0x20];
    void* p20;                              // 0x20
    void* p28;                              // 0x28
};
struct Object_1432EF8C0_30
{
    void* p00;                              // 0x00
};
struct Interface_1432EF8C0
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
    virtual int vf11(void*, int, void*, void*, void*);
    virtual void vf12();
    virtual void vf13();
    virtual int vf14(void*, unsigned long long, void*, int, void*, int, int, void*, void*);
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual int vf20(void*, void*);
    virtual int vf21(void*, void*);
    virtual int vf22(void*, void*);
};
struct Interface_1432EF8C0_1
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};

extern char g_00000001481A09E8[];   // 0x00000001481A09E8
extern char g_00000001481A0A08[];   // 0x00000001481A0A08
extern char g_00000001481A0A20[];   // 0x00000001481A0A20
extern char g_00000001481A0A68[];   // 0x00000001481A0A68
extern char g_00000001481A0A78[];   // 0x00000001481A0A78
extern char g_00000001481A0A90[];   // 0x00000001481A0A90
void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
void* LogFmt(Object_14327DCC0*, Object_14327DCC0_1*, unsigned char, void*, void*, void*, ...);   // 0x000000014327DCC0
// iblis: differs it takes any number of arguments after these
namespace pm_dx11 { namespace Device {
void* MakeResult(Object_1432F6BD0*, void*, int);   // 0x00000001432F6BD0
} }
void sub_00000001432F6C30(void*, Object_1432F6C30*, void*);   // 0x00000001432F6C30
void* sub_00000001432FA760(void*);   // 0x00000001432FA760
void* sub_00000001432FA7A0(void*);   // 0x00000001432FA7A0
void* sub_00000001432FA7E0(void*);   // 0x00000001432FA7E0
void* sub_00000001432FA820(void*);   // 0x00000001432FA820
void* sub_00000001432FA860(void*);   // 0x00000001432FA860
void* sub_00000001432FA8A0(void*);   // 0x00000001432FA8A0
void* sub_00000001432FA8E0(void*);   // 0x00000001432FA8E0
void* sub_00000001432FA920(void*);   // 0x00000001432FA920
void* sub_00000001432FA960(void*);   // 0x00000001432FA960
void* sub_00000001432FA9A0(void*);   // 0x00000001432FA9A0
void* sub_0000000143303500(void*);   // 0x0000000143303500
void sub_000000014331B820(void*, void*);   // 0x000000014331B820
void* sub_000000014331DE30(void*, void*, void*);   // 0x000000014331DE30
void sub_0000000143322690(void*);   // 0x0000000143322690
void* sub_0000000143323350(Object_143323350*, void**);   // 0x0000000143323350
void sub_000000014332D120(void*);   // 0x000000014332D120

extern int g_00000001481A0340[];   // 0x00000001481A0340

// 0x00000001432EF8C0
void* sub_00000001432EF8C0_Create(Object_1432EF8C0* pArg1, void* pArg2, Object_1432EF8C0_3* pArg3, Object_1432EF8C0_30* outPipeline)
{
    Object_1432EF8C0_12* pipeline = (Object_1432EF8C0_12*)sub_0000000143303500(pArg1->p10);
    Object_1432EF8C0_1 guard;
    Object_1432EF8C0_2 tLocal3;
    sub_000000014331B820(&guard, sub_000000014331DE30(&tLocal3, pArg1, &pipeline));
    int hr;
    if (pArg3->nB0)
    {
        unsigned int elemCount = 0;
        unsigned int bufferIndex = 0;
        Object_1432EF8C0_7 elems;
        for (; bufferIndex < pArg3->nB0; ++bufferIndex)
        {
            pm_dx11::VertexBufferFormat* vbf = (pm_dx11::VertexBufferFormat*)((long long*)pArg3->pB8)[bufferIndex];
            Object_1432EF8C0_5* vbfDesc = (Object_1432EF8C0_5*)vbf->desc;
            unsigned int attrIndex = 0;
            for (; attrIndex < vbfDesc->n08; ++attrIndex)
            {
                pmVertexAttributeDesc* attr = (pmVertexAttributeDesc*)((Object_1432EF8C0_6*)vbfDesc->p10 + attrIndex);
                D3D11_INPUT_ELEMENT_DESC* elem = (D3D11_INPUT_ELEMENT_DESC*)(&elems.a00[elemCount]);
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
                elem->Format = g_00000001481A0340[(unsigned int)attr->format];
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
        pm_dx11::Shader* vs = (pm_dx11::Shader*)pArg3->p88;
        hr = ((Interface_1432EF8C0*)pArg1->p58)->vf11(&elems, elemCount, vs->shaderByteCode, (void*)(unsigned long long)vs->shaderByteCodeSize, &pipeline->p10);
        if (hr < 0)
        {
            void* pLocal14;
            LogFmt((Object_14327DCC0*)pArg1, (Object_14327DCC0_1*)pArg2, 2, (void*)"pm_dx11::Device::CreateRenderPipeline", ((Object_1432EF8C0_13*)pm_dx11::Device::MakeResult((Object_1432F6BD0*)pArg1, &pLocal14, hr))->p00, (void*)"CreateInputLayout Failed");
            sub_0000000143322690(&guard);
            return pArg2;
        }
        sub_00000001432F6C30(pArg1, (Object_1432F6C30*)pipeline->p10, pArg3->p80);
    }
    pipeline->p18 = sub_00000001432FA7A0(sub_00000001432FA760(pArg3->p88));
    pipeline->p20 = sub_00000001432FA820(sub_00000001432FA7E0(pArg3->p90));
    pipeline->p28 = sub_00000001432FA8A0(sub_00000001432FA860(pArg3->p98));
    pipeline->p30 = sub_00000001432FA920(sub_00000001432FA8E0(pArg3->pA0));
    pipeline->p38 = sub_00000001432FA9A0(sub_00000001432FA960(pArg3->pA8));
    if (pArg3->nC8 > 0)
    {
        if (pipeline->p38)
        {
            ((Interface_1432EF8C0_1*)pipeline->p38)->vf2();
            pipeline->p38 = 0;
        }
        pm_dx11::Shader* gs = (pm_dx11::Shader*)pArg3->pA8;
        void* soEntries = _alloca((unsigned long long)pArg3->nC8 * 24);
        unsigned int nLocal17 = 0;
        for (; nLocal17 < pArg3->nC8; ++nLocal17)
        {
            pmStreamOutEntryDesc* entryDesc = (pmStreamOutEntryDesc*)((Object_1432EF8C0_14*)pArg3->pD0 + nLocal17);
            D3D11_SO_DECLARATION_ENTRY* d3dEntry = (D3D11_SO_DECLARATION_ENTRY*)(&((Object_1432EF8C0_15*)soEntries)[nLocal17].n00);
            d3dEntry->Stream = entryDesc->streamIndex;
            d3dEntry->SemanticName = entryDesc->semanticName;
            d3dEntry->SemanticIndex = entryDesc->semanticIndex;
            d3dEntry->StartComponent = entryDesc->startComponent;
            d3dEntry->ComponentCount = entryDesc->componentCount;
            d3dEntry->OutputSlot = entryDesc->outputSlot;
        }
        hr = ((Interface_1432EF8C0*)pArg1->p58)->vf14(gs->shaderByteCode, (unsigned long long)gs->shaderByteCodeSize, soEntries, pArg3->nC8, pArg3->pE0, pArg3->nD8, pArg3->nE8, 0, &pipeline->p38);
        if (hr < 0)
        {
            void* pLocal20;
            LogFmt((Object_14327DCC0*)pArg1, (Object_14327DCC0_1*)pArg2, 2, (void*)"pm_dx11::Device::CreateRenderPipeline", ((Object_1432EF8C0_13*)pm_dx11::Device::MakeResult((Object_1432F6BD0*)pArg1, &pLocal20, hr))->p00, (void*)"CreateGeometryShaderWithStreamOutput Failed");
            sub_0000000143322690(&guard);
            return pArg2;
        }
    }
    Object_1432EF8C0_19 tLocal21;
    tLocal21.n00 = pArg3->n08;
    tLocal21.n04 = pArg3->n09;
    unsigned int nLocal22 = 0;
    for (; nLocal22 < 8; ++nLocal22)
    {
        pmBlendAttachmentDesc* blendi = (pmBlendAttachmentDesc*)(&pArg3->a0A[nLocal22]);
        tLocal21.a08[nLocal22].n00 = blendi->enable;
        tLocal21.a08[nLocal22].n04 = ((int*)g_00000001481A0A20)[(unsigned int)blendi->rgbSrcFactor];
        tLocal21.a08[nLocal22].n08 = ((int*)g_00000001481A0A20)[(unsigned int)blendi->rgbDstFactor];
        tLocal21.a08[nLocal22].n0C = ((int*)g_00000001481A0A08)[(unsigned int)blendi->rgbOp];
        tLocal21.a08[nLocal22].n10 = ((int*)g_00000001481A0A20)[(unsigned int)blendi->alphaSrcFactor];
        tLocal21.a08[nLocal22].n14 = ((int*)g_00000001481A0A20)[(unsigned int)blendi->alphaDstFactor];
        tLocal21.a08[nLocal22].n18 = ((int*)g_00000001481A0A08)[(unsigned int)blendi->alphaOp];
        tLocal21.a08[nLocal22].n1C = blendi->writeMask;
    }
    hr = ((Interface_1432EF8C0*)pArg1->p58)->vf20(&tLocal21, &pipeline->p50);
    if (hr < 0)
    {
        void* pLocal24;
        LogFmt((Object_14327DCC0*)pArg1, (Object_14327DCC0_1*)pArg2, 2, (void*)"pm_dx11::Device::CreateRenderPipeline", ((Object_1432EF8C0_13*)pm_dx11::Device::MakeResult((Object_1432F6BD0*)pArg1, &pLocal24, hr))->p00, (void*)"CreateBlendState Failed");
        sub_0000000143322690(&guard);
        return pArg2;
    }
    sub_00000001432F6C30(pArg1, (Object_1432F6C30*)pipeline->p50, pArg3->p80);
    Object_1432EF8C0_23 tLocal25;
    tLocal25.n00 = pArg3->n4C ? 2 : 3;
    tLocal25.n04 = ((int*)g_00000001481A0A68)[(unsigned int)pArg3->n4D];
    tLocal25.n08 = pArg3->n4E;
    tLocal25.n0C = pArg3->n50;
    tLocal25.f10 = pArg3->f58;
    tLocal25.f14 = pArg3->f54;
    tLocal25.n18 = !pArg3->n5C;
    tLocal25.n1C = 1;
    tLocal25.n20 = 0;
    tLocal25.n24 = 0;
    hr = ((Interface_1432EF8C0*)pArg1->p58)->vf22(&tLocal25, &pipeline->p58);
    if (hr < 0)
    {
        void* pLocal26;
        LogFmt((Object_14327DCC0*)pArg1, (Object_14327DCC0_1*)pArg2, 2, (void*)"pm_dx11::Device::CreateRenderPipeline", ((Object_1432EF8C0_13*)pm_dx11::Device::MakeResult((Object_1432F6BD0*)pArg1, &pLocal26, hr))->p00, (void*)"CreateRasterizerState Failed");
        sub_0000000143322690(&guard);
        return pArg2;
    }
    sub_00000001432F6C30(pArg1, (Object_1432F6C30*)pipeline->p58, pArg3->p80);
    Object_1432EF8C0_24 tLocal27 = {};
    tLocal27.n00 = pArg3->n60;
    tLocal27.n04 = pArg3->n61 != 0;
    tLocal27.n08 = ((int*)g_00000001481A09E8)[(unsigned int)pArg3->n62];
    tLocal27.n0C = pArg3->n64;
    tLocal27.n10 = pArg3->n65;
    tLocal27.n11 = pArg3->n66;
    tLocal27.n14 = ((int*)g_00000001481A0A90)[(unsigned int)pArg3->n68];
    tLocal27.n18 = ((int*)g_00000001481A0A90)[(unsigned int)pArg3->n69];
    tLocal27.n1C = ((int*)g_00000001481A0A90)[(unsigned int)pArg3->n6A];
    tLocal27.n20 = ((int*)g_00000001481A09E8)[(unsigned int)pArg3->n67];
    tLocal27.n24 = ((int*)g_00000001481A0A90)[(unsigned int)pArg3->n6C];
    tLocal27.n28 = ((int*)g_00000001481A0A90)[(unsigned int)pArg3->n6D];
    tLocal27.n2C = ((int*)g_00000001481A0A90)[(unsigned int)pArg3->n6E];
    tLocal27.n30 = ((int*)g_00000001481A09E8)[(unsigned int)pArg3->n6B];
    pipeline->n48 = pArg3->n63;
    hr = ((Interface_1432EF8C0*)pArg1->p58)->vf21(&tLocal27, &pipeline->p40);
    if (hr < 0)
    {
        void* pLocal28;
        LogFmt((Object_14327DCC0*)pArg1, (Object_14327DCC0_1*)pArg2, 2, (void*)"pm_dx11::Device::CreateRenderPipeline", ((Object_1432EF8C0_13*)pm_dx11::Device::MakeResult((Object_1432F6BD0*)pArg1, &pLocal28, hr))->p00, (void*)"CreateDepthStencilState Failed");
        sub_0000000143322690(&guard);
        return pArg2;
    }
    sub_00000001432F6C30(pArg1, (Object_1432F6C30*)pipeline->p40, pArg3->p80);
    if (pArg3->nC0 == (E8)5)
    {
#line 1350 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\api\\dx11\\dx11_backend.cpp"
        D2_ASSERT_TEXT(pArg3->p98, "desc.domainShader");
#line 1351 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\api\\dx11\\dx11_backend.cpp"
        D2_ASSERT_TEXT(pArg3->pA0, "desc.hullShader");
        pipeline->n60 = pArg3->nC4 + 32;
    }
    else
    {
#line 1356 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\api\\dx11\\dx11_backend.cpp"
        D2_ASSERT_TEXT(!pArg3->p98, "!desc.domainShader");
#line 1357 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\api\\dx11\\dx11_backend.cpp"
        D2_ASSERT_TEXT(!pArg3->pA0, "!desc.hullShader");
        pipeline->n60 = ((int*)g_00000001481A0A78)[(unsigned int)(int)pArg3->nC0];
    }
    if (pArg3->p88)
    {
        pipeline->p68 = pArg3->p88->p20;
        pipeline->p70 = pArg3->p88->p28;
    }
    if (pArg3->p90)
    {
        pipeline->p80 = pArg3->p90->p18;
        pipeline->p78 = pArg3->p90->p20;
        pipeline->p88 = pArg3->p90->p28;
    }
    if (pArg3->pA0)
    {
        pipeline->p90 = pArg3->pA0->p20;
        pipeline->p98 = pArg3->pA0->p28;
    }
    if (pArg3->p98)
    {
        pipeline->pA0 = pArg3->p98->p20;
        pipeline->pA8 = pArg3->p98->p28;
    }
    if (pArg3->pA8)
    {
        pipeline->pB0 = pArg3->pA8->p20;
        pipeline->pB8 = pArg3->pA8->p28;
    }
    sub_0000000143323350((Object_143323350*)(&pipeline->nC0), &pArg3->p80);
    outPipeline->p00 = pipeline;
    sub_000000014332D120(&guard);
    sub_000000014101D360((Object_14101D360*)pArg2, 0);
    sub_0000000143322690(&guard);
    return pArg2;
}
