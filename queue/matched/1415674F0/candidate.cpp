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

struct Object_1415674F0;
struct sub_000000014033A950_Object;
struct Object_1415674F0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    float f28;                              // 0x28
    char _unk0x2C[0x39];
    bool b65;                               // 0x65
};

void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
bool sub_00000001406D0AB0(void*, void*);   // 0x00000001406D0AB0
void* sub_000000014156B730(void*);   // 0x000000014156B730

// 0x00000001415674F0
void sub_00000001415674F0(void* pArg1, int nArg2)
{
#line 976 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Sound\\src\\D2SoundSmp.cpp"
    if (!BC_VERIFIED_MESSAGE(sub_00000001406D0AB0(pArg1, nullptr), "hSample != nullptr", "Invalid sound sample!"))
        return;
    float fLocal1 = (float)nArg2 / 255.0f;
    Object_1415674F0* pLocal2 = (Object_1415674F0*)sub_000000014156B730(pArg1);
    void* pLocal3;
    sub_0000000140339D20(&pLocal3, &pLocal2->n00);
    pLocal2->b65 = pLocal2->b65 || pLocal2->f28 != fLocal1;
    pLocal2->f28 = fLocal1;
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal3));
}
