// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14090BC00;
struct Object_140BC4F70;
struct Object_140BC4F70_1;
struct Object_140BC4F70
{
    char _unk0x00[0x106];
    unsigned char n106;                 // 0x106
    char _unk0x107[0x89];
    unsigned char n190;                 // 0x190
};
struct Object_140BC4F70_1
{
    void* p00;                          // 0x00
};

struct Class_140BA3D00
{
    void* operator[](void*);   // 0x0000000140BA3D00
    void* _unk0x00[1];
};
void* sub_000000014090BC00(Object_14090BC00*, int, int);   // 0x000000014090BC00
void* DataTablesGetNumActs(unsigned char);   // 0x00000001409ABEB0
void* sub_0000000140B9AAF0();   // 0x0000000140B9AAF0

// 0x0000000140BC4F70
void* sub_0000000140BC4F70(unsigned char nArg1, int nArg2, int nArg3)
{
    Object_140BC4F70* pLocal1 = (Object_140BC4F70*)sub_0000000140B9AAF0();
#line 177 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Debug\\Debug.cpp"
    D2_ASSERT_TEXT(nArg1 < (int)(long long)DataTablesGetNumActs(pLocal1->n106), "bAct < DataTablesGetNumActs(ptGame->gameVersion)");
    void* pLocal2 = &pLocal1->n190;
    void* pLocal3 = sub_000000014090BC00((Object_14090BC00*)((Object_140BC4F70_1*)((Class_140BA3D00*)pLocal2)->operator[]((void*)(unsigned long long)(unsigned int)nArg1))->p00, nArg2, nArg3);
    return pLocal3;
}
