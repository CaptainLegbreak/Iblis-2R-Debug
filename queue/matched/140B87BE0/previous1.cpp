// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_0000000140608A10(D2AssertSite*, const char*, ...);   // 0x0000000140608A10
#define D2_ASSERT_MESSAGE(expr, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " #expr, true }; \
        return sub_0000000140608A10(&site, message); }() && (__debugbreak(), 0))))

struct Object_140B87BE0;
struct Object_140B87BE0
{
    char _unk0x00[0x1F8];
    int n1F8;                               // 0x1F8
};

int sub_0000000140B62EC0(unsigned char, void*, int, int, int, int);   // 0x0000000140B62EC0
// iblis: differs the function keeps 6 parameters

// 0x0000000140B87BE0
void sub_0000000140B87BE0(unsigned char nArg1, Object_140B87BE0* pArg2)
{
    int fDone = 0;
    switch (pArg2->n1F8)
    {
    case 41:
    case 42:
        fDone = sub_0000000140B62EC0(nArg1, pArg2, 388, -1, 0, 15);
        break;
    case 43:
        fDone = sub_0000000140B62EC0(nArg1, pArg2, 390, -1, 0, 15);
        break;
    case 44:
        fDone = sub_0000000140B62EC0(nArg1, pArg2, 412, -1, 0, 15);
        break;
    case 45:
        fDone = sub_0000000140B62EC0(nArg1, pArg2, 389, -1, 0, 15);
    }
#line 188 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutDesr.cpp"
    D2_ASSERT_MESSAGE(fDone, "sAddTheExitsAndStuff() - Could not add the exit!");
}
