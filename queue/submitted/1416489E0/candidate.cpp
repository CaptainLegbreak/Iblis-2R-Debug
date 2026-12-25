// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// BC_VERIFY used as a condition: true when the expression is; the text is given beside it.
struct VerifySite
{
    const char* szFile;
    int nLine;
    const char* szMessage;
    const char* szTitle;
    const char* szExpression;
    unsigned char nKind;
};
#define BC_VERIFIED(expr, text) \
    ((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0)))

struct Object_14035E5E0;
struct Object_1416489E0;
struct Object_1416489E0_1;
struct Object_1416489E0_1
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_1416489E0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

extern char g_0000000145FB4296[];   // 0x0000000145FB4296
extern void* g_0000000149A18CA8;   // 0x0000000149A18CA8
bool sub_0000000140357020(void**, void*);   // 0x0000000140357020
void* sub_00000001403574B0(void*);   // 0x00000001403574B0
void* FindMember(void*, void*, void*);   // 0x000000014035CEF0
void* sub_000000014035E1B0(void*);   // 0x000000014035E1B0
bool sub_000000014035E5E0(Object_14035E5E0*);   // 0x000000014035E5E0
void* MemberEnd(void*, void*);   // 0x000000014035E790

// 0x00000001416489E0
void* sub_00000001416489E0(void* pArg1)
{
    void* pLocal1 = g_0000000145FB4296;
    void* pLocal2;
    FindMember(pArg1, &pLocal2, g_0000000149A18CA8);
    void* pLocal3;
    if (sub_0000000140357020(&pLocal2, *(void**)MemberEnd(pArg1, &pLocal3)))
    {
#line 840 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\WidgetLoader.cpp"
        if (BC_VERIFIED(sub_000000014035E5E0((Object_14035E5E0*)(&((Object_1416489E0*)sub_00000001403574B0(&pLocal2))->n10)), "basedOnIterator->value.IsString()"))
            pLocal1 = sub_000000014035E1B0(&((Object_1416489E0_1*)sub_00000001403574B0(&pLocal2))->n10);
    }
    return pLocal1;
}
