// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_00000001405ED210(D2AssertSite*, const char*, ...);   // 0x00000001405ED210
#define D2_ASSERT_MESSAGE(expr, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " #expr, true }; \
        return sub_00000001405ED210(&site, message); }() && (__debugbreak(), 0))))

struct Object_143D1A6C0;
struct Object_143D1A6C0_1;
struct Object_143D1A6C0_1
{
    void* _unk0x00[6];
};
struct Object_143D1A6C0
{
    void* sub_0000000143D1A6C0(void* pArg2);
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x17];
    unsigned char m_submitted;              // 0x20
};

void* sub_0000000143C7A790(void*, int);   // 0x0000000143C7A790
void sub_0000000143C7C260(void*);   // 0x0000000143C7C260
void sub_0000000143D1ADC0(void*, void*, unsigned char, void*, void*);   // 0x0000000143D1ADC0

// 0x0000000143D1A6C0
void* Object_143D1A6C0::sub_0000000143D1A6C0(void* pArg2)
{
#line 147 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\BGS\\BGSAccountStorage.cpp"
    D2_ASSERT_MESSAGE(!m_submitted, "You cannot add elements [by battletag] to an already submitted transaction.");
    Object_143D1A6C0_1 tLocal1;
    sub_0000000143C7A790(&tLocal1, 0);
    sub_0000000143D1ADC0(this, pArg2, 1, &this->n08, &tLocal1);
    Object_143D1A6C0* pLocal2 = this;
    sub_0000000143C7C260(&tLocal1);
    return pLocal2;
}
