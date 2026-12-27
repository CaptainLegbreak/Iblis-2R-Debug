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
struct Object_14065CA70;
struct Object_14065CA70
{
    char _unk0x00[0x14];
    int n14;                            // 0x14
};

bool sub_00000001404DBE90(D2AssertSite*, const char*);   // 0x00000001404DBE90
// iblis: differs the variables are handed on by their address

// 0x000000014065CA70
void* sub_000000014065CA70(int nArg1)
{
#line 618 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Quest\\QuestData.cpp"
    if (BC_VERIFY_VALUE_WITH(nArg1 < 41 && ((Object_14065CA70*)((void*)""))[nArg1].n14 == nArg1, "qf < MAX_QUEST_STATUS && s_QuestLogTbl[qf].qf == qf", "\"s_QuestLogTbl isn't ordered or qf >= MAX_QUEST_STATUS.\"", sub_00000001404DBE90, "s_QuestLogTbl isn't ordered or qf >= MAX_QUEST_STATUS."))
    {
        return (Object_14065CA70*)(void*)"" + nArg1;
    }
    return 0;
}
