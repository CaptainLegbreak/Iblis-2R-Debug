// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1419DE4D0;
struct Object_1419D8E10;
struct Object_1419D8E10_1;
struct Object_1419D8E10_2;
struct Object_1419D8E10
{
    int n00;                            // 0x00
};
struct Object_1419D8E10_1
{
    unsigned char n00;                  // 0x00
};
struct Object_1419D8E10_2
{
    char n00;                           // 0x00
    char n01;                           // 0x01
    char n02;                           // 0x02
    char n03;                           // 0x03
};

void* sub_00000001419DE4D0(Object_1419DE4D0*, void*, int);   // 0x00000001419DE4D0
void* sub_00000001419DE9F0(void*, void*);   // 0x00000001419DE9F0
void* sub_00000001419E1C50(void*);   // 0x00000001419E1C50
void* sub_00000001419E20B0(void*);   // 0x00000001419E20B0
void* sub_00000001419E3CF0(void*);   // 0x00000001419E3CF0

// 0x00000001419D8E10
int FOG_GetStringFromLinkIndex(void* hIndex, int nArg2, void* pArg3)
{
#line 852 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\Excel\\Excel.cpp"
    D2_ASSERT_TEXT(hIndex, "hIndex");
    Object_1419D8E10_1* pLocal1 = (Object_1419D8E10_1*)hIndex;
#line 856 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\Excel\\Excel.cpp"
    D2_ASSERT_TEXT(nArg2 >= 0 && (void*)(long long)nArg2 < sub_00000001419E3CF0(pLocal1), "nIndex >= 0 && size_t(nIndex) < ptIndex->tbl.size()");
    if (nArg2 < 0 || (void*)(long long)nArg2 >= sub_00000001419E3CF0(pLocal1))
    {
        return 0;
    }
    int nLocal3;
    int nLocal2 = ((Object_1419D8E10*)sub_00000001419DE9F0(&nLocal3, &nArg2))->n00;
    int nLocal4 = nLocal2;
    void* pLocal5 = sub_00000001419E20B0(&pLocal1->n00);
    void* pLocal6 = sub_00000001419E1C50(&pLocal1->n00);
    Object_1419D8E10_2* pLocal7 = (Object_1419D8E10_2*)sub_00000001419DE4D0((Object_1419DE4D0*)pLocal6, pLocal5, nLocal4);
    if (pLocal7 == sub_00000001419E20B0(&pLocal1->n00))
    {
        return 0;
    }
    int nLocal8;
    if (pLocal7->n00 != 32)
    {
        nLocal8 = pLocal7->n00;
    }
    else
    {
        nLocal8 = 0;
    }
    ((unsigned char*)pArg3)[0] = *(unsigned char*)((char*)&nLocal8 + 0);
    int nLocal9;
    if (pLocal7->n01 != 32)
    {
        nLocal9 = pLocal7->n01;
    }
    else
    {
        nLocal9 = 0;
    }
    ((unsigned char*)pArg3)[1] = *(unsigned char*)((char*)&nLocal9 + 0);
    int nLocal10;
    if (pLocal7->n02 != 32)
    {
        nLocal10 = pLocal7->n02;
    }
    else
    {
        nLocal10 = 0;
    }
    ((unsigned char*)pArg3)[2] = *(unsigned char*)((char*)&nLocal10 + 0);
    int nLocal11;
    if (pLocal7->n03 != 32)
    {
        nLocal11 = pLocal7->n03;
    }
    else
    {
        nLocal11 = 0;
    }
    ((unsigned char*)pArg3)[3] = *(unsigned char*)((char*)&nLocal11 + 0);
    ((unsigned char*)pArg3)[4] = 0;
    return 1;
}
