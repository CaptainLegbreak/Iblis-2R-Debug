// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_00000001403B2FD0(D2AssertSite*, const char*, ...);   // 0x00000001403B2FD0
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001403B2FD0(&site, message); }() && (__debugbreak(), 0))))

enum class Byte : unsigned char {};

bool sub_000000014402E890(void*, void*, unsigned char, unsigned char);   // 0x000000014402E890

// 0x000000014402E810
bool sub_000000014402E810(void* pArg1, void* pArg2, unsigned char nArg3)
{
#line 245 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Math\\src\\D2Math.cpp"
    D2_ASSERT_TEXT_MESSAGE(Byte(nArg3) != Byte(3), "primaryRow != MatrixRow::W", "Invalid row, must be X, Y, or Z.");
    return sub_000000014402E890(pArg1, pArg2, nArg3, (unsigned char)((nArg3 + 1) % 3));
}
