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

struct Object_141567170;
struct sub_000000014033A950_Object;
struct Object_141567170
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x4F];
    int n60;                                // 0x60
};

void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
bool sub_00000001406D0AB0(void*, void*);   // 0x00000001406D0AB0
void* sub_000000014156B730(void*);   // 0x000000014156B730
bool sub_000000014156EDB0(void*, void*);   // 0x000000014156EDB0

// 0x0000000141567170
bool sub_0000000141567170(void* pArg1)
{
#line 1315 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Sound\\src\\D2SoundSmp.cpp"
    if (!BC_VERIFIED_MESSAGE(sub_00000001406D0AB0(pArg1, nullptr), "hSample != nullptr", "Invalid sound sample!"))
        return false;
    Object_141567170* pLocal1 = (Object_141567170*)sub_000000014156B730(pArg1);
    void* pLocal2;
    sub_0000000140339D20(&pLocal2, &pLocal1->n00);
    void* pLocal3;
    sub_0000000140339D20(&pLocal3, &pLocal1->n08);
    bool bLocal4 = sub_000000014156EDB0(&pLocal1->n10, nullptr) && pLocal1->n60 & 8;
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal3));
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal2));
    return bLocal4;
}
