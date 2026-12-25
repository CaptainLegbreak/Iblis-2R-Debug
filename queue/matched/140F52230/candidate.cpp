// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_00000001404DBFC0(D2AssertSite*, const char*, ...);   // 0x00000001404DBFC0
#define D2_ASSERT_MESSAGE(expr, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " #expr, true }; \
        return sub_00000001404DBFC0(&site, message); }() && (__debugbreak(), 0))))

extern bool g_000000014A890FE9;   // 0x000000014A890FE9
bool IsFetchingCharacters();   // 0x0000000140F521E0

// 0x0000000140F52230
bool sub_0000000140F52230()
{
#line 358 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Launch\\src\\FrontEndCharacter.cpp"
    D2_ASSERT_MESSAGE(!IsFetchingCharacters(), "You cannot check the success status of a request while it is still processing");
    return g_000000014A890FE9;
}
