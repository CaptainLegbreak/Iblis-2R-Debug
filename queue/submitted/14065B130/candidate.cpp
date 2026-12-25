// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2Assert.h"

bool sub_0000000140484C00(D2AssertSite*, const char*, ...);   // 0x0000000140484C00
#define D2_ASSERT_MESSAGE(expr, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " #expr, true }; \
        return sub_0000000140484C00(&site, message); }() && (__debugbreak(), 0))))

struct Object_14065B130;
struct Object_14065B130
{
    int n00;                                // 0x00
    char _unk0x04[0x74];
    void* p78;                              // 0x78
};

void* sub_0000000140539F90(void*);   // 0x0000000140539F90
int sub_000000014053CA60(void*, int);   // 0x000000014053CA60
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014065B130
void sub_000000014065B130(Object_14065B130* pArg1)
{
    pArg1->p78 = sub_0000000140539F90(pArg1);
    (void)(pArg1->p78 || (_wassert((wchar_t const*)L"ptUnit->uGfx.hGFX", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\UnitGfx.cpp", 33), 0));
    switch (pArg1->n00)
    {
    case 0:
    case 2:
        sub_000000014053CA60(pArg1, 0);
        break;
    case 1:
        sub_000000014053CA60(pArg1, 1);
        break;
    case 3:
    case 4:
        break;
    default:
#line 52 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\UnitGfx.cpp"
        D2_ASSERT_MESSAGE(0, "[UnitInitGFX] Invalid unit type!\n");
        exit(-1);
    }
}
