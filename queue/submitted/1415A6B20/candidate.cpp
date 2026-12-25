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

struct Buffer;
struct Object_1415A6B20;
struct Object_1415A6B20_1;
struct Object_1415A6B20_2;
struct Object_1415A6B20_3;
struct Object_1415A6B20_4;
struct Object_1415A6B20
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
};
struct Object_1415A6B20_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27];
};
struct Object_1415A6B20_2
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x11F];
};
struct Object_1415A6B20_3
{
    long long _unk0x00[5];
};
struct Object_1415A6B20_4
{
    char _unk0x00[0x118];
    unsigned char n118;                 // 0x118
};

struct Object_140F86460
{
    void* sub_0000000140F86460();   // 0x0000000140F86460
    void* _unk0x00[1];
};
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* InlineString16(void*);   // 0x0000000140339830
void* sub_00000001403FEA90(void*, void*);   // 0x00000001403FEA90
void* sub_00000001415A6DC0(void*, void*);   // 0x00000001415A6DC0
void* sub_000000014376F6D0(void*, int);   // 0x000000014376F6D0

struct Object_1415ABE00;
struct Object_1415ABE00
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
};
extern void* g_000000014AAE4F20;   // 0x000000014AAE4F20
bool sub_00000001415A9500(void*, void*, void*);   // 0x00000001415A9500
// iblis: differs what a check hands on is known by its address here
void* sub_00000001415AC710(void*, int);   // 0x00000001415AC710

// 0x00000001415A6B20
void* sub_00000001415A6B20(Object_1415A6B20* pArg1, void* pArg2, void* pArg3, int nArg4)
{
    void* pLocal1 = sub_00000001415A6DC0(pArg1, pArg3);
    switch (pArg1->n08)
    {
    case 3:
    {
        void* pLocal2 = &((Object_1415A6B20_1*)pLocal1)[nArg4].n00;
        D2Value1414FAA90Strc(pArg2, pLocal2);
        return pArg2;
    }
    case 5:
        sub_000000014376F6D0(pArg2, ((int*)pLocal1)[nArg4]);
        return pArg2;
    case 6:
    {
        Object_1415A6B20_4* pLocal3 = (Object_1415A6B20_4*)(&((Object_1415A6B20_2*)pLocal1)[nArg4].n00);
            unsigned char nLocal5;
            Object_1415A6B20_3 tLocal4;
        String_143E5C680(&tLocal4, (void const*)"[Message]", (unsigned long long)Allocator_143E5C680(&nLocal5));
        if (pLocal3->n118 && ((Object_140F86460*)pLocal3)->sub_0000000140F86460())
        {
            sub_00000001403FEA90(&tLocal4, (void*)" ");
            sub_00000001403FEA90(&tLocal4, ((Object_140F86460*)pLocal3)->sub_0000000140F86460());
        }
        sub_0000000140335390(pArg2, &tLocal4);
        FreeBuffer(*(Buffer*)(&tLocal4));
        return pArg2;
    }
    default:
#line 425 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\TypeDesc.cpp"
        BC_ASSERT_SAY(pArg1->n08 == 3, (&c0 = *(Object_1415ABE00*)pArg1), "type == FieldType::String", "\"Field desc is not convertible to a string.\"", void* pLocal1 = sub_00000001415AC710(g_000000014AAE4F20, (&c0)->n08); return sub_00000001415A9500(&site, (void*)"Field desc is not convertible to a string.", &pLocal1););
        InlineString16(pArg2);
        return pArg2;
    }
}
