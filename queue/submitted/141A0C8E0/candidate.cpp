// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include <intrin.h>
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_141A0C8E0;
struct Object_141A0C8E0
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x17];
    int n38;                                // 0x38
    char _unk0x3C[0x18];
    unsigned char n54;                      // 0x54
    char _unk0x55[0x63];
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0x1F];
    unsigned char nD8;                      // 0xD8
};

void sub_000000014037EC50(void*, void*);   // 0x000000014037EC50
int sub_0000000140A15F40(void*);   // 0x0000000140A15F40
void sub_0000000141A0D7F0(void*, void*);   // 0x0000000141A0D7F0
void* sub_0000000141A0D8F0(void*);   // 0x0000000141A0D8F0
bool sub_0000000141A0EBF0(void*);   // 0x0000000141A0EBF0
void* operator new(unsigned long long);   // 0x00000001437D54F0

// 0x0000000141A0C8E0
void* sub_0000000141A0C8E0(void* szIpAddr, int nArg2, void* pArg3)
{
    void* pLocal1 = operator new(0x4168);
    Object_141A0C8E0* pLocal2;
    if (pLocal1)
    {
        __stosb((unsigned char*)pLocal1, 0, 16744);
        pLocal2 = (Object_141A0C8E0*)sub_0000000141A0D8F0(pLocal1);
    }
    else
        pLocal2 = nullptr;
    Object_141A0C8E0* pLocal3 = pLocal2;
#line 544 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\D2QSSocket.cpp"
    D2_ASSERT(szIpAddr);
#line 545 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\D2QSSocket.cpp"
    D2_ASSERT_TEXT(strlen((const char*)szIpAddr) < (unsigned long long)(unsigned int)sub_0000000140A15F40(&pLocal3->n20), "strlen(szIpAddr) < bcCountOf(pSocket->szIpAddr)");
    sub_000000014037EC50(&pLocal3->n20, szIpAddr);
    if (pArg3)
        sub_0000000141A0D7F0(&pLocal3->n54, pArg3);
    else
        sub_0000000141A0D7F0(&pLocal3->n54, (void*)"UNKNOWN");
    pLocal3->n38 = nArg2;
    sub_0000000141A0EBF0(&pLocal3->nB8);
    sub_0000000141A0EBF0(&pLocal3->nD8);
    return pLocal3;
}
