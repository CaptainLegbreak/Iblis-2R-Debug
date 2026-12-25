// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_0000000140D85B10(D2AssertSite*, const char*, ...);   // 0x0000000140D85B10
// BC_VERIFY with a message, used as a condition.
struct VerifySiteMessage
{
    const char* szFile;
    int nLine;
    const char* szMessage;
    const char* szTitle;
    const char* szExpression;
    unsigned char nKind;
};
#define BC_VERIFIED_MESSAGE(expr, text, message) \
    ((expr) || ([](...) -> bool { \
        static VerifySiteMessage site = { __FILE__, __LINE__, #message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return sub_0000000140D85B10((D2AssertSite*)&site, message); }() && (__debugbreak(), 0)))

struct Object_1415678C0;
struct Object_1415678C0_1;
struct sub_000000014033A950_Object;
struct Object_1415678C0
{
    char _unk0x00[0xC];
};
struct Object_1415678C0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x2F];
    Object_1415678C0 t30;                   // 0x30
};

extern Object_1415678C0 g_0000000145F953E0;   // 0x0000000145F953E0
void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
bool sub_00000001406D0AB0(void*, void*);   // 0x00000001406D0AB0
void* sub_000000014156B730(void*);   // 0x000000014156B730

// 0x00000001415678C0
void* sub_00000001415678C0(Object_1415678C0* pArg1, void* pArg2)
{
#line 1056 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Sound\\src\\D2SoundSmp.cpp"
    if (!BC_VERIFIED_MESSAGE(sub_00000001406D0AB0(pArg2, nullptr), "hSample != nullptr", "Invalid sound sample!"))
    {
        *pArg1 = g_0000000145F953E0;
        return pArg1;
    }
    Object_1415678C0_1* pLocal1 = (Object_1415678C0_1*)sub_000000014156B730(pArg2);
    void* pLocal2;
    sub_0000000140339D20(&pLocal2, &pLocal1->n00);
    Object_1415678C0 tLocal3;
    tLocal3 = pLocal1->t30;
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal2));
    *pArg1 = tLocal3;
    return pArg1;
}
