// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class E8 : unsigned char {};
struct Object_1432C8560;
struct Object_1432C8560_1;
struct Object_1432C8560_2;
struct Object_1432C8560_3;
struct Object_1432C8560_4;
struct Object_1432C8560_5;
struct Object_1432C8560_1
{
    long long _unk0x00[6];
};
struct Object_1432C8560
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x9F];
    Object_1432C8560_1 aC0[1];
};
struct Object_1432C8560_2
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_1432C8560_3
{
    void* p00;                          // 0x00
};
struct Object_1432C8560_4
{
    void* _unk0x00[2];
};
struct Object_1432C8560_5
{
    long long _unk0x00[1];
};
struct Interface_1432C8560
{
    virtual void vf0();
    virtual void* vf1(void*, void*);
};

bool sub_000000014101F7F0(unsigned char*);   // 0x000000014101F7F0
unsigned char sub_000000014327F0A0(unsigned char);   // 0x000000014327F0A0
void* sub_00000001432C8DB0(unsigned char, void*);   // 0x00000001432C8DB0

// 0x00000001432C8560
void* sub_00000001432C8560(Object_1432C8560* pArg1, E8 nArg2)
{
#line 256 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\api_backend.cpp"
    D2_ASSERT_TEXT(nArg2 < (E8)9, "api < pmApi::Count");
    Object_1432C8560_2* pLocal1 = (Object_1432C8560_2*)(&pArg1->aC0[(unsigned int)nArg2]);
    if (!sub_000000014327F0A0((unsigned char)nArg2) || !sub_000000014101F7F0((unsigned char*)(&pLocal1->p00)))
    {
        return 0;
    }
    if (!pLocal1->p08)
    {
        pLocal1->p08 = sub_00000001432C8DB0((unsigned char)nArg2, pArg1);
        Object_1432C8560_4 tLocal2;
        *(Object_1432C8560_5*)&pLocal1->p00 = *(Object_1432C8560_5*)&((Object_1432C8560_3*)((Interface_1432C8560*)pLocal1->p08)->vf1(&tLocal2, &pArg1->n20))->p00;
        if (!sub_000000014101F7F0((unsigned char*)(&pLocal1->p00)))
        {
            return 0;
        }
    }
    return pLocal1->p08;
}
