// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class E8 : unsigned char {};
struct D2ItemsTable;
struct Object_140C0C860;
struct Object_140C0C980;
struct Object_140C0CA60;
struct Object_140C0CA60_1;
struct Object_140C0CA60_2;
struct Object_140C0CA60_3;
struct Object_140C0CA60_4;
struct Object_140C0CA60_5;
struct Object_140C0CA60
{
    int n00;                            // 0x00
};
struct Object_140C0CA60_1
{
    char _unk0x00[0x106];
    E8 n106;                            // 0x106
};
struct Object_140C0CA60_2
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27];
    void* p28;                          // 0x28
};
struct Object_140C0CA60_3
{
    long long _unk0x00[56];
};
struct Object_140C0CA60_4
{
    char _unk0x00[0xFE];
    unsigned short nFE;                 // 0xFE
    char _unk0x100[0x2E];
    short n12E;                         // 0x12E
};
struct Object_140C0CA60_5
{
    long long _unk0x00[2048];
};

int sub_0000000140382210(void*);   // 0x0000000140382210
D2ItemsTable const* DATATBLS_GetItemsTable(unsigned char);   // 0x000000014095DFF0
void* sub_00000001409994E0(void*);   // 0x00000001409994E0
void* sub_00000001409A1B90(void*);   // 0x00000001409A1B90
int sub_0000000140A20210(void*, int);   // 0x0000000140A20210
void sub_0000000140C0C860(Object_140C0C860*, void*, int, int*);   // 0x0000000140C0C860
void* sub_0000000140C0C910(void*, int, int);   // 0x0000000140C0C910
int sub_0000000140C0C980(unsigned char, void*, Object_140C0C980*, int, int, int);   // 0x0000000140C0C980

// 0x0000000140C0CA60
int sub_0000000140C0CA60(Object_140C0CA60_1* pArg1, void* pArg2, int nArg3, int nArg4, int nArg5, int nArg6)
{
    Object_140C0CA60_2* pLocal2 = (Object_140C0CA60_2*)DATATBLS_GetItemsTable((unsigned char)pArg1->n106);
    void* pLocal3 = (void*)((long long)((char*)pLocal2->p28 - (char*)sub_00000001409994E0(&pLocal2->n00)) / 448);
    void* pLocal4 = (void*)((char*)sub_00000001409A1B90(&pLocal2->n00) - (char*)pLocal3);
    int nLocal5 = 0;
    void* ptItemStats = pLocal2->p28;
#line 337 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp"
    D2_ASSERT_TEXT(ptItemStats, "ptItemStats");
    if (!ptItemStats)
    {
        return -1;
    }
    unsigned long long nLocal7 = 0;
    Object_140C0CA60_5 tLocal9;
    for (; (void*)nLocal7 < pLocal4; ++nLocal7)
    {
        Object_140C0CA60_4* pLocal8 = (Object_140C0CA60_4*)(&((Object_140C0CA60_3*)ptItemStats)[nLocal7]);
        if (!nArg6 && pLocal8->n12E == 40)
        {
            continue;
        }
        if (!sub_0000000140C0C980((unsigned char)pArg1->n106, pArg2, (Object_140C0C980*)pLocal8, nArg3, nArg4, nArg5))
        {
            continue;
        }
        if (pArg1->n106 == (E8)1 && pLocal8->nFE >= 100)
        {
            continue;
        }
        sub_0000000140C0C860((Object_140C0C860*)(&tLocal9), pLocal8, sub_0000000140382210((void*)(nLocal7 + (long long)pLocal3)), &nLocal5);
    }
    Object_140C0CA60* ptChooseNode = (Object_140C0CA60*)sub_0000000140C0C910(&tLocal9, sub_0000000140A20210(pArg2, nLocal5), nLocal5);
#line 363 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp"
    D2_ASSERT_TEXT(ptChooseNode, "ptChooseNode");
    if (!ptChooseNode)
    {
        return -1;
    }
    return ptChooseNode->n00;
}
