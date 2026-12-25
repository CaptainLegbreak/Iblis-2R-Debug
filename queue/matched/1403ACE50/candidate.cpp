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
struct Object_1403ACE50;
struct Object_1403ACE50_1;
struct Object_1403ACE50
{
    void* _unk0x00[38];
    int _unk0x130;
    int n134;                           // 0x134
    void* _unk0x138[1];
};
struct Object_1403ACE50_1
{
    char _unk0x00[0x3];
    unsigned char n03;                  // 0x03
};

extern unsigned char g_0000000149D30198;   // 0x0000000149D30198
bool sub_00000001403AC7B0();   // 0x00000001403AC7B0
void sub_00000001403ACAB0(int, unsigned char, void*);   // 0x00000001403ACAB0
bool sub_00000001403AD870();   // 0x00000001403AD870
bool sub_00000001403AE550(D2AssertSite*, const char*);   // 0x00000001403AE550
// iblis: differs the variables are handed on by their address
void sub_00000001405784B0(int, void*);   // 0x00000001405784B0
void* sub_000000014065CA70(int);   // 0x000000014065CA70

// 0x00000001403ACE50
void sub_00000001403ACE50(int nArg1, unsigned char nArg2)
{
#line 302 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\AchievementTable.cpp"
    if (sub_00000001403AC7B0() || !sub_00000001403AD870() || !BC_VERIFY_VALUE_WITH(g_0000000149D30198, "s_IsRegistered", "\"Achievement table hasn't been registered. Cannot NotifyQuestComplete.\"", sub_00000001403AE550, "Achievement table hasn't been registered. Cannot NotifyQuestComplete."))
    {
        return;
    }
    int aLocal3[] = { 1, 2, 3, 4, 5, 6, 9, 10, 11, 12, 13, 14, 17, 18, 19, 20, 21, 22, 25, 26, 27, 35, 36, 37, 38, 39, 40 };
    unsigned int nLocal1 = 0;
    int nLocal2 = 0;
    for (; nLocal2 < 27; ++nLocal2)
    {
        Object_1403ACE50 tLocal4;
        sub_00000001405784B0(aLocal3[nLocal2], &tLocal4);
        Object_1403ACE50_1* pLocal5 = (Object_1403ACE50_1*)sub_000000014065CA70(aLocal3[nLocal2]);
        if (tLocal4.n134 == 1 || (!tLocal4.n134 && pLocal5->n03 == nArg2))
        {
            ++nLocal1;
        }
    }
    sub_00000001403ACAB0(nArg1, 39, (void*)(unsigned long long)nLocal1);
}
