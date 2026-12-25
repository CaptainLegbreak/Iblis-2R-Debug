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

struct Object_141567780;
struct Object_141567780_1;
struct sub_000000014033A950_Object;
struct Object_141567780_1
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
};
struct Object_141567780
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x2F];
    Object_141567780_1 t30;                 // 0x30
    char _unk0x3C[0x29];
    bool b65;                               // 0x65
};

void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
bool sub_00000001406D0AB0(void*, void*);   // 0x00000001406D0AB0
bool sub_000000014110DCA0(void*, void*);   // 0x000000014110DCA0
void* sub_000000014156B730(void*);   // 0x000000014156B730

// 0x0000000141567780
void sub_0000000141567780(void* pArg1, float fArg2, float fArg3, float fArg4)
{
#line 1040 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Sound\\src\\D2SoundSmp.cpp"
    if (!BC_VERIFIED_MESSAGE(sub_00000001406D0AB0(pArg1, nullptr), "hSample != nullptr", "Invalid sound sample!"))
        return;
    Object_141567780* pLocal1 = (Object_141567780*)sub_000000014156B730(pArg1);
    void* pLocal2;
    sub_0000000140339D20(&pLocal2, &pLocal1->n00);
    Object_141567780_1 tLocal3;
    tLocal3.f00 = fArg2;
    tLocal3.f04 = fArg3;
    tLocal3.f08 = fArg4;
    pLocal1->b65 = pLocal1->b65 || sub_000000014110DCA0(&pLocal1->t30, &tLocal3);
    pLocal1->t30 = tLocal3;
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal2));
}
