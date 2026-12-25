// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

struct VerifySite { const char* szFile; int nLine; const char* szMessage; const char* szTitle; const char* szExpression; unsigned char nKind; };
// A check whose report gets a message and the variables it speaks of.
#define BC_VERIFY_WITH(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return report((D2AssertSite*)&site, __VA_ARGS__); }() && (__debugbreak(), 0))))

#define BC_VERIFY_VALUE_WITH(expr, text, message, report, ...) \
    ((expr) || ([&](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return report((D2AssertSite*)&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

struct D2AssertSite;
struct Element_140531BC0;
struct Object_14051FF10;
struct Object_14051FF10
{
    char _unk0x00[0x26E8];
    unsigned char n26E8;                // 0x26E8
};

struct Vector_140531BC0
{
    Element_140531BC0& operator[](unsigned long long);   // 0x0000000140531BC0
    void* _unk0x00[1];
};
int DataTablesGetNumSkills(unsigned char);   // 0x00000001404D4850
unsigned char GuessGameVersion();   // 0x0000000140525FD0
bool sub_0000000140529BA0(D2AssertSite*, const char*, const void*);   // 0x0000000140529BA0
// iblis: differs the variables are handed on by their address

// 0x000000014051FF10
void* sub_000000014051FF10(Object_14051FF10* pArg1, int nArg2)
{
#line 1246 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\ControllerManager.cpp"
    if (BC_VERIFY_VALUE_WITH(nArg2 >= 0 && nArg2 < DataTablesGetNumSkills(GuessGameVersion()), "(skillType >= 0 && skillType < DataTablesGetNumSkills(GuessGameVersion()))", "\"Attempting to access skill data outside of the range of valid skilltypes %i\"", sub_0000000140529BA0, "Attempting to access skill data outside of the range of valid skilltypes %i", &nArg2))
    {
        void* pLocal1 = &pArg1->n26E8;
        return &((Vector_140531BC0*)pLocal1)->operator[]((long long)nArg2);
    }
    return 0;
}
