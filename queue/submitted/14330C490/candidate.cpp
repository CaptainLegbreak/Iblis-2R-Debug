// The code of 0x000000014330CF10 with other addresses and constants; the names are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_0000000140516440(D2AssertSite*, const char*, ...);   // 0x0000000140516440
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140516440(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct Object_14330C490;
struct Object_14330C490_1;
struct Object_14330C490_2;
struct Object_14330C490_3;
struct Object_14330C490_4;
struct Object_14330C490_5;
struct Object_14330C490
{
    unsigned char n00;                  // 0x00
};
struct Object_14330C490_1
{
    long long _unk0x00[2];
};
struct Object_14330C490_2
{
    Object_14330C490_3* p00;            // 0x00
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_14330C490_3
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    char _unk0x18[0x8];
    void* p20;                          // 0x20
};
struct Object_14330C490_4
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
    void* p28;                          // 0x28
};
struct Object_14330C490_5
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};

extern char g_00000001481A0B50[];   // 0x00000001481A0B50
extern char g_00000001481A0B90[];   // 0x00000001481A0B90
unsigned int sub_000000014333FCA0(unsigned char, unsigned int, unsigned int);   // 0x000000014333FCA0
void* sub_000000014334BF20(void*, void*, int, int, int);   // 0x000000014334BF20
void* sub_000000014334C9D0(void*, void*, int, int, int);   // 0x000000014334C9D0

// 0x000000014330C490
void sub_000000014330C490(Object_14330C490* pArg1, Object_14330C490_4* pArg2, int nArg3, unsigned int nArg4, void* pArg5)
{
    if (!pArg1->n00)
    {
        unsigned int nLocal1 = 0;
        long long aLocal6[14];
        for (; nLocal1 < nArg4; ++nLocal1)
        {
            Object_14330C490_2* pLocal2 = (Object_14330C490_2*)(&((Object_14330C490_1*)pArg5)[nLocal1]);
            void* pLocal3 = 0;
            if (pLocal2->p00)
            {
                pLocal3 = pLocal2->p00->p10;
                if (pLocal2->p00->p20)
                {
                    int nLocal4 = pLocal2->n0C * 16;
                    int nLocal5 = sub_000000014333FCA0(1, nArg3 + nLocal1, nLocal4);
                    pLocal3 = sub_000000014334C9D0(pArg2, pLocal2->p00, nLocal5, pLocal2->n08 * 16, nLocal4);
                }
            }
            aLocal6[nLocal1] = (long long)pLocal3;
        }
        ((void (*)(void*, int, int, void*))((void*)((long long*)g_00000001481A0B50)[1]))(pArg2->p20, nArg3, nArg4, aLocal6);
        return;
    }
    unsigned int nLocal7 = 0;
    long long aLocal9[14];
    int aLocal10[16];
    int aLocal11[14];
    for (; nLocal7 < nArg4; ++nLocal7)
    {
        Object_14330C490_5* pLocal8 = (Object_14330C490_5*)(&((Object_14330C490_1*)pArg5)[nLocal7]);
        aLocal9[nLocal7] = (long long)sub_000000014334BF20(pArg2, pLocal8->p00, 4, pLocal8->n08 * 16, pLocal8->n0C * 16);
        aLocal10[nLocal7] = pLocal8->n08;
        aLocal11[nLocal7] = pLocal8->n0C;
    }
#line 174 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\api\\dx11\\dx11_state_cache.inl"
    D2_ASSERT_TEXT_MESSAGE(pArg2->p28, "queue->m_context1", "This type of command queue does not support this operation");
    ((void (*)(void*, int, int, void*, void*, void*))((void*)((long long*)g_00000001481A0B90)[1]))(pArg2->p28, nArg3, nArg4, aLocal9, aLocal10, aLocal11);
}
