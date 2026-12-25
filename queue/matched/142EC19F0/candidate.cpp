// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_00000001403EA500(D2AssertSite*, const char*, ...);   // 0x00000001403EA500
#define D2_ASSERT_MESSAGE(expr, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " #expr, true }; \
        return sub_00000001403EA500(&site, message); }() && (__debugbreak(), 0))))

struct Object_142EC19F0;
struct Object_142EC19F0_1;
struct Object_142EC19F0_2;
struct Object_142EC19F0_2
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2(void*);
};
struct Object_142EC19F0_1
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_142EC19F0
{
    void sub_0000000142EC19F0(Object_142EC19F0_1* pArg2);
    char _unk0x00[0x10];
    unsigned char m_set;                    // 0x10
};

void sub_0000000142EC1890(void*);   // 0x0000000142EC1890
void* sub_0000000142EC1920(void*);   // 0x0000000142EC1920

// 0x0000000142EC19F0
void Object_142EC19F0::sub_0000000142EC19F0(Object_142EC19F0_1* pArg2)
{
#line 145 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\include\\Fog\\NoAllocFunction.h"
    D2_ASSERT_MESSAGE(!m_set, "Cannot move construct into a function which has a value!");
    if (pArg2->n10)
    {
        void* pLocal1 = sub_0000000142EC1920(this);
        Object_142EC19F0_2* pLocal2 = (Object_142EC19F0_2*)sub_0000000142EC1920(pArg2);
        pLocal2->Slot2(pLocal1);
        sub_0000000142EC1890(pArg2);
        this->m_set = 1;
    }
}
