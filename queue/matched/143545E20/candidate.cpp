// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1434DC4C0;
struct Object_1434DC4C0_1;
struct Object_143545E20;
struct Object_143545E20_1;
struct Object_143545E20_2;
struct Object_143545E20_3;
struct Object_143545E20
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x17];
    unsigned char n38;                  // 0x38
};
struct Object_143545E20_1
{
    unsigned char n00;                  // 0x00
};
struct Object_143545E20_2
{
    char _unk0x00[0x10];
    unsigned int n10;                   // 0x10
};
struct Object_143545E20_3
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};

bool sub_00000001434DC4C0(Object_1434DC4C0*, Object_1434DC4C0_1*);   // 0x00000001434DC4C0
void* sub_0000000143540EB0(void*, void*, void*);   // 0x0000000143540EB0
void* sub_0000000143542B90(void*, int);   // 0x0000000143542B90
bool sub_0000000143542D70(void*, void*);   // 0x0000000143542D70
void* sub_0000000143546030(void*);   // 0x0000000143546030
int sub_00000001435471B0(void*);   // 0x00000001435471B0
void* sub_0000000143548BD0(void*);   // 0x0000000143548BD0
void* sub_0000000143548CB0(void*);   // 0x0000000143548CB0
void* sub_0000000143548E10(void*);   // 0x0000000143548E10
void* sub_0000000143548F60(void*);   // 0x0000000143548F60

// 0x0000000143545E20
void* sub_0000000143545E20(Object_143545E20* pArg1, void* pArg2)
{
    Object_143545E20_2* pLocal1 = (Object_143545E20_2*)sub_0000000143540EB0(sub_0000000143548BD0(&pArg1->n20), &((Object_143545E20_1*)sub_0000000143548E10(&pArg1->n20))->n00, pArg2);
    if (pLocal1 == sub_0000000143548BD0(&pArg1->n20))
    {
        return 0;
    }
    pLocal1 = (Object_143545E20_2*)((char*)pLocal1 - 36);
    unsigned int nLocal2 = pLocal1->n10;
#line 238 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\include\\tact\\publishing\\binary_page_table.h"
    D2_ASSERT_TEXT(nLocal2 < (unsigned int)sub_00000001435471B0(&pArg1->n38), "pageIndex < m_pages.Size()");
    void* pLocal3 = sub_0000000143542B90(&pArg1->n38, nLocal2);
    void* pLocal4 = pLocal3;
    Object_143545E20_3* pLocal5 = (Object_143545E20_3*)sub_0000000143548CB0(pLocal4);
    void* pLocal6 = sub_0000000143548F60(pLocal4);
    for (; pLocal5 != pLocal6; pLocal5 = (Object_143545E20_3*)(&pLocal5->n20))
    {
        void* pLocal7 = pLocal5;
        if (sub_00000001434DC4C0((Object_1434DC4C0*)sub_0000000143546030(pLocal7), (Object_1434DC4C0_1*)pArg2))
        {
            return pLocal7;
        }
        if (sub_0000000143542D70(pArg2, sub_0000000143546030(pLocal7)))
        {
            return 0;
        }
    }
    return 0;
}
