// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_000000014034D0B0(D2AssertSite*, const char*, ...);   // 0x000000014034D0B0
#define D2_ASSERT_MESSAGE(expr, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " #expr, true }; \
        return sub_000000014034D0B0(&site, message); }() && (__debugbreak(), 0))))

struct Object_1405129D0;
struct Object_14051B390;
struct sub_000000014033A950_Object;
struct Object_1405129D0
{
    char _unk0x00[0x38];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x37];
    unsigned char n70;                      // 0x70
    char _unk0x71[0x2F];
    unsigned char nA0;                      // 0xA0
    char _unk0xA1[0x2F];
    unsigned char nD0;                      // 0xD0
    char _unk0xD1[0xF7];
};
struct Object_14051B390
{
    void* sub_00000001405129D0();
    char _unk0x00[0xE44];
    unsigned char m_initialized;            // 0xE44
};

extern char g_0000000149D80A48[];   // 0x0000000149D80A48
void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void* sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
// iblis: differs the result is used here
void sub_0000000140519720(void*);   // 0x0000000140519720
void sub_0000000140519750(void*);   // 0x0000000140519750
void* sub_000000014051AAF0(void*);   // 0x000000014051AAF0
void* sub_000000014051B390(Object_14051B390*);   // 0x000000014051B390

// 0x00000001405129D0
void* Object_14051B390::sub_00000001405129D0()
{
#line 77 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\ControllerInputHandler.cpp"
    D2_ASSERT_MESSAGE(m_initialized, "Controller input handler shutdown more than once.");
    void* pLocal1;
    sub_0000000140339D20(&pLocal1, g_0000000149D80A48);
    Object_14051B390* pLocal2 = this;
    Object_1405129D0* pLocal3 = (Object_1405129D0*)sub_000000014051AAF0(pLocal2);
    for (Object_1405129D0* pLocal4 = (Object_1405129D0*)sub_000000014051B390(pLocal2); pLocal3 != pLocal4; ++pLocal3)
    {
        Object_1405129D0* pLocal5 = pLocal3;
        sub_0000000140519720(&pLocal5->n38);
        sub_0000000140519750(&pLocal5->n70);
        sub_0000000140519750(&pLocal5->nA0);
        sub_0000000140519750(&pLocal5->nD0);
    }
    this->m_initialized = 0;
    return sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
}
