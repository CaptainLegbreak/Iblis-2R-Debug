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
struct Object_1405C2370;
struct Object_1405C2370_1;
struct Object_1405C2470;
struct Object_1405C6F60;
struct Object_1405C6F60_1;
struct Object_1405C6F60
{
    void* _unk0x00[3];
};
struct Object_1405C6F60_1
{
    void* _unk0x00[3];
};

void* sub_00000001403352C0(void*);   // 0x00000001403352C0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_00000001405C2370(Object_1405C2370*, Object_1405C2370_1*);   // 0x00000001405C2370
bool sub_00000001405C23D0(void*, void*);   // 0x00000001405C23D0
void* sub_00000001405C2470(Object_1405C2470*, void*);   // 0x00000001405C2470
void* sub_00000001405CE750(void*, void*);   // 0x00000001405CE750
void* sub_00000001405CE7F0(void*, void*, void*);   // 0x00000001405CE7F0

struct D2AssertSite;
void* c_str(void*);   // 0x000000014033DC20
bool sub_00000001405A7F20(D2AssertSite*, char const*, void*const&);   // 0x00000001405A7F20
// iblis: differs what a check hands on is known by its address here

// 0x00000001405C6F60
void sub_00000001405C6F60(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = pArg1;
    Object_1405C6F60 tLocal3;
    void* pLocal2 = sub_00000001405CE7F0(pLocal1, &tLocal3, pArg2);
    void* pLocal4 = pArg1;
    Object_1405C6F60_1 tLocal6;
    void* pLocal5 = sub_00000001405CE750(pLocal4, &tLocal6);
#line 187 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\ProcessBVTCore.cpp"
    BC_ASSERT_SAY(sub_00000001405C23D0(pLocal2, pLocal5), (&c0 = *(char*)pArg2), "m_testCaseMap.find(id) == m_testCaseMap.end()", "\"Duplicate BVT test case\"", void* pLocal1 = c_str((&c0)); return sub_00000001405A7F20((D2AssertSite*)&site, "Duplicate BVT test case", *(void*const*)(&pLocal1)););
    void* pLocal7 = pArg1;
    sub_00000001405C2370((Object_1405C2370*)sub_00000001405C2470((Object_1405C2470*)pLocal7, sub_00000001403352C0(pArg2)), (Object_1405C2370_1*)pArg3);
    FreeBuffer(*(Buffer*)pArg2);
}
