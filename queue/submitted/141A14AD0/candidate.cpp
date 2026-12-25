// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_00000001405ED210(D2AssertSite*, const char*, ...);   // 0x00000001405ED210
#define D2_ASSERT_MESSAGE(expr, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " #expr, true }; \
        return sub_00000001405ED210(&site, message); }() && (__debugbreak(), 0))))

struct Object_141A14AD0;
struct Object_141A14AD0
{
    float sub_0000000141A14AD0();
    unsigned char n00;                      // 0x00
    char _unk0x01[0x57];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x57];
    unsigned char nB0;                      // 0xB0
    char _unk0xB1[0x37];
    unsigned char nE8;                      // 0xE8
    char _unk0xE9[0x1FF];
    void* m_parameterParserHandle;          // 0x2E8
};

float sub_00000001403D4E00(void*);   // 0x00000001403D4E00
float sub_0000000140572060(void*);   // 0x0000000140572060
bool CPHandleIsValid(void*);   // 0x0000000141A0F2E0
void sub_0000000141A15830(void*);   // 0x0000000141A15830

// 0x0000000141A14AD0
float Object_141A14AD0::sub_0000000141A14AD0()
{
#line 10 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\CommandParser\\src\\Command.cpp"
    D2_ASSERT_MESSAGE(!CPHandleIsValid(m_parameterParserHandle), "Command must be destroyed before destruction to properly release resources.");
    sub_0000000141A15830(&this->nE8);
    sub_00000001403D4E00(&this->nB0);
    sub_0000000140572060(&this->n58);
    return sub_0000000140572060(&this->n00);
}
