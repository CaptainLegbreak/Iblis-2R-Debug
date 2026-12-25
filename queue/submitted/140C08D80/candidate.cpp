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
struct Object_140C08D80;
struct Object_140C08D80_1;
struct Object_140C08D80_2;
struct Object_140C08D80_3;
struct Object_140C08D80_4;
struct Object_140C08D80_5;
struct Object_140C08D80
{
    char _unk0x00[0x106];
    E8 n106;                            // 0x106
};
struct Object_140C08D80_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x17];
    void* p18;                          // 0x18
    void* p20;                          // 0x20
};
struct Object_140C08D80_2
{
    long long _unk0x00[56];
};
struct Object_140C08D80_3
{
    char _unk0x00[0xFE];
    unsigned short nFE;                 // 0xFE
};
struct Object_140C08D80_4
{
    long long _unk0x00[2048];
};
struct Object_140C08D80_5
{
    int n00;                            // 0x00
};

int sub_0000000140382210(void*);   // 0x0000000140382210
D2ItemsTable const* DATATBLS_GetItemsTable(unsigned char);   // 0x000000014095DFF0
void* sub_00000001409994E0(void*);   // 0x00000001409994E0
int sub_0000000140A20210(void*, int);   // 0x0000000140A20210
void sub_0000000140C0C860(Object_140C0C860*, void*, int, int*);   // 0x0000000140C0C860
void* sub_0000000140C0C910(void*, int, int);   // 0x0000000140C0C910
int sub_0000000140C0C980(unsigned char, void*, Object_140C0C980*, int, int, int);   // 0x0000000140C0C980

// 0x0000000140C08D80
int sub_0000000140C08D80(Object_140C08D80* pArg1, void* pArg2, int nArg3, int nArg4, int nArg5)
{
    Object_140C08D80_1* pLocal1 = (Object_140C08D80_1*)DATATBLS_GetItemsTable((unsigned char)pArg1->n106);
    void* pLocal2 = (void*)((long long)((char*)pLocal1->p18 - (char*)sub_00000001409994E0(&pLocal1->n00)) / 448);
    unsigned long long nLocal3 = (long long)((char*)pLocal1->p20 - (char*)pLocal1->p18) / 448;
    int nLocal4 = 0;
    void* ptItemStats = pLocal1->p18;
#line 290 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp"
    D2_ASSERT_TEXT(ptItemStats, "ptItemStats");
    if (!ptItemStats)
    {
        return -1;
    }
    unsigned long long nLocal6 = 0;
    Object_140C08D80_4 tLocal8;
    for (; nLocal6 < nLocal3; ++nLocal6)
    {
        Object_140C08D80_3* pLocal7 = (Object_140C08D80_3*)(&((Object_140C08D80_2*)ptItemStats)[nLocal6]);
        if (!sub_0000000140C0C980((unsigned char)pArg1->n106, pArg2, (Object_140C0C980*)pLocal7, nArg3, nArg4, nArg5))
        {
            continue;
        }
        if (pArg1->n106 == (E8)1 && pLocal7->nFE >= 100)
        {
            continue;
        }
        sub_0000000140C0C860((Object_140C0C860*)(&tLocal8), pLocal7, sub_0000000140382210((void*)(nLocal6 + (long long)pLocal2)), &nLocal4);
    }
    Object_140C08D80_5* ptChooseNode = (Object_140C08D80_5*)sub_0000000140C0C910(&tLocal8, sub_0000000140A20210(pArg2, nLocal4), nLocal4);
#line 310 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp"
    D2_ASSERT_TEXT(ptChooseNode, "ptChooseNode");
    if (!ptChooseNode)
    {
        return -1;
    }
    return ptChooseNode->n00;
}
