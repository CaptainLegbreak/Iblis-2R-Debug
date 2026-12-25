// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1434DC4C0;
struct Object_1434DC4C0_1;
struct Object_143545C40;
struct Object_143545C40_1;
struct Object_143545C40_2;
struct Object_143545C40_3;
struct Object_143545C40
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x17];
    unsigned char n38;                  // 0x38
};
struct Object_143545C40_1
{
    unsigned char n00;                  // 0x00
};
struct Object_143545C40_2
{
    char _unk0x00[0x10];
    unsigned int n10;                   // 0x10
};
struct Object_143545C40_3
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
};

bool sub_00000001434DC4C0(Object_1434DC4C0*, Object_1434DC4C0_1*);   // 0x00000001434DC4C0
void* sub_0000000143540D60(void*, void*, void*);   // 0x0000000143540D60
void* sub_0000000143542AB0(void*, int);   // 0x0000000143542AB0
bool sub_0000000143542D70(void*, void*);   // 0x0000000143542D70
void* sub_0000000143546020(void*);   // 0x0000000143546020
int sub_0000000143547190(void*);   // 0x0000000143547190
void* sub_0000000143548B90(void*);   // 0x0000000143548B90
void* sub_0000000143548C70(void*);   // 0x0000000143548C70
void* sub_0000000143548DB0(void*);   // 0x0000000143548DB0
void* sub_0000000143548F00(void*);   // 0x0000000143548F00

// 0x0000000143545C40
void* sub_0000000143545C40(Object_143545C40* pArg1, void* pArg2)
{
    Object_143545C40_2* pLocal1 = (Object_143545C40_2*)sub_0000000143540D60(sub_0000000143548B90(&pArg1->n20), &((Object_143545C40_1*)sub_0000000143548DB0(&pArg1->n20))->n00, pArg2);
    if (pLocal1 == sub_0000000143548B90(&pArg1->n20))
    {
        return 0;
    }
    pLocal1 = (Object_143545C40_2*)((char*)pLocal1 - 36);
    unsigned int nLocal2 = pLocal1->n10;
#line 238 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\include\\tact\\publishing\\binary_page_table.h"
    D2_ASSERT_TEXT(nLocal2 < (unsigned int)sub_0000000143547190(&pArg1->n38), "pageIndex < m_pages.Size()");
    void* pLocal3 = sub_0000000143542AB0(&pArg1->n38, nLocal2);
    void* pLocal4 = pLocal3;
    Object_143545C40_3* pLocal5 = (Object_143545C40_3*)sub_0000000143548C70(pLocal4);
    void* pLocal6 = sub_0000000143548F00(pLocal4);
    for (; pLocal5 != pLocal6; pLocal5 = (Object_143545C40_3*)(&pLocal5->n30))
    {
        void* pLocal7 = pLocal5;
        if (sub_00000001434DC4C0((Object_1434DC4C0*)sub_0000000143546020(pLocal7), (Object_1434DC4C0_1*)pArg2))
        {
            return pLocal7;
        }
        if (sub_0000000143542D70(pArg2, sub_0000000143546020(pLocal7)))
        {
            return 0;
        }
    }
    return 0;
}
