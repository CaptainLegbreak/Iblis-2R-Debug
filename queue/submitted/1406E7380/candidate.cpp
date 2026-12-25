// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_000000014046CA40(D2AssertSite*, const char*, ...);   // 0x000000014046CA40
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_000000014046CA40(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct Object_1406E7380;
struct Object_1406E7380_1;
struct Object_1406E7380
{
    void* p00;                          // 0x00
};
struct Object_1406E7380_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};

void* sub_00000001406CBC70(void*);   // 0x00000001406CBC70
void* sub_00000001406DAD30(void*);   // 0x00000001406DAD30
// iblis: differs the object is seen here through a placeholder type of this unit
bool sub_00000001406EC390(void*);   // 0x00000001406EC390

// 0x00000001406E7380
void sub_00000001406E7380(Object_1406E7380* pArg1, void* pArg2)
{
#line 507 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Sound\\SoundHD.cpp"
    D2_ASSERT_TEXT_MESSAGE(!sub_00000001406EC390(pArg1->p00), "!result.has_value()", "More than one unit had a control tag!");
    Object_1406E7380_1* pLocal1 = (Object_1406E7380_1*)sub_00000001406DAD30(pArg1->p00);
    void* pLocal2 = sub_00000001406CBC70(pArg2);
    pLocal1->n00 = *(int*)((char*)&pLocal2 + 0);
    pLocal1->n04 = *(int*)((char*)&pLocal2 + 4);
}
