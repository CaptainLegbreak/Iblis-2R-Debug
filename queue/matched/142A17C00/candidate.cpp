// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_142A17370;
struct Object_142A25800;
struct Object_142A322A0;
struct Object_142A32370;
struct Object_142A25800
{
    void sub_0000000142A17C00(long long nArg2);
    char _unk0x00[0x10];
    int n10;                                // 0x10
    char _unk0x14[0x4];
    long long n18;                          // 0x18
    char _unk0x20[0x279];
    unsigned char m_externalSocket;         // 0x299
};
struct Object_142A17370
{
    char _unk0x00[0x10];
    Object_142A32370* p10;                  // 0x10
};

extern Object_142A17370* g_000000014AFBF2D0;   // 0x000000014AFBF2D0
void sub_0000000142A1BE20(void*, int);   // 0x0000000142A1BE20
void sub_0000000142A1C640(void*, void*);   // 0x0000000142A1C640
bool sub_0000000142A25800(Object_142A25800*);   // 0x0000000142A25800
void sub_0000000142A322A0(Object_142A322A0*, Object_142A25800*);   // 0x0000000142A322A0
void sub_0000000142A32370(Object_142A32370*, Object_142A25800*);   // 0x0000000142A32370

// 0x0000000142A17C00
void Object_142A25800::sub_0000000142A17C00(long long nArg2)
{
#line 1338 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bsNetwork\\0.0.4b\\src\\bsSocket.cpp"
    D2_ASSERT_TEXT(this->n10 == 0, "m_protocol == bsConnectionProtocol::TCP");
    if (this->n10 != 0)
        return;
#line 1344 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bsNetwork\\0.0.4b\\src\\bsSocket.cpp"
    D2_ASSERT(!m_externalSocket);
    if (this->n18 >= 0)
    {
        if (sub_0000000142A25800(this))
        {
            Object_142A32370* pLocal1 = g_000000014AFBF2D0->p10;
            sub_0000000142A32370(pLocal1, this);
        }
        sub_0000000142A1C640(this, (void*)this->n18);
    }
    this->n18 = nArg2;
    this->m_externalSocket = 1;
    if (!sub_0000000142A25800(this))
    {
        Object_142A32370* pLocal2 = g_000000014AFBF2D0->p10;
        sub_0000000142A322A0((Object_142A322A0*)pLocal2, this);
    }
    sub_0000000142A1BE20(this, 6);
}
