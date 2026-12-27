// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"
#include "malloc.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1432B3A10;
struct D3D12_RESOURCE_BARRIER;
struct Object_14339AC70;
struct Object_14339AC70_1;
struct Object_14339AC70_2;
struct Object_14339AC70_3;
struct Object_14339AC70_4;
struct Object_14339AC70_5;
struct Object_14339AC70_6;
struct Object_14339AC70_7;
struct Object_14339AC70_8;
struct Object_14339AC70_9;
struct Object_14339AC70_10;
struct Object_14339AC70_11;
struct Object_14339AC70_12;
struct Object_14339AC70_13;
struct Object_14339AC70_14;
struct Object_14339AC70_15;
struct Object_14339AC70_16;
struct Object_14339AC70
{
    char _unk0x00[0x30];
    void* p30;                              // 0x30
    unsigned char n38;                      // 0x38
    char _unk0x39[0x1F];
    void* p58;                              // 0x58
};
struct Object_14339AC70_1
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};
struct Object_14339AC70_2
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    unsigned char n10;                      // 0x10
    unsigned char n11;                      // 0x11
    unsigned char n12;                      // 0x12
    char _unk0x13[0x1];
    int n14;                                // 0x14
};
struct Object_14339AC70_3
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    char _unk0x18[0x50];
    void* p68;                              // 0x68
};
struct Object_14339AC70_4
{
    long long _unk0x00[4];
};
struct Object_14339AC70_5
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    unsigned char n18;                      // 0x18
    char _unk0x19[0x4F];
    void* p68;                              // 0x68
};
struct Object_14339AC70_6
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    char _unk0x18[0x50];
    void* p68;                              // 0x68
};
struct Object_14339AC70_7
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    char _unk0x18[0x50];
    void* p68;                              // 0x68
};
struct Object_14339AC70_8
{
    char _unk0x00[0x20];
    void* p20;                              // 0x20
    unsigned char n28;                      // 0x28
    char _unk0x29[0xB];
    int n34;                                // 0x34
    void* p38;                              // 0x38
};
struct Object_14339AC70_9
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    char _unk0x18[0x50];
    void* p68;                              // 0x68
};
struct Object_14339AC70_10
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    char _unk0x18[0x50];
    void* p68;                              // 0x68
};
struct Object_14339AC70_11
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    char _unk0x18[0x50];
    void* p68;                              // 0x68
};
struct Object_14339AC70_12
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    char _unk0x18[0x50];
    void* p68;                              // 0x68
};
struct Object_14339AC70_13
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    char _unk0x18[0x50];
    void* p68;                              // 0x68
};
struct Object_14339AC70_14
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    char _unk0x18[0x50];
    void* p68;                              // 0x68
};
struct Object_14339AC70_15
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    char _unk0x18[0x50];
    void* p68;                              // 0x68
};
struct Object_14339AC70_16
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    char _unk0x18[0x50];
    void* p68;                              // 0x68
};
struct Interface_14339AC70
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
    virtual void vf26(int, void*);
};

bool sub_00000001432B3A10(Object_1432B3A10*);   // 0x00000001432B3A10
// iblis: differs the caller takes one byte
int sub_0000000143364E40(unsigned char, unsigned char);   // 0x0000000143364E40
namespace pm_dx12 {
void InitTransitionResource(D3D12_RESOURCE_BARRIER*, void*, int, int, int, int);   // 0x0000000143365170
}
namespace pm_dx12 {
void InitUavBarrier(D3D12_RESOURCE_BARRIER*, void*);   // 0x00000001433651E0
}
namespace pm_dx12 {
void InitAliasingBarrier(D3D12_RESOURCE_BARRIER*, void*, void*);   // 0x0000000143365220
}
bool sub_0000000143365E10(void*, void*);   // 0x0000000143365E10
void* sub_00000001433B29B0(void*);   // 0x00000001433B29B0
void sub_00000001433B2BD0(void*);   // 0x00000001433B2BD0
bool sub_00000001433B33D0(void*);   // 0x00000001433B33D0
void* sub_00000001433B3580(void*);   // 0x00000001433B3580
void* sub_00000001433B5F10(void*);   // 0x00000001433B5F10

extern int g_00000001481A4BF8[];   // 0x00000001481A4BF8
extern int g_00000001481A4C30[];   // 0x00000001481A4C30

// 0x000000014339AC70
void sub_000000014339AC70(Object_14339AC70* pArg1)
{
#line 7040 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\api\\dx12\\dx12_backend.cpp"
    D2_ASSERT_TEXT(!sub_00000001433B33D0(&pArg1->n38), "!m_barriers.empty()");
    void* pLocal1 = _alloca((long long)sub_00000001433B5F10(&pArg1->n38) * 32);
    unsigned int nLocal2 = 0;
    void* pLocal3 = &pArg1->n38;
    Object_14339AC70_1* pLocal4 = (Object_14339AC70_1*)sub_00000001433B29B0(pLocal3);
    void* pLocal5 = sub_00000001433B3580(pLocal3);
    for (; pLocal4 != pLocal5; pLocal4 = (Object_14339AC70_1*)(&pLocal4->n18))
    {
        Object_14339AC70_2* pLocal6 = (Object_14339AC70_2*)pLocal4;
        switch ((int)pLocal6->n10)
        {
        case 0:
        case 1:
        case 2:
        {
            Object_14339AC70_3* pLocal7 = (Object_14339AC70_3*)pLocal6->p00;
            pm_dx12::InitTransitionResource((D3D12_RESOURCE_BARRIER*)(&((Object_14339AC70_4*)pLocal1)[nLocal2++]), pLocal7->p10, -1, g_00000001481A4C30[(unsigned int)pLocal6->n10], g_00000001481A4BF8[(unsigned int)pLocal6->n11], g_00000001481A4BF8[(unsigned int)pLocal6->n12]);
            sub_0000000143365E10(pArg1->p58, pLocal7->p68);
            break;
        }
        case 4:
        case 5:
        case 6:
        {
            Object_14339AC70_5* pLocal8 = (Object_14339AC70_5*)pLocal6->p00;
            pm_dx12::InitTransitionResource((D3D12_RESOURCE_BARRIER*)(&((Object_14339AC70_4*)pLocal1)[nLocal2++]), pLocal8->p10, pLocal6->n14, g_00000001481A4C30[(unsigned int)pLocal6->n10], sub_0000000143364E40((unsigned char)sub_00000001432B3A10((Object_1432B3A10*)(&pLocal8->n18)), pLocal6->n11), sub_0000000143364E40((unsigned char)sub_00000001432B3A10((Object_1432B3A10*)(&pLocal8->n18)), pLocal6->n12));
            sub_0000000143365E10(pArg1->p58, pLocal8->p68);
            break;
        }
        case 3:
        {
            Object_14339AC70_6* pLocal9 = (Object_14339AC70_6*)pLocal6->p00;
            pm_dx12::InitUavBarrier((D3D12_RESOURCE_BARRIER*)(&((Object_14339AC70_4*)pLocal1)[nLocal2++]), pLocal9 ? pLocal9->p10 : 0);
            sub_0000000143365E10(pArg1->p58, pLocal9 ? pLocal9->p68 : 0);
            break;
        }
        case 7:
        {
            Object_14339AC70_7* pLocal10 = (Object_14339AC70_7*)pLocal6->p00;
            pm_dx12::InitUavBarrier((D3D12_RESOURCE_BARRIER*)(&((Object_14339AC70_4*)pLocal1)[nLocal2++]), pLocal10 ? pLocal10->p10 : 0);
            sub_0000000143365E10(pArg1->p58, pLocal10 ? pLocal10->p68 : 0);
            break;
        }
        case 8:
        {
            Object_14339AC70_8* pLocal11 = (Object_14339AC70_8*)pLocal6->p00;
            pm_dx12::InitTransitionResource((D3D12_RESOURCE_BARRIER*)(&((Object_14339AC70_4*)pLocal1)[nLocal2++]), pLocal11->p20, pLocal11->n34, 0, sub_0000000143364E40((unsigned char)sub_00000001432B3A10((Object_1432B3A10*)(&pLocal11->n28)), pLocal6->n11), sub_0000000143364E40((unsigned char)sub_00000001432B3A10((Object_1432B3A10*)(&pLocal11->n28)), pLocal6->n12));
            sub_0000000143365E10(pArg1->p58, pLocal11->p38);
            break;
        }
        case 9:
        {
            Object_14339AC70_9* pLocal12 = (Object_14339AC70_9*)pLocal6->p00;
            Object_14339AC70_10* pLocal13 = (Object_14339AC70_10*)pLocal6->p08;
            pm_dx12::InitAliasingBarrier((D3D12_RESOURCE_BARRIER*)(&((Object_14339AC70_4*)pLocal1)[nLocal2++]), pLocal12 ? pLocal12->p10 : 0, pLocal13 ? pLocal13->p10 : 0);
            sub_0000000143365E10(pArg1->p58, pLocal12 ? pLocal12->p68 : 0);
            sub_0000000143365E10(pArg1->p58, pLocal13 ? pLocal13->p68 : 0);
            break;
        }
        case 10:
        {
            Object_14339AC70_11* pLocal14 = (Object_14339AC70_11*)pLocal6->p00;
            Object_14339AC70_12* pLocal15 = (Object_14339AC70_12*)pLocal6->p08;
            pm_dx12::InitAliasingBarrier((D3D12_RESOURCE_BARRIER*)(&((Object_14339AC70_4*)pLocal1)[nLocal2++]), pLocal14 ? pLocal14->p10 : 0, pLocal15 ? pLocal15->p10 : 0);
            sub_0000000143365E10(pArg1->p58, pLocal14 ? pLocal14->p68 : 0);
            sub_0000000143365E10(pArg1->p58, pLocal15 ? pLocal15->p68 : 0);
            break;
        }
        case 11:
        {
            Object_14339AC70_13* pLocal16 = (Object_14339AC70_13*)pLocal6->p00;
            Object_14339AC70_14* pLocal17 = (Object_14339AC70_14*)pLocal6->p08;
            pm_dx12::InitAliasingBarrier((D3D12_RESOURCE_BARRIER*)(&((Object_14339AC70_4*)pLocal1)[nLocal2++]), pLocal16 ? pLocal16->p10 : 0, pLocal17 ? pLocal17->p10 : 0);
            sub_0000000143365E10(pArg1->p58, pLocal16 ? pLocal16->p68 : 0);
            sub_0000000143365E10(pArg1->p58, pLocal17 ? pLocal17->p68 : 0);
            break;
        }
        case 12:
        {
            Object_14339AC70_15* pLocal18 = (Object_14339AC70_15*)pLocal6->p00;
            Object_14339AC70_16* pLocal19 = (Object_14339AC70_16*)pLocal6->p08;
            pm_dx12::InitAliasingBarrier((D3D12_RESOURCE_BARRIER*)(&((Object_14339AC70_4*)pLocal1)[nLocal2++]), pLocal18 ? pLocal18->p10 : 0, pLocal19 ? pLocal19->p10 : 0);
            sub_0000000143365E10(pArg1->p58, pLocal18 ? pLocal18->p68 : 0);
            sub_0000000143365E10(pArg1->p58, pLocal19 ? pLocal19->p68 : 0);
        }
        }
    }
    sub_00000001433B2BD0(&pArg1->n38);
    ((Interface_14339AC70*)pArg1->p30)->vf26(nLocal2, pLocal1);
}
