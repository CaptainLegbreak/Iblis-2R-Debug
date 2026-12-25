// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_00000001405831B0(D2AssertSite*, const char*, ...);   // 0x00000001405831B0
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001405831B0(&site, message); }() && (__debugbreak(), 0))))

struct Object_141A14B70;
struct Object_141A14B70
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xE7];
    unsigned char nE8;                      // 0xE8
    char _unk0xE9[0x1D7];
    void* p2C0;                             // 0x2C0
    void* p2C8;                             // 0x2C8
    void* p2D0;                             // 0x2D0
    char _unk0x2D8[0x10];
    void* p2E8;                             // 0x2E8
};

void sub_00000001403965F0(void*);   // 0x00000001403965F0
bool sub_0000000141A0F2E0(void*);   // 0x0000000141A0F2E0
int sub_0000000141A0F580(void*);   // 0x0000000141A0F580
void sub_0000000141A15A70(void*);   // 0x0000000141A15A70

// 0x0000000141A14B70
int sub_0000000141A14B70(Object_141A14B70* pArg1)
{
    int nLocal1 = 0;
    if (sub_0000000141A0F2E0(pArg1->p2E8))
    {
        nLocal1 = sub_0000000141A0F580(pArg1->p2E8);
#line 19 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\CommandParser\\src\\Command.cpp"
        D2_ASSERT_TEXT_MESSAGE(nLocal1 == 0, "result == CPResult::CPResult_OK", "Failed to destory parser.  This can cause failure at shutdown.");
        pArg1->p2E8 = (void*)-1;
    }
    sub_00000001403965F0(&pArg1->n00);
    sub_0000000141A15A70(&pArg1->nE8);
    pArg1->p2C0 = nullptr;
    pArg1->p2C8 = nullptr;
    pArg1->p2D0 = nullptr;
    return nLocal1;
}
