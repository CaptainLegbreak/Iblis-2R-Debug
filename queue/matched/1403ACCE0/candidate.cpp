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
struct D2DataTablesStrc;
struct Element_1403B01F0;
struct Object_1403ACCE0;
struct Object_1403ACCE0_1;
struct Object_1403ACCE0
{
    char _unk0x00[0x100];
    unsigned char n100;                 // 0x100
};
struct Object_1403ACCE0_1
{
    char _unk0x00[0x68];
    int a68[1];
};

struct Vector_1403B01F0
{
    Element_1403B01F0& operator[](unsigned long long);   // 0x00000001403B01F0
    void* _unk0x00[1];
};
extern unsigned char g_0000000149D30198;   // 0x0000000149D30198
bool sub_00000001403AC7B0();   // 0x00000001403AC7B0
bool sub_00000001403AD870();   // 0x00000001403AD870
bool sub_00000001403AE080(D2AssertSite*, const char*, const void*);   // 0x00000001403AE080
// iblis: differs the variables are handed on by their address
D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
void sub_000000014199E870(int, unsigned char, unsigned char);   // 0x000000014199E870

// 0x00000001403ACCE0
void sub_00000001403ACCE0(unsigned char nArg1, int nArg2, unsigned short nArg3)
{
#line 271 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\AchievementTable.cpp"
    if (sub_00000001403AC7B0() || !sub_00000001403AD870() || !BC_VERIFY_VALUE_WITH(g_0000000149D30198, "s_IsRegistered", "\"Achievement table hasn't been registered. Cannot NotifyWaypointVisited.\"", D2_ReportAssertMessage, "Achievement table hasn't been registered. Cannot NotifyWaypointVisited."))
    {
        return;
    }
    unsigned char nLocal1 = 0;
    unsigned char nLocal2 = 0;
    int nLocal3 = 0;
    for (; nLocal3 < 5 && !nLocal1; ++nLocal3)
    {
        int nLocal4 = 0;
        for (; nLocal4 < 9; ++nLocal4)
        {
            void* pLocal5 = &((Object_1403ACCE0*)DataTablesGetInstance(nArg1))->n100;
            int nLocal6 = ((Object_1403ACCE0_1*)&((Vector_1403B01F0*)pLocal5)->operator[]((long long)nLocal3))->a68[nLocal4];
            if (nLocal6 > 0 && nLocal6 < 138)
            {
                if (nLocal6 == nArg3)
                {
                    sub_000000014199E870(nArg2, 20, nLocal2);
                    nLocal1 = 1;
                    break;
                }
                ++nLocal2;
            }
        }
    }
#line 295 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\AchievementTable.cpp"
    BC_VERIFY_WITH(nLocal1, "found", "\"Waypoint wasn't found for levelId %d.\"", sub_00000001403AE080, "Waypoint wasn't found for levelId %d.", &nArg3);
}
