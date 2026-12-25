// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_142A17370;
struct Object_142A17DC0;
struct Object_142A25800;
struct Object_142A322A0;
struct Object_142A32370;
struct Object_142A17DC0
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
};
struct Object_142A17370
{
    char _unk0x00[0x10];
    Object_142A32370* p10;                  // 0x10
};
struct Object_142A25800
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    char _unk0x14[0x4];
    long long n18;                          // 0x18
    char _unk0x20[0x18];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x17];
    unsigned short n50;                     // 0x50
};

extern Object_142A17370* g_000000014AFBF2D0;   // 0x000000014AFBF2D0
void sub_0000000142A1BE20(void*, int);   // 0x0000000142A1BE20
void* sub_0000000142A1C580(void*, int);   // 0x0000000142A1C580
void sub_0000000142A1C640(void*, void*);   // 0x0000000142A1C640
void* sub_0000000142A29240(void*, void*);   // 0x0000000142A29240
void sub_0000000142A2C160(void*);   // 0x0000000142A2C160
int sub_0000000142A2C3A0(void*, int, unsigned short, short, void*);   // 0x0000000142A2C3A0
void sub_0000000142A322A0(Object_142A322A0*, Object_142A25800*);   // 0x0000000142A322A0
void sub_0000000142A32370(Object_142A32370*, Object_142A25800*);   // 0x0000000142A32370
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000142A17DC0
bool sub_0000000142A17DC0(Object_142A25800* pArg1, unsigned short nArg2, unsigned short nArg3, Object_142A17DC0* pArg4)
{
#line 1639 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bsNetwork\\0.0.4b\\src\\bsSocket.cpp"
    D2_ASSERT_TEXT(g_000000014AFBF2D0, "g_libCtx");
    if (pArg1->n18 >= 0)
    {
        LogWrite((char const*)"bsSocket", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bsNetwork\\0.0.4b\\src\\bsSocket.cpp", 0x66B, (char const*)"Listen failed: already listening");
        return false;
    }
    pArg1->n18 = (long long)sub_0000000142A1C580(pArg1, pArg4->n10);
    if (pArg1->n18 < 0)
    {
        LogWrite((char const*)"bsSocket", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bsNetwork\\0.0.4b\\src\\bsSocket.cpp", 0x672, (char const*)"Listen failed: couldn't create socket");
        return false;
    }
    sub_0000000142A29240(&pArg1->n38, pArg4);
    pArg1->n50 = nArg2;
    if (sub_0000000142A2C3A0((void*)pArg1->n18, pArg1->n10, pArg1->n50, nArg3, &pArg1->n38))
    {
        pArg1->n50 = 0;
        Object_142A32370* pLocal1 = g_000000014AFBF2D0->p10;
        sub_0000000142A32370(pLocal1, pArg1);
        sub_0000000142A1C640(pArg1, (void*)pArg1->n18);
        pArg1->n18 = -1;
        return false;
    }
    else
    {
        sub_0000000142A2C160((void*)pArg1->n18);
        Object_142A32370* pLocal2 = g_000000014AFBF2D0->p10;
        sub_0000000142A322A0((Object_142A322A0*)pLocal2, pArg1);
        if (pArg1->n10 == 1)
            sub_0000000142A1BE20(pArg1, 6);
        else
            sub_0000000142A1BE20(pArg1, 4);
        return true;
    }
}
