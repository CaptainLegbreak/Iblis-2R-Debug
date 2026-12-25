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
struct Object_141648890;
struct Object_141648890_1;
struct Object_141648890_2;
struct Object_141648890_2
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_141648890_1
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_141648890
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

extern char g_000000014ABD14C0[];   // 0x000000014ABD14C0
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
bool sub_0000000140357020(void**, void*);   // 0x0000000140357020
void* sub_00000001403574B0(void*);   // 0x00000001403574B0
void* FindMember(void*, void*, void*);   // 0x000000014035CEF0
void* sub_000000014035E1B0(void*);   // 0x000000014035E1B0
bool sub_000000014035E5E0(Object_14035E5E0*);   // 0x000000014035E5E0
void* MemberEnd(void*, void*);   // 0x000000014035E790
void* GetTypeDesc(void*);   // 0x00000001415A73B0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000141648890
void* sub_0000000141648890(void* pArg1)
{
    void* pLocal1 = nullptr;
    void* pLocal2;
    FindMember(pArg1, &pLocal2, (void*)"type");
    void* pLocal3;
    if (sub_0000000140357020(&pLocal2, *(void**)MemberEnd(pArg1, &pLocal3)))
    {
#line 821 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\WidgetLoader.cpp"
        if (BC_VERIFIED(sub_000000014035E5E0((Object_14035E5E0*)(&((Object_141648890*)sub_00000001403574B0(&pLocal2))->n10)), "typeIterator->value.IsString()"))
        {
            pLocal1 = GetTypeDesc(sub_000000014035E1B0(&((Object_141648890_1*)sub_00000001403574B0(&pLocal2))->n10));
            if (!pLocal1)
            {
                void* pLocal4 = sub_000000014033DC20(g_000000014ABD14C0);
                void* pLocal5 = sub_000000014035E1B0(&((Object_141648890_2*)sub_00000001403574B0(&pLocal2))->n10);
                LogWrite((char const*)"UI", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\WidgetLoader.cpp", 827, (char const*)"Unknown type \"%s\" in JSON file (%s)", pLocal5, pLocal4);
            }
        }
    }
    return pLocal1;
}
