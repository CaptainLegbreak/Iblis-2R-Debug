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

struct Buffer;
struct D2AssertSite;
struct Object_140355B70;
struct Object_1415AB4B0;
struct Object_1415A7570;
struct Object_1415A7570_1;
struct Object_1415A7570_2;
struct Object_1415A7570_3;
struct Object_1415A7570_4;
struct Object_1415A7570_5;
struct Object_1415A7570_4;
struct Object_1415A7570_7;
struct Object_1415A7570
{
    void* p00;                          // 0x00
    char _unk0x08[0x20];
    unsigned char n28;                  // 0x28
};
struct Object_1415A7570_1
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_1415A7570_2
{
    void* _unk0x00[3];
};
struct Object_1415A7570_3
{
    void* _unk0x00[3];
};
struct alignas(8) Object_1415A7570_4
{
    void* _unk0x00[17];
};
struct Object_1415A7570_5
{
    long long _unk0x00[18];
};
struct Object_1415A7570_7
{
    long long _unk0x00[5];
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
struct Class_1415AB1F0
{
    bool sub_00000001415AB1F0(void*);   // 0x00000001415AB1F0
    // iblis: differs a member, by the way it is called
    void* _unk0x00[1];
};
struct Class_1415AE740
{
    void* sub_00000001415AE740(void*, void*);   // 0x00000001415AE740
    // iblis: differs a member, by the way it is called
    void* _unk0x00[1];
};
struct Class_1415ADD70
{
    void* sub_00000001415ADD70(void*);   // 0x00000001415ADD70
    // iblis: differs a member, by the way it is called
    void* _unk0x00[1];
};
extern char g_0000000145F9F088[];   // 0x0000000145F9F088
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_0000000140355B70(Object_140355B70*, void*);   // 0x0000000140355B70
void* sub_000000014058AED0(void*);   // 0x000000014058AED0
void* sub_000000014058B0B0(void*);   // 0x000000014058B0B0
void EnumType_0000000140122310(void*, void*, void*, void*);   // 0x00000001415A6DF0
bool sub_00000001415A8F30(D2AssertSite*, const char*, const void*);   // 0x00000001415A8F30
// iblis: differs the variables are handed on by their address
void sub_00000001415AAE70(void*);   // 0x00000001415AAE70
void* sub_00000001415AB4B0(Object_1415AB4B0*, void*);   // 0x00000001415AB4B0

// 0x00000001415A7570
void* sub_00000001415A7570(Object_1415A7570* pArg1, void* pArg2, void* pArg3)
{
    EnumType_0000000140122310(pArg1, pArg2, 0, 0);
    pArg1->p00 = g_0000000145F9F088;
    sub_00000001415AAE70(&pArg1->n28);
    void* pLocal1 = pArg3;
    Object_1415A7570_1* pLocal2 = (Object_1415A7570_1*)sub_000000014058AED0(pLocal1);
    void* pLocal3 = sub_000000014058B0B0(pLocal1);
    for (; pLocal2 != pLocal3; pLocal2 = (Object_1415A7570_1*)(&pLocal2->n08))
    {
        void* pLocal4 = pLocal2->p00;
        unsigned char nLocal6;
        Object_1415A7570_2 tLocal5;
        Object_1415A7570_3 tLocal7;
#line 449 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\TypeDesc.cpp"
        BC_ASSERT_WITH(((Class_1415AB1F0*)((Class_1415AE740*)(&pArg1->n28))->sub_00000001415AE740(&tLocal5, (void*)&(const Held_140335510&)Held_140335510{ Part_140335510(pLocal4, Allocator_143E5C680(&nLocal6)) }))->sub_00000001415AB1F0(((Class_1415ADD70*)(&pArg1->n28))->sub_00000001415ADD70(&tLocal7)), "m_hashValues.find(value) == m_hashValues.end()", "\"Duplicated hash value %s.\"", sub_00000001415A8F30, "Duplicated hash value %s.", &pLocal4);
        Object_1415A7570_4 tLocal9;
        Object_1415A7570_5 tLocal8;
        tLocal9 = *(Object_1415A7570_4*)sub_0000000140355B70((Object_140355B70*)(&tLocal8), pLocal4);
        void* pLocal10 = &pArg1->n28;
        unsigned char nLocal12;
        void* pLocal11 = Allocator_143E5C680(&nLocal12);
        void* pLocal13 = pLocal4;
        Object_1415A7570_7 tLocal14;
        String_143E5C680(&tLocal14, pLocal13, (unsigned long long)pLocal11);
        *(Object_1415A7570_4*)sub_00000001415AB4B0((Object_1415AB4B0*)pLocal10, &tLocal14) = tLocal9;
        FreeBuffer(*(Buffer*)(&tLocal14));
    }
    return pArg1;
}
