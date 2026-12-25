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
struct Object_14069E520;
struct Object_14069E570;
struct Object_14069E570_1;
struct Object_1415D8460_1;
struct Object_1416B4CE0;
struct Object_1416B4CE0_1;
struct Object_1416B4CE0_2;
struct Object_1416B4CE0_1
{
    long long _unk0x00[5];
};
struct Object_1416B4CE0
{
    char _unk0x00[0x818];
    unsigned char n818;                 // 0x818
    char _unk0x819[0x867];
    Object_1416B4CE0_1 a1080[250];
    char _unk0x3790[0x4];
    int n3794;                          // 0x3794
};
struct Object_1416B4CE0_2
{
    void* _unk0x00[2];
};

struct sub_00000001403C03E0_Pair
{
    void* Make(void*);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
bool sub_0000000140500B60(D2AssertSite*, const char*);   // 0x0000000140500B60
// iblis: differs the variables are handed on by their address
void* sub_000000014069E520(Object_14069E520*);   // 0x000000014069E520
void sub_000000014069E570(Object_14069E570*, Object_14069E570_1*);   // 0x000000014069E570
void sub_00000001415D8460(Object_1415D8460_1*, void*);   // 0x00000001415D8460

// 0x00000001416B4CE0
void sub_00000001416B4CE0(Object_1416B4CE0* pArg1, void* pArg2, int nArg3)
{
    if (pArg2)
    {
#line 185 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\DropdownListWidget.cpp"
        if (BC_VERIFY_VALUE_WITH(nArg3 >= 0 && nArg3 < pArg1->n3794, "index >= 0 && index < m_stateCount", "\"Index out of range\"", sub_0000000140500B60, "Index out of range"))
        {
            void* pLocal1 = &pArg1->a1080[nArg3];
            Object_1416B4CE0_2 tLocal2;
            ((sub_00000001403C03E0_Pair*)pLocal1)->Make(&tLocal2);
            sub_00000001415D8460((Object_1415D8460_1*)pArg2, &tLocal2);
        }
        sub_000000014069E570((Object_14069E570*)pArg2, (Object_14069E570_1*)sub_000000014069E520((Object_14069E520*)(&pArg1->n818)));
    }
}
