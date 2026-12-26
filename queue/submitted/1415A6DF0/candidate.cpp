// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

// A check whose report gets a message and the variables it speaks of.
#define BC_ASSERT_WITH(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0))))

#define BC_ASSERT_VALUE_WITH(expr, text, message, report, ...) \
    ((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Buffer;
struct D2AssertSite;
struct Object_1415AB330;
struct Object_1415A6DF0;
struct Object_1415A6DF0_1;
struct Object_1415A6DF0_2;
struct Object_1415A6DF0_3;
struct Object_1415A6DF0_4;
struct Object_1415A6DF0_5;
struct Object_1415A6DF0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    int n20;                            // 0x20
};
struct Object_1415A6DF0_1
{
    void* _unk0x00[3];
};
struct Object_1415A6DF0_2
{
    void* _unk0x00[3];
};
struct Object_1415A6DF0_3
{
    void* p00;                          // 0x00
    char _unk0x08[0x28];
};
struct Object_1415A6DF0_4
{
    long long _unk0x00[5];
};
struct Object_1415A6DF0_5
{
    void* p00;                          // 0x00
};

struct Part_140335510
{
    Part_140335510(void*, void*);   // 0x00000001403353E0
    // iblis: differs a constructor
    alignas(8) char aData[40];
};
struct Held_140335510
{
    ~Held_140335510();   // 0x0000000140335510
    Part_140335510 tPart;
};
struct Class_1415AB1A0
{
    bool sub_00000001415AB1A0(void*);   // 0x00000001415AB1A0
    // iblis: differs a member, by the way it is called
    void* _unk0x00[1];
};
extern char g_0000000145F9F040[];   // 0x0000000145F9F040
extern unsigned char g_000000014AAE4EF9;   // 0x000000014AAE4EF9
extern char g_000000014AAE4F00[];   // 0x000000014AAE4F00
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
bool sub_0000000140939700(D2AssertSite*, const char*, const void*);   // 0x0000000140939700
// iblis: differs the variables are handed on by their address
void* sub_00000001415AB330(Object_1415AB330*, void*);   // 0x00000001415AB330
void* sub_00000001415ADD00(void*, void*);   // 0x00000001415ADD00
void* sub_00000001415AE5E0(void*, void*, void*);   // 0x00000001415AE5E0

// 0x00000001415A6DF0
void* EnumType_0000000140122310(Object_1415A6DF0* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    pArg1->p00 = g_0000000145F9F040;
    pArg1->p08 = pArg2;
    pArg1->p10 = pArg3;
    pArg1->p18 = pArg4;
#line 53 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\TypeDesc.cpp"
    BC_ASSERT_WITH(g_000000014AAE4EF9, "s_initialized", "\"Adding to TypeDesc::s_typeRegistry during static initialization isn't allowed.\"", sub_0000000140939700, "Adding to TypeDesc::s_typeRegistry during static initialization isn't allowed.", &pArg2);
    Object_1415A6DF0_1 tLocal1;
    Object_1415A6DF0_2 tLocal3;
    unsigned char nLocal2;
#line 54 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\TypeDesc.cpp"
    D2_ASSERT_TEXT(((Class_1415AB1A0*)sub_00000001415AE5E0(g_000000014AAE4F00, &tLocal1, (void*)&(const Held_140335510&)Held_140335510{ Part_140335510(pArg2, Allocator_143E5C680(&nLocal2)) }))->sub_00000001415AB1A0(sub_00000001415ADD00(g_000000014AAE4F00, &tLocal3)), "s_typeRegistry.find(typeName) == s_typeRegistry.end()");
    pArg1->n20 = 0;
    for (; pArg1->p18 && ((Object_1415A6DF0_3*)pArg1->p18)[pArg1->n20].p00; ++pArg1->n20)
    {
    }
    unsigned char nLocal5;
    void* pLocal4 = Allocator_143E5C680(&nLocal5);
    void* pLocal6 = pArg2;
    Object_1415A6DF0_4 tLocal7;
    String_143E5C680(&tLocal7, pLocal6, (unsigned long long)pLocal4);
    ((Object_1415A6DF0_5*)sub_00000001415AB330((Object_1415AB330*)g_000000014AAE4F00, &tLocal7))->p00 = pArg1;
    FreeBuffer(*(Buffer*)(&tLocal7));
    return pArg1;
}
