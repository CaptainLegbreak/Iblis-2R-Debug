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

struct Object_1415A72B0;
struct Object_141648660;
struct Object_141648660_1;
struct Object_141648660
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_141648660_1
{
    char _unk0x00[0x10];
    unsigned long long n10;             // 0x10
};

void sub_00000001403D4C20(void*);   // 0x00000001403D4C20
void* sub_00000001403E40C0(void*);   // 0x00000001403E40C0
void* sub_00000001403E4670(void*);   // 0x00000001403E4670
void* sub_00000001415A72B0(Object_1415A72B0*, int);   // 0x00000001415A72B0
void* sub_00000001415D68D0(void*);   // 0x00000001415D68D0
int sub_0000000141647F50(void*, void*, void*, int, unsigned char);   // 0x0000000141647F50
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

struct Object_14165EBD0;
struct Object_14165EBD0
{
    void* p00;                          // 0x00
};
bool sub_0000000141652930(void*, void*, void*);   // 0x0000000141652930
// iblis: differs what a check hands on is known by its address here

// 0x0000000141648660
void sub_0000000141648660(void* pArg1, void* pArg2, void* pArg3)
{
    int nLocal1 = 0;
    unsigned long long nLocal2 = 0;
    void* pLocal3 = pArg3;
    Object_141648660* pLocal4 = (Object_141648660*)sub_00000001403E40C0(pLocal3);
    void* pLocal5 = sub_00000001403E4670(pLocal3);
    for (; pLocal4 != pLocal5; pLocal4 = (Object_141648660*)(&pLocal4->n10))
    {
        void* pLocal6 = pLocal4;
        Object_141648660_1* pLocal7 = (Object_141648660_1*)sub_00000001415A72B0((Object_1415A72B0*)pArg2, nLocal1);
        if (!pLocal7)
        {
            LogWrite("UI", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\WidgetLoader.cpp", 741, "Array to initialize a struct \"%s\" is too long.", sub_00000001415D68D0(pArg2));
            break;
        }
#line 745 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\WidgetLoader.cpp"
        BC_ASSERT_SAY(pLocal7->n10 >= nLocal2, (&c0 = *(Object_14165EBD0*)(&pArg2)), "fieldDesc->offset >= lastOffset", "\"Field order in meta data and header don't match, either fix order or use full form of struct initialization \"", void* pLocal1 = sub_00000001415D68D0((&c0)->p00); return sub_0000000141652930(&site, (void*)"Field order in meta data and header don't match, either fix order or use full form of struct initialization ", &pLocal1););
        nLocal2 = pLocal7->n10;
        sub_0000000141647F50(pArg1, pLocal7, pLocal6, 0, 0);
        ++nLocal1;
    }
    sub_00000001403D4C20(pArg3);
}
