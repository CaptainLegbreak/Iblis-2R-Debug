// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140A40AB0;
struct Object_140A40BB0;
struct UNIT;
struct Object_140DCC840;
struct Object_140DCC840_1;
struct Object_140DCC840_2;
struct Object_140DCC840_3;
struct Object_140DCC840
{
    char _unk0x00[0x1AA78];
    unsigned char n1AA78;               // 0x1AA78
};
struct Object_140DCC840_1
{
    void* _unk0x00[2];
};
struct Object_140DCC840_2
{
    void* _unk0x00[2];
};
struct Object_140DCC840_3
{
    long long _unk0x00[2];
};

unsigned char sub_0000000140A40AB0(UNIT*, Object_140A40AB0*);   // 0x0000000140A40AB0
void sub_0000000140A40BB0(UNIT*, Object_140A40BB0*);   // 0x0000000140A40BB0
void sub_0000000140BBFFF0(void*);   // 0x0000000140BBFFF0
void sub_0000000140E01900(void*, UNIT*);   // 0x0000000140E01900
bool sub_00000001437A9AF0(void*);   // 0x00000001437A9AF0
extern "C" void* memcpy(void*, const void*, unsigned long long);
extern "C" int memcmp(const void*, const void*, unsigned long long);

// 0x0000000140DCC840
void sub_0000000140DCC840(Object_140DCC840* pArg1, void* pArg2)
{
    sub_0000000140E01900(&pArg1->n1AA78, (UNIT*)pArg2);
    Object_140DCC840_1 tLocal2;
    unsigned char result = (unsigned char)sub_00000001437A9AF0(&tLocal2);
#line 2443 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp"
    D2_ASSERT_TEXT(result, "result");
    if (false)
    {
        sub_0000000140BBFFF0(&result);
    }
    Object_140DCC840_2 tLocal3;
    memcpy(&tLocal3, &tLocal2, 16);
    sub_0000000140A40BB0((UNIT*)pArg2, (Object_140A40BB0*)(&tLocal3));
    Object_140DCC840_3 tLocal4;
    result = sub_0000000140A40AB0((UNIT*)pArg2, (Object_140A40AB0*)(&tLocal4));
#line 2449 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp"
    D2_ASSERT_TEXT(result, "result");
#line 2450 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp"
    D2_ASSERT_TEXT(!memcmp(&tLocal4, &tLocal3, 16), "!memcmp(&getGuid, &tGuid, sizeof(getGuid))");
}
