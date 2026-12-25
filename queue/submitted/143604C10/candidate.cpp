// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class E8 : unsigned char {};
struct Object_1436110B0;
struct Object_143604C10;
struct Object_143604C10_1;
struct Object_143604C10_2;
struct Object_143604C10_3;
struct Object_143604C10_4;
struct Object_143604C10
{
    char _unk0x00[0x30];
    void* p30;                          // 0x30
    char _unk0x38[0x10];
    unsigned char n48;                  // 0x48
};
struct Object_143604C10_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    char _unk0x18[0x10];
    int n28;                            // 0x28
    unsigned char n2C;                  // 0x2C
    unsigned char n2D;                  // 0x2D
    unsigned char n2E;                  // 0x2E
    char _unk0x2F[0x1];
    void* p30;                          // 0x30
    unsigned char n38;                  // 0x38
    char _unk0x39[0x2F];
    unsigned char n68;                  // 0x68
};
struct Object_143604C10_2
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_143604C10_3
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_143604C10_4
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x1F];
    void* p48;                          // 0x48
    char _unk0x50[0x18];
    unsigned char n68;                  // 0x68
    char _unk0x69[0x1F];
    void* p88;                          // 0x88
};

extern char g_000000014823BAA8[];   // 0x000000014823BAA8
void* sub_000000014360A880(void*, void*);   // 0x000000014360A880
void sub_000000014360E4D0(void*);   // 0x000000014360E4D0
void sub_000000014360E6C0(void*, void*, int, unsigned char);   // 0x000000014360E6C0
void* sub_0000000143611040(void*);   // 0x0000000143611040
void* sub_00000001436110B0(Object_1436110B0*);   // 0x00000001436110B0
void sub_00000001437AC9B0(void*);   // 0x00000001437AC9B0

// 0x0000000143604C10
void sub_0000000143604C10(Object_143604C10* pArg1, Object_143604C10_1* pArg2, int nArg3, E8 nArg4)
{
#line 1005 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\archive_file_accessor.cpp"
    D2_ASSERT_TEXT(pArg1->p30, "m_cachePageManager != nullptr");
    void* pLocal1 = &pArg2->n38;
    Object_143604C10_2* pLocal2 = (Object_143604C10_2*)sub_0000000143611040(pLocal1);
    void* pLocal3 = sub_00000001436110B0((Object_1436110B0*)pLocal1);
    for (; pLocal2 != pLocal3; pLocal2 = (Object_143604C10_2*)(&pLocal2->n08))
    {
        void* pLocal4 = pLocal2->p00;
        void* pLocal5 = &pArg1->n48;
        Object_143604C10_3* pLocal6 = (Object_143604C10_3*)sub_000000014360A880(pLocal5, &pLocal4);
        if (!pLocal6)
        {
            continue;
        }
        Object_143604C10_4* pLocal7 = (Object_143604C10_4*)pLocal6->p08;
        if (pLocal7->p48 == pArg2)
        {
            void* pLocal8 = pArg1->p30;
            sub_000000014360E6C0(pLocal8, &pLocal7->n28, nArg3, (unsigned char)nArg4);
        }
        else
        {
            if (pLocal7->p88 == pArg2)
            {
                void* pLocal9 = pArg1->p30;
                sub_000000014360E6C0(pLocal9, &pLocal7->n68, nArg3, (unsigned char)nArg4);
            }
            else
            {
#line 1027 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\archive_file_accessor.cpp"
                D2_ASSERT_TEXT(false, "false");
            }
        }
    }
    pArg2->n28 = nArg3;
    sub_000000014360E4D0(&pArg2->n38);
    pArg2->n2E = 0;
    pArg2->p30 = (void*)(*(long long*)g_000000014823BAA8);
    if (pArg2->n2D || nArg4 != E8())
    {
        pArg2->n2D = 0;
        pArg2->p08 = 0;
        pArg2->p10 = 0;
        pArg2->n28 = 0;
        pArg2->n2C = 0;
    }
    sub_00000001437AC9B0(&pArg2->n68);
}
