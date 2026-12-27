// The code of 0x00000001433A5060 with other addresses and constants; the names are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1433A4860;
struct Object_1433A4860_1;
struct Object_1433A4860_2;
struct Object_1433A4860_3;
struct Object_1433A4860_4;
struct Object_1433A4860_5;
struct Object_1433A4860_6;
struct Object_1433A4860_7;
struct pmConstantBufferViewDesc;
struct D3D12_CONSTANT_BUFFER_VIEW_DESC;
namespace pm_dx12 { struct Buffer; }
struct Object_1433A4860
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    char _unk0x10[0x18];
    Object_1433A4860_6* p28;                // 0x28
    void* p30;                              // 0x30
    unsigned int n38;                       // 0x38
    char _unk0x3C[0x4];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x17];
    void* p58;                              // 0x58
};
struct Object_1433A4860_1
{
    long long _unk0x00[3];
};
struct Object_1433A4860_2
{
    void* p00;                              // 0x00
    unsigned int n08;                       // 0x08
    char _unk0x0C[0x4];
    int n10;                                // 0x10
};
struct Object_1433A4860_3
{
    long long _unk0x00[2];
};
struct Object_1433A4860_4
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3];
    int n04;                                // 0x04
    int n08;                                // 0x08
    unsigned int n0C;                       // 0x0C
};
struct Object_1433A4860_5
{
    char _unk0x00[0x100];
    unsigned int n100;                      // 0x100
};
struct Object_1433A4860_6
{
    char _unk0x00[0x20];
    Object_1433A4860_5* p18;                // 0x20
};
struct Object_1433A4860_7
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
};
struct pmConstantBufferViewDesc
{
    void* buffer;                           // 0x00
    unsigned int offset;                    // 0x08
    int size;                               // 0x0C
};
struct D3D12_CONSTANT_BUFFER_VIEW_DESC
{
    void* BufferLocation;                   // 0x00
    int SizeInBytes;                        // 0x08
    char _unk0x0C[0x4];
};
namespace pm_dx12 {
struct Buffer
{
    char _unk0x00[0x18];
    void* gpuAddress;                       // 0x20
};
}
struct Interface_1433A4860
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
    virtual void vf17(void*, void*);
};

void* sub_0000000143380410(void*, void*);   // 0x0000000143380410

// 0x00000001433A4860
void sub_00000001433A4860(Object_1433A4860* pArg1, void* d3dDevice, unsigned int nArg3, unsigned int nArg4, int nArg5, unsigned int nArg6, void* cBufferViews)
{
#line 543 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\api\\dx12\\dx12_backend.cpp"
    D2_ASSERT_TEXT(nArg3 < pArg1->n38, "slot < m_slotCount");
    Object_1433A4860_2* pLocal1 = (Object_1433A4860_2*)((Object_1433A4860_1*)pArg1->p30 + nArg3);
#line 545 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\api\\dx12\\dx12_backend.cpp"
    D2_ASSERT_TEXT(nArg4 < pLocal1->n08, "rangeIndex < layout.rangeCount");
    Object_1433A4860_4* pLocal2 = (Object_1433A4860_4*)((Object_1433A4860_3*)pLocal1->p00 + nArg4);
    unsigned int stageIndex = pLocal2->n00 - 7;
    if (stageIndex >= 1)
    {
        return;
    }
#line 553 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\api\\dx12\\dx12_backend.cpp"
    D2_ASSERT_TEXT(pLocal2->n0C != -1, "range.count != pmDescriptorRange::Unbounded");
#line 554 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\api\\dx12\\dx12_backend.cpp"
    D2_ASSERT_TEXT(nArg5 + nArg6 <= pLocal2->n0C, "descIndex + count <= range.count");
#line 555 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\api\\dx12\\dx12_backend.cpp"
    D2_ASSERT_TEXT(nArg5 + nArg6 + pLocal2->n04 <= 14, "descIndex + count + range.baseRegister <= pmMaxConstantBuffersPerStage");
    unsigned int descriptorSize = pArg1->p28->p18->n100;
    int baseIndex = stageIndex * 14 + pLocal2->n04 + nArg5;
    void* ownedCbvHandle = (char*)pArg1->p58 + (baseIndex * descriptorSize);
    void* cpuHandles = sub_0000000143380410(&pArg1->n40, (void*)(unsigned long long)(unsigned int)(pLocal1->n10 + pLocal2->n08 + nArg5));
    unsigned int i = 0;
    for (; i < nArg6; ++i)
    {
        pmConstantBufferViewDesc* cBufferView = (pmConstantBufferViewDesc*)(&((Object_1433A4860_7*)cBufferViews)[i].n00);
        pm_dx12::Buffer* buffer = (pm_dx12::Buffer*)cBufferView->buffer;
        D3D12_CONSTANT_BUFFER_VIEW_DESC d3dCbvDesc;
        d3dCbvDesc.SizeInBytes = cBufferView->size;
        d3dCbvDesc.BufferLocation = (char*)buffer->gpuAddress + cBufferView->offset;
        ((Interface_1433A4860*)d3dDevice)->vf17(&d3dCbvDesc, ownedCbvHandle);
        ((long long*)cpuHandles)[i] = (long long)ownedCbvHandle;
        ownedCbvHandle = &((char*)ownedCbvHandle)[descriptorSize];
    }
    pArg1->p08 = (void*)((long long)pArg1->p08 | 1ULL << nArg3);
}
