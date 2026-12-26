// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_CAPTURES(...) __VA_ARGS__
// What a report shows of an object.
struct Reported
{
    char n00;
    char aUnknown01[7];
    char n08;
};

// A check whose report gets members of the objects it speaks of, or values worked out from them.
#define BC_ASSERT_HAND(expr, captures, text, message, report, ...) \
    ((expr) || ([D2_CAPTURES captures](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_0000000142F08310(D2AssertSite*, const char*, ...);   // 0x0000000142F08310
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000142F08310(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct Object_14033A3B0;
struct Object_1430D5470;
struct Object_1430D36A0;
struct Object_1430D36A0_1;
struct Object_1430D36A0_2;
struct Object_1430D36A0
{
    void* _unk0x00[2];
};
struct Object_1430D36A0_1
{
    void* _unk0x00[3];
};
struct Object_1430D36A0_2
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};

extern char g_0000000147CBCBC0[];   // 0x0000000147CBCBC0
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
bool sub_00000001430D5390(D2AssertSite*, const char*, const void*, const void*);   // 0x00000001430D5390
// iblis: differs the variables are handed on by their address
void sub_00000001430D5470(Object_1430D5470*, void**);   // 0x00000001430D5470
void sub_00000001430D5AA0(void*, void*);   // 0x00000001430D5AA0
void sub_00000001430D7D80(void*, void*, void*, void*);   // 0x00000001430D7D80

namespace ComputeTask { void Dispatch(void* pArg1, void* pArg2, Object_1430D36A0_2* pArg3); }
// 0x00000001430D36A0
void ComputeTask::Dispatch(void* pArg1, void* pArg2, Object_1430D36A0_2* pArg3)
{
    Object_1430D36A0 tLocal1;
    ZoneScoped((Object_14033A3B0*)(&tLocal1), g_0000000147CBCBC0, 1);
    Object_1430D36A0_1 tLocal2;
    sub_00000001430D7D80(&tLocal2, pArg1, pArg3, pArg2);
#line 307 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\compute_task.cpp"
    D2_ASSERT_TEXT_MESSAGE((pArg3->p08 != 0) != (pArg3->p00 != 0), "(currentFrame.computeCmdList != nullptr) != (currentFrame.cmd_list != nullptr)", "RenderTask had both an async compute cmd list and a render cmd list - we don't know how to handle that here!");
    if (pArg3->p08 && !pArg3->p00)
    {
        sub_00000001430D5AA0(&tLocal2, &pArg3->p08);
    }
    else
    {
        if (pArg3->p00 && !pArg3->p08)
        {
            sub_00000001430D5470((Object_1430D5470*)(&tLocal2), &pArg3->p00);
        }
        else
        {
#line 323 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\compute_task.cpp"
            BC_ASSERT_HAND(false, (&c0 = *(const Reported*)pArg3), "false", "\"RenderTask either had *both* an async compute cmd list and a render cmd list, or it had neither.\\n\" \"Either way, ComputeTask is not able to handle that!\"", sub_00000001430D5390, "RenderTask either had *both* an async compute cmd list and a render cmd list, or it had neither.\n" "Either way, ComputeTask is not able to handle that!", &c0.n08, &c0.n00);
        }
    }
    sub_000000014033AAB0(&tLocal1);
}
