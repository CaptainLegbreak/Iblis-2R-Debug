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

struct Object_1415685D0;
struct Object_1415685D0
{
    char _unk0x00[0x70];
    unsigned char n70;                      // 0x70
};

void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* InlineString16(void*);   // 0x0000000140339830
bool sub_00000001406D0AB0(void*, void*);   // 0x00000001406D0AB0
void* sub_000000014156B730(void*);   // 0x000000014156B730

// 0x00000001415685D0
void* sub_00000001415685D0(void* pArg1, void* pArg2)
{
#line 1302 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Sound\\src\\D2SoundSmp.cpp"
    if (!BC_VERIFIED_MESSAGE(sub_00000001406D0AB0(pArg2, nullptr), "hSample != nullptr", "Invalid sound sample!"))
    {
        InlineString16(pArg1);
        return pArg1;
    }
    Object_1415685D0* pLocal1 = (Object_1415685D0*)sub_000000014156B730(pArg2);
    D2Value1414FAA90Strc(pArg1, &pLocal1->n70);
    return pArg1;
}
