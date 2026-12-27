// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D3D12_CPU_DESCRIPTOR_HANDLE { unsigned long long ptr; };
struct CD3DX12_CPU_DESCRIPTOR_HANDLE : D3D12_CPU_DESCRIPTOR_HANDLE {};
namespace pm_dx12 { struct DescriptorTable; }
namespace pm_dx12 { struct BufferView; }
struct Object_143374920;
struct Object_143374920_1;
struct Object_143374920_2;
struct Object_143374920_3;
struct Object_143374920
{
    char _unk0x00[0x10];
    Object_143374920_1* p10;                // 0x10
    void* p18;                              // 0x18
    char _unk0x20[0x18];
    unsigned int n38;                       // 0x38
    char _unk0x3C[0x4];
    void* p40;                              // 0x40
    unsigned int n48;                       // 0x48
};
struct Object_143374920_1
{
    char _unk0x00[0xF8];
    int nF8;                                // 0xF8
    char _unk0xFC[0x4];
    unsigned int n100;                      // 0x100
};
struct Object_143374920_2
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};
struct Object_143374920_3
{
    char _unk0x00[0x68];
    void* p68;                              // 0x68
};
struct Interface_143374920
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
    virtual void vf24(int, D3D12_CPU_DESCRIPTOR_HANDLE, D3D12_CPU_DESCRIPTOR_HANDLE, int);
};

void sub_000000014336DBD0(pm_dx12::DescriptorTable*, int, pm_dx12::BufferView*);   // 0x000000014336DBD0

// 0x0000000143374920
void sub_0000000143374920(Object_143374920_3* pArg1, void* pArg2, unsigned int nArg3, int nArg4, unsigned int nArg5, void* pArg6)
{
    Object_143374920* pLocal1 = (Object_143374920*)pArg2;
#line 4565 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\api\\dx12\\dx12_backend.cpp"
    D2_ASSERT_TEXT(nArg3 < pLocal1->n48, "rangeIndex < table->rangeCount");
    int nLocal2 = ((int*)pLocal1->p40)[nArg3] + nArg4;
#line 4567 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\api\\dx12\\dx12_backend.cpp"
    D2_ASSERT_TEXT(nLocal2 + nArg5 <= pLocal1->n38, "entryIndex + count <= table->entryCount");
    unsigned int nLocal3 = pLocal1->p10->n100;
    void* pLocal4 = (void*)((unsigned long long)(nLocal2 * nLocal3) + (long long)pLocal1->p18);
    unsigned int nLocal5 = 0;
    for (; nLocal5 < nArg5; ++nLocal5)
    {
        Object_143374920_2* pLocal6 = (Object_143374920_2*)((long long*)pArg6)[nLocal5];
        ((Interface_143374920*)pArg1->p68)->vf24(1, *(D3D12_CPU_DESCRIPTOR_HANDLE*)&pLocal4, *(CD3DX12_CPU_DESCRIPTOR_HANDLE*)&pLocal6->p10, pLocal1->p10->nF8);
        pLocal4 = &((char*)pLocal4)[nLocal3];
        sub_000000014336DBD0((pm_dx12::DescriptorTable*)pLocal1, nLocal2 + nLocal5, (pm_dx12::BufferView*)pLocal6);
    }
}
