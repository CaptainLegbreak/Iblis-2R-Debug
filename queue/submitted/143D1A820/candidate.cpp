// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_000000014141AB40(D2AssertSite*, const char*, ...);   // 0x000000014141AB40
#define D2_ASSERT_MESSAGE(expr, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " #expr, true }; \
        return sub_000000014141AB40(&site, message); }() && (__debugbreak(), 0))))

struct Object_143D1A820;
struct Object_143D1A820
{
    void* sub_0000000143D1A820(void* pArg2, void* pArg3);
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x17];
    unsigned char m_submitted;              // 0x20
};

void sub_0000000143D1B290(void*, void*, unsigned char, void*, void*);   // 0x0000000143D1B290

// 0x0000000143D1A820
void* Object_143D1A820::sub_0000000143D1A820(void* pArg2, void* pArg3)
{
#line 187 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\BGS\\BGSAccountStorage.cpp"
    D2_ASSERT_MESSAGE(!m_submitted, "You cannot add elements [by character name] to an already submitted transaction.");
    sub_0000000143D1B290(this, pArg2, 1, &this->n08, pArg3);
    return this;
}
