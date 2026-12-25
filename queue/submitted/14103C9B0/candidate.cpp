// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140367560;
struct Object_14103C9B0;
struct Object_14103E140;
struct Object_14103C9B0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    unsigned char n10;                      // 0x10
    char _unk0x11;
    short _unk0x12;
    int _unk0x14;
};
struct Object_140367560
{
    unsigned char n00;                      // 0x00
};

extern char g_000000014AA38230[];   // 0x000000014AA38230
extern unsigned char g_000000014AA38330;   // 0x000000014AA38330
extern unsigned char g_000000014AA38331;   // 0x000000014AA38331
void sub_0000000140367560(Object_140367560*, unsigned short);   // 0x0000000140367560
void* sub_000000014103D8F0(void*);   // 0x000000014103D8F0
bool sub_000000014103E070(void*, void*);   // 0x000000014103E070
void sub_000000014103E140(Object_14103E140*, unsigned char);   // 0x000000014103E140
void DebugTrace(char const*, ...);   // 0x0000000141962F20
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
bool sub_0000000143705CB0();   // 0x0000000143705CB0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x000000014103C9B0
bool sub_000000014103C9B0(void* pArg1, void* pArg2, unsigned char nArg3)
{
#line 139 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\D2PrismVideo.cpp"
    D2_ASSERT_TEXT(!g_000000014AA38330, "!s_inCutscene");
    DebugTrace((char const*)"About to play cutscene file");
    Object_14103C9B0 tLocal1;
    sub_000000014103D8F0(&tLocal1);
    tLocal1.p00 = pArg1;
    tLocal1.p08 = pArg2 && strlen((const char*)pArg2) > 0 ? pArg2 : nullptr;
    tLocal1.n10 = nArg3;
    if (!sub_000000014103E070(g_000000014AA38230, &tLocal1))
    {
        DebugTrace((char const*)"VideoOpen failed on '%s'.", pArg1);
        return false;
    }
    LogWrite((char const*)"\"Videos\"", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\D2PrismVideo.cpp", 157, (char const*)"PrismStartCutscene: Started playing video '%s'", pArg1);
    g_000000014AA38330 = 1;
    g_000000014AA38331 = 0;
    sub_0000000143705CB0();
    Object_140367560* pLocal2 = (Object_140367560*)sub_0000000142B78350();
    sub_0000000140367560(pLocal2, 2);
    sub_000000014103E140((Object_14103E140*)pLocal2, 0);
    return true;
}
