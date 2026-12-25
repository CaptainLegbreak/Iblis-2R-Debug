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

struct Object_1415676D0;
struct sub_000000014033A950_Object;
struct Object_1415676D0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x2B];
    float f2C;                              // 0x2C
};

void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
bool sub_00000001406D0AB0(void*, void*);   // 0x00000001406D0AB0
void* sub_000000014156B730(void*);   // 0x000000014156B730

// 0x00000001415676D0
int sub_00000001415676D0(void* pArg1)
{
#line 1010 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Sound\\src\\D2SoundSmp.cpp"
    if (!BC_VERIFIED_MESSAGE(sub_00000001406D0AB0(pArg1, nullptr), "hSample != nullptr", "Invalid sound sample!"))
        return -1;
    Object_1415676D0* pLocal1 = (Object_1415676D0*)sub_000000014156B730(pArg1);
    void* pLocal2;
    sub_0000000140339D20(&pLocal2, &pLocal1->n00);
    float fLocal3 = pLocal1->f2C;
    int nLocal4 = (int)(fLocal3 * 1e+02f);
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal2));
    return nLocal4;
}
