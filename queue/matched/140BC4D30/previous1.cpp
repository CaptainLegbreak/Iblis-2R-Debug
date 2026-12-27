// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140BC4D30;
struct Object_140BC4D30_1;
struct Object_140BC4D30
{
    char _unk0x00[0x190];
    unsigned char n190;                 // 0x190
};
struct Object_140BC4D30_1
{
    void* p00;                          // 0x00
};

struct Class_140BA3D00
{
    void* operator[](void*);   // 0x0000000140BA3D00
    void* _unk0x00[1];
};
void* sub_0000000140B9AAF0();   // 0x0000000140B9AAF0

// 0x0000000140BC4D30
void* sub_0000000140BC4D30(int nArg1)
{
    Object_140BC4D30* ptGame = (Object_140BC4D30*)sub_0000000140B9AAF0();
#line 106 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Debug\\Debug.cpp"
    D2_ASSERT_TEXT(ptGame, "ptGame");
    void* pLocal3 = &ptGame->n190;
    void* pLocal1 = ((Object_140BC4D30_1*)((Class_140BA3D00*)pLocal3)->operator[]((void*)(long long)nArg1))->p00;
    return pLocal1;
}
