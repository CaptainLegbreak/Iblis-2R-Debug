// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_CAPTURES(...) __VA_ARGS__
// A check whose report gets members of the objects it speaks of, or values worked out from them.
#define BC_ASSERT_HAND(expr, captures, text, message, report, ...) \
    ((expr) || ([D2_CAPTURES captures](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

#define BC_ASSERT_SAY(expr, captures, text, message, ...) \
    ((expr) || ([D2_CAPTURES captures](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        __VA_ARGS__ }() && (__debugbreak(), 0)))

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Element_140AEC990;
struct Object_140AE8C70;
struct Object_140AE8C70
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
};

struct Array_140AEC990
{
    Element_140AEC990& operator[](unsigned long long);   // 0x0000000140AEC990
    void* _unk0x00[1];
};
extern char g_0000000145CEE210[];   // 0x0000000145CEE210
int sub_0000000140A26CE0(int);   // 0x0000000140A26CE0

struct Object_140AECE90;
struct Object_140AECE90_1;
struct Object_140AECE90
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_140AECE90_1
{
    int n00;                            // 0x00
};
bool sub_0000000140AEB260(void*, void*, void*, void*, void*, void*);   // 0x0000000140AEB260
// iblis: differs what a check hands on is known by its address here

// 0x0000000140AE8C70
bool sub_0000000140AE8C70(unsigned char nArg1, int nArg2, int nArg3, int nArg4)
{
#line 134 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\SharedBBE.cpp"
    D2_ASSERT_TEXT(nArg2 >= 0 && nArg2 < 9, "opEx >= 0 && opEx < SharedBBECalcTableSize");
    if (((Object_140AE8C70*)&((Array_140AEC990*)g_0000000145CEE210)->operator[]((long long)nArg2))->n08 == -1)
    {
        switch (nArg2)
        {
        case 8:
            return nArg3 == sub_0000000140A26CE0(nArg4);
        }
#line 142 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\SharedBBE.cpp"
        BC_ASSERT_SAY(false, (&c0 = *(Object_140AECE90_1*)(&nArg2), &c1 = *(char*)(&nArg3), &c2 = *(char*)(&nArg4)), "false", "\"Function has variable operands but no support to parse them.\"", void* pLocal1 = &((Object_140AECE90*)&((Array_140AEC990*)g_0000000145CEE210)->operator[]((long long)(&c0)->n00))->n08; void* pLocal2 = (&c2); void* pLocal3 = (&c1); void* pLocal4 = (&c0); return sub_0000000140AEB260(&site, (void*)"Function has variable operands but no support to parse them.", pLocal4, pLocal3, pLocal2, pLocal1););
        return false;
    }
    return nArg3 == ((Object_140AE8C70*)&((Array_140AEC990*)g_0000000145CEE210)->operator[]((long long)nArg2))->n08;
}
