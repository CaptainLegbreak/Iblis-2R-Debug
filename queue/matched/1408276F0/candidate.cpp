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

struct Object_1408276F0;
struct Object_1408276F0_1;
struct Object_1408276F0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                  // 0x08
};
struct Object_1408276F0_1
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};

extern int g_0000000149E8E82C;   // 0x0000000149E8E82C
void* sub_0000000140824A50(void*, void*, int*);   // 0x0000000140824A50
void* sub_0000000140824AC0(void*, void*);   // 0x0000000140824AC0

bool sub_0000000140824D80(void*, void*, void*, void*);   // 0x0000000140824D80
// iblis: differs what a check hands on is known by its address here
bool sub_0000000140824BF0(void*, void*, void*, void*);   // 0x0000000140824BF0
// iblis: differs what a check hands on is known by its address here

// 0x00000001408276F0
void sub_00000001408276F0(Object_1408276F0* pArg1)
{
    void* pLocal1;
    sub_0000000140824A50(&pLocal1, (void*)"(", (int*)(&pArg1->n08));
    Object_1408276F0_1* pLocal2 = (Object_1408276F0_1*)sub_0000000140824AC0(&pArg1->n00, &pLocal1);
#line 85 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameplayBVT.cpp"
    BC_ASSERT_SAY((long long)g_0000000149E8E82C <= (long long)(&pLocal2->n01), (&c0 = *(char*)(&pLocal2)), "animationCount <= expectedCasts + 1", "\"Too many casts occurred: %d > %d + 1\"", return sub_0000000140824D80(&site, (void*)"Too many casts occurred: %d > %d + 1", &g_0000000149E8E82C, (&c0)););
#line 86 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameplayBVT.cpp"
    BC_ASSERT_SAY((long long)g_0000000149E8E82C >= (long long)pLocal2, (&c0 = *(char*)(&pLocal2)), "animationCount >= expectedCasts", "\"Too few casts occurred: %d < %d\"", return sub_0000000140824BF0(&site, (void*)"Too few casts occurred: %d < %d", &g_0000000149E8E82C, (&c0)););
}
