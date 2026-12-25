// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1403419D0;
struct Object_1403419D0_1;
struct Object_1403419D0_2;
struct Object_1403419D0
{
    unsigned short n00;                 // 0x00
    char _unk0x02[0x6];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x2FF];
    unsigned int n308;                  // 0x308
    char _unk0x30C[0x4];
    void* p310;                         // 0x310
};
struct Object_1403419D0_1
{
    unsigned short n00;                 // 0x00
    char _unk0x02[0x2];
    unsigned char n04;                  // 0x04
};
struct Object_1403419D0_2
{
    unsigned char n00;                  // 0x00
};

extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x00000001403419D0
void* sub_00000001403419D0(Object_1403419D0* pArg1, Object_1403419D0_1* pData, int nArg3)
{
    pArg1->p310 = &pArg1->n08;
#line 299 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Debug\\DebugViewConnection.cpp"
    D2_ASSERT_TEXT(pData, "pData != NULL");
    pArg1->n308 = nArg3 - 4;
    pArg1->n00 = pData->n00;
    if (pArg1->n308 > 0)
    {
        memcpy(&((Object_1403419D0_2*)(&pArg1->n08))->n00, &pData->n04, (unsigned long long)pArg1->n308);
    }
    return pArg1;
}
