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

struct Object_141567E30;
struct Object_141567E30_1;
struct sub_000000014033A950_Object;
struct Object_141567E30_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x53];
    float f54;                              // 0x54
    char _unk0x58[0xD];
    bool b65;                               // 0x65
};
struct Object_141567E30
{
    void* _unk0x00[3];
};

extern char g_0000000145F96208[];   // 0x0000000145F96208
void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
bool sub_00000001406D0AB0(void*, void*);   // 0x00000001406D0AB0
void* sub_000000014156B730(void*);   // 0x000000014156B730

// 0x0000000141567E30
void D2SoundSampleSetMinDistance(void* pArg1, float fArg2)
{
    Object_141567E30 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000145F96208, 1);
#line 1137 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Sound\\src\\D2SoundSmp.cpp"
    if (!BC_VERIFIED_MESSAGE(sub_00000001406D0AB0(pArg1, nullptr), "hSample != nullptr", "Invalid sound sample!"))
    {
        sub_000000014033AAB0(&tLocal1);
        return;
    }
    Object_141567E30_1* pLocal2 = (Object_141567E30_1*)sub_000000014156B730(pArg1);
    void* pLocal3;
    sub_0000000140339D20(&pLocal3, &pLocal2->n00);
    pLocal2->b65 = pLocal2->b65 || pLocal2->f54 != fArg2;
    pLocal2->f54 = fArg2;
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal3));
    sub_000000014033AAB0(&tLocal1);
}
