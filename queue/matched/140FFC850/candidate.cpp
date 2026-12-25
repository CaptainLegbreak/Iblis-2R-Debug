// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_0000000140500B60(D2AssertSite*, const char*, ...);   // 0x0000000140500B60
#define D2_ASSERT_MESSAGE(expr, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " #expr, true }; \
        return sub_0000000140500B60(&site, message); }() && (__debugbreak(), 0))))

enum class Byte : unsigned char {};
struct Object_140FFC850;
struct Object_140FFC850
{
    char _unk0x00[0x400];
};

int sub_0000000141017520(void*);   // 0x0000000141017520
void pmFormatLogMessage(void*, void*, unsigned char, void*, void*, int, void*);   // 0x00000001432806D0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000140FFC850
void sub_0000000140FFC850(void* pArg1, unsigned char nArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    Object_140FFC850 tLocal1;
    pmFormatLogMessage(&tLocal1, (void*)(unsigned long long)(unsigned int)sub_0000000141017520(&tLocal1), nArg2, pArg3, pArg4, 1, pArg6);
    switch (Byte(nArg2))
    {
    case Byte(0):
        LogWrite((char const*)"Prism", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\D2Prism.cpp", 741, (char const*)(&tLocal1));
        return;
    case Byte(1):
        LogWrite((char const*)"Prism", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\D2Prism.cpp", 742, (char const*)(&tLocal1));
        return;
    case Byte(2):
        LogWrite((char const*)"Prism", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\D2Prism.cpp", 743, (char const*)(&tLocal1));
        return;
    }
#line 744 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\D2Prism.cpp"
    D2_ASSERT_MESSAGE(false, "Invalid pmLogLevel");
}
