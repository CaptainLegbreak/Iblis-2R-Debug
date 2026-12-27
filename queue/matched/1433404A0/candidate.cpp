// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1433404A0;
struct Bits32_0_4 { unsigned int b : 4; };
struct Bits32_4_4 { unsigned int : 4; unsigned int b : 4; };
struct Bits32_8_11 { unsigned int : 8; unsigned int b : 11; };
struct Bits32_19_11 { unsigned int : 19; unsigned int b : 11; };
struct Bits32_30_1 { unsigned int : 30; unsigned int b : 1; };
struct Bits32_31_1 { unsigned int : 31; unsigned int b : 1; };
struct Object_1433404A0
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Interface_1433404A0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7(void*);
};
struct Interface_1433404A0_1
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};

void* sub_00000001403EE580(void*);   // 0x00000001403EE580

// 0x00000001433404A0
void sub_00000001433404A0(Object_1433404A0* pArg1, void* nativeView_, int firstMip_, unsigned int nArg4, int firstArraySlice_, unsigned int nArg6, unsigned char read_, unsigned char write_)
{
    void* resource = 0;
    if (nativeView_)
    {
        ((Interface_1433404A0*)nativeView_)->vf7(&resource);
        ((Interface_1433404A0_1*)resource)->vf2();
    }
#line 196 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\api\\dx11\\dx11_state_cache.inl"
    D2_ASSERT_TEXT(nArg4 > 0, "numMips > 0");
#line 197 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\api\\dx11\\dx11_state_cache.inl"
    D2_ASSERT_TEXT(nArg6 > 0, "numSlices > 0");
    pArg1->p00 = nativeView_;
    pArg1->n08 = (int)(long long)sub_00000001403EE580(resource);
    ((Bits32_0_4*)&pArg1->n0C)->b = firstMip_;
    ((Bits32_4_4*)&pArg1->n0C)->b = firstMip_ + nArg4 - 1;
    ((Bits32_8_11*)&pArg1->n0C)->b = firstArraySlice_;
    ((Bits32_19_11*)&pArg1->n0C)->b = firstArraySlice_ + nArg6 - 1;
    ((Bits32_30_1*)&pArg1->n0C)->b = read_ != 0;
    ((Bits32_31_1*)&pArg1->n0C)->b = write_ != 0;
}
