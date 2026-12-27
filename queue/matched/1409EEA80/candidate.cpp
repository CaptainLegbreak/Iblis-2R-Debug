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
struct D2SeedStrc;
struct D2DynamicPathStrc;
struct UNIT;
struct D2DynamicPathStrc
{
    char _unk0x00[0x34];
    int n34;                            // 0x34
    char _unk0x38[0x10];
    int n48;                            // 0x48
    char _unk0x4C[0x4];
    int n50;                            // 0x50
};

int sub_00000001409EE020(void*, void*);   // 0x00000001409EE020
// iblis: differs the types here are placeholders, and the code is the same
bool sub_00000001409F1900(D2AssertSite*, const char*);   // 0x00000001409F1900
// iblis: differs the variables are handed on by their address
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
void sub_0000000140AD2BE0(void*, void*);   // 0x0000000140AD2BE0
// iblis: differs the types here are placeholders, and the code is the same
int PATH_ComputePathBlessedHammer(D2DynamicPathStrc*, void*);   // 0x0000000140AD2EB0
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001409EEA80
int sub_00000001409EEA80(D2DynamicPathStrc* pArg1, void* pArg2)
{
    switch (pArg1->n50)
    {
    case 4:
        if (sub_00000001409EE020(pArg1, pArg2))
        {
            pArg1->n48 |= 32;
            return pArg1->n34;
        }
        pArg1->n48 &= 0xFFFFFFDF;
        return 0;
    case 10:
        sub_0000000140AD2BE0(pArg1, UNITS_GetSeed((UNIT*)pArg2));
        pArg1->n48 |= 32;
        return pArg1->n34;
    case 14:
        PATH_ComputePathBlessedHammer((D2DynamicPathStrc*)pArg1, UNITS_GetSeed((UNIT*)pArg2));
        pArg1->n48 |= 32;
        return pArg1->n34;
    default:
#line 939 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\Path.cpp"
        BC_VERIFY_WITH(false, "0", "\"Not a missile path!\"", sub_00000001409F1900, "Not a missile path!");
        pArg1->n48 &= 0xFFFFFFDF;
        return 0;
    }
}
