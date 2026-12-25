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
struct Object_1442AEA00;
struct Object_1442AEA50;
struct Object_143F99A90;
struct Object_143F99A90
{
    long long _unk0x00[5];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* sub_000000014033D8E0(void*, void*);   // 0x000000014033D8E0
void* sub_00000001442AEA00(Object_1442AEA00*);   // 0x00000001442AEA00
void* sub_00000001442AEA50(Object_1442AEA50*);   // 0x00000001442AEA50

struct D2AssertSite;
void* c_str(void*);   // 0x000000014033DC20
bool sub_0000000141564470(D2AssertSite*, void*const&);   // 0x0000000141564470
// iblis: differs what a check hands on is known by its address here

// 0x0000000143F99A90
void sub_0000000143F99A90(void* pArg1)
{
    Object_143F99A90 tLocal1;
    InlineString16(&tLocal1);
    sub_000000014033D8E0(&tLocal1, sub_00000001442AEA00((Object_1442AEA00*)pArg1));
    sub_000000014033D8E0(&tLocal1, (void*)"\n");
    void* pLocal2 = sub_00000001442AEA50((Object_1442AEA50*)pArg1);
    if (pLocal2)
    {
        sub_000000014033D8E0(&tLocal1, pLocal2);
    }
#line 57 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\VideoDecoder.cpp"
    BC_ASSERT_SAY(false, (&c0 = *(char*)(&tLocal1)), "false", "error.c_str()", void* pLocal1 = c_str((&c0)); return sub_0000000141564470((D2AssertSite*)&site, *(void*const*)(&pLocal1)););
    FreeBuffer(*(Buffer*)(&tLocal1));
}
