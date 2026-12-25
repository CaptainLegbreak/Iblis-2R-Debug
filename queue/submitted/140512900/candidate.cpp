// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_0000000140516310(D2AssertSite*, const char*, ...);   // 0x0000000140516310
#define D2_ASSERT_MESSAGE(expr, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " #expr, true }; \
        return sub_0000000140516310(&site, message); }() && (__debugbreak(), 0))))

struct Object_140512900;
struct Object_14051B390;
struct sub_000000014033A950_Object;
struct Object_140512900
{
    char _unk0x00[0x1C8];
};
struct Object_14051B390
{
    void sub_0000000140512900();
    char _unk0x00[0xE44];
    unsigned char m_initialized;            // 0xE44
};

extern char g_0000000149D80A48[];   // 0x0000000149D80A48
void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void sub_00000001405143B0(void*);   // 0x00000001405143B0
void* sub_000000014051AAF0(void*);   // 0x000000014051AAF0
void* sub_000000014051B390(Object_14051B390*);   // 0x000000014051B390

// 0x0000000140512900
void Object_14051B390::sub_0000000140512900()
{
#line 63 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\ControllerInputHandler.cpp"
    D2_ASSERT_MESSAGE(!m_initialized, "Controller input handler initialized more than once.");
    void* pLocal1;
    sub_0000000140339D20(&pLocal1, g_0000000149D80A48);
    Object_14051B390* pLocal2 = this;
    Object_140512900* pLocal3 = (Object_140512900*)sub_000000014051AAF0(pLocal2);
    for (Object_140512900* pLocal4 = (Object_140512900*)sub_000000014051B390(pLocal2); pLocal3 != pLocal4; ++pLocal3)
    {
        Object_140512900* pLocal5 = pLocal3;
        sub_00000001405143B0(pLocal5);
    }
    this->m_initialized = 1;
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
}
