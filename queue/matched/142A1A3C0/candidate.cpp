// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

extern "C" __declspec(dllimport) void __stdcall setsockopt(void*, int, int, void*, int);
struct Object_142A1A3C0;
struct Object_142A1A3C0
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
    char _unk0x14[0x4];
    void* p18;                          // 0x18
    char _unk0x20[0x228];
    unsigned char n248;                 // 0x248
};

void sub_0000000140421040(void*);   // 0x0000000140421040
void sub_000000014107AFC0(void*);   // 0x000000014107AFC0

struct Temp_142A1A3C0_1
{
    unsigned short m0;
    unsigned short m1;
};

// 0x0000000142A1A3C0
void sub_0000000142A1A3C0(Object_142A1A3C0* pArg1, int nArg2)
{
#line 1923 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bsNetwork\\0.0.4b\\src\\bsSocket.cpp"
    D2_ASSERT_TEXT(!pArg1->n10, "m_protocol == bsConnectionProtocol::TCP");
    sub_000000014107AFC0(&pArg1->n248);
    setsockopt(pArg1->p18, 0xFFFF, 128, (void*)&(const Temp_142A1A3C0_1&)Temp_142A1A3C0_1{ (unsigned short)(nArg2 ? (unsigned short)1 : (unsigned short)0), (unsigned short)(*(unsigned short*)&nArg2) }, 4);
    sub_0000000140421040(&pArg1->n248);
}
