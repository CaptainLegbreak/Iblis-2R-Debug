// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2DataTablesStrc;
struct Object_140A8EAC0;
struct Object_140A8EAC0_1;
struct Object_140A8EAC0_2;
struct Object_140A8EAC0
{
    char _unk0x00[0xD78];
    unsigned char nD78;                 // 0xD78
};
struct Object_140A8EAC0_1
{
    short n00;                          // 0x00
    char _unk0x02[0x14E];
    unsigned char n150;                 // 0x150
};
struct Object_140A8EAC0_2
{
    short n00;                          // 0x00
    short n02;                          // 0x02
};

D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
void* sub_0000000140ABC920(void*, void*);   // 0x0000000140ABC920
void* sub_0000000140AD1F30(void*);   // 0x0000000140AD1F30

// 0x0000000140A8EAC0
void* sub_0000000140A8EAC0(unsigned char nArg1, unsigned short nArg2, int nArg3)
{
    Object_140A8EAC0* pLocal1 = (Object_140A8EAC0*)DataTablesGetInstance(nArg1);
#line 1591 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\MonsterTbls.cpp"
    D2_ASSERT_TEXT((void*)(unsigned long long)(unsigned int)nArg2 < sub_0000000140AD1F30(&pLocal1->nD78), "wIndex < dataTable->treasureClassExTbl.size()");
    if (!nArg2 || (void*)(unsigned long long)(unsigned int)nArg2 >= sub_0000000140AD1F30(&pLocal1->nD78))
    {
        return 0;
    }
    void* pLocal2 = &pLocal1->nD78;
    Object_140A8EAC0_1* pLocal3 = (Object_140A8EAC0_1*)sub_0000000140ABC920(pLocal2, (void*)(unsigned long long)(unsigned int)nArg2);
    if (nArg3 <= 0 || !pLocal3->n00)
    {
        return pLocal3;
    }
    Object_140A8EAC0_2* pLocal4 = (Object_140A8EAC0_2*)(&pLocal3->n150);
    while (pLocal4->n00 == pLocal3->n00 && pLocal4->n02 <= nArg3)
    {
        pLocal3 = (Object_140A8EAC0_1*)pLocal4;
        pLocal4 = (Object_140A8EAC0_2*)(&pLocal3->n150);
    }
    return pLocal3;
}
