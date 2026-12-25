// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

extern "C" __declspec(dllimport) int __stdcall htonl(int);
struct Object_142A1A8A0;
struct Object_142A1A8A0_1;
struct Object_142A1A8A0
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
    char _unk0x14[0x4];
    void* p18;                          // 0x18
    char _unk0x20[0x228];
    unsigned char n248;                 // 0x248
};
struct Object_142A1A8A0_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    int n10;                            // 0x10
};

void* sub_0000000141062730(void*, void*);   // 0x0000000141062730
void sub_0000000141066960(void*);   // 0x0000000141066960
bool sub_0000000142A1D4D0(void*, int, int);   // 0x0000000142A1D4D0
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x0000000142A1A8A0
unsigned char sub_0000000142A1A8A0(Object_142A1A8A0* pArg1, Object_142A1A8A0_1* pArg2)
{
#line 1965 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bsNetwork\\0.0.4b\\src\\bsSocket.cpp"
    D2_ASSERT_TEXT(pArg1->n10 == 1, "m_protocol == bsConnectionProtocol::UDP");
#line 1966 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bsNetwork\\0.0.4b\\src\\bsSocket.cpp"
    D2_ASSERT_TEXT(pArg2->n10 == 1, "multiGroupAddr.family == bsSockAddr::SOCKADDR_IPV4");
    void* pLocal1;
    sub_0000000141062730(&pLocal1, &pArg1->n248);
    unsigned char nLocal2 = 0;
    if ((long long)pArg1->p18 >= 0)
    {
        int nLocal3;
        memcpy(&nLocal3, &pArg2->n00, 4);
        int nLocal4 = htonl(0);
        int nLocal5;
        memcpy(&nLocal5, &nLocal4, 4);
        nLocal2 = (unsigned char)sub_0000000142A1D4D0(pArg1->p18, nLocal3, nLocal5);
    }
    unsigned char nLocal6 = nLocal2;
    sub_0000000141066960(&pLocal1);
    return (unsigned char)nLocal6;
}
