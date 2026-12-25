// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

// The check that stays in every build: the same record under another title, and 2 where an assert has true.
struct VerifySite { const char* szFile; int nLine; const char* szMessage; const char* szTitle; const char* szExpression; unsigned char nKind; };
#define BC_VERIFY_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0))))

struct Object_1409F4B40;
struct UNIT;

extern int g_0000000149D5F8BC;   // 0x0000000149D5F8BC
extern int g_0000000149D5F968;   // 0x0000000149D5F968
extern int g_0000000149D5F96C;   // 0x0000000149D5F96C
extern void* g_0000000149D5F970;   // 0x0000000149D5F970
int sub_0000000140367E00();   // 0x0000000140367E00
void* sub_000000014039C750(int, int);   // 0x000000014039C750
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
bool sub_00000001404035B0(int, unsigned char);   // 0x00000001404035B0
// iblis: differs the result is used here
void MSG_SendTwoDwords(unsigned char, int, int);   // 0x0000000140481F00
void sub_00000001404BD0C0();   // 0x00000001404BD0C0
void sub_00000001404BD9A0(int);   // 0x00000001404BD9A0
void sub_00000001404BD9C0(void*);   // 0x00000001404BD9C0
void sub_00000001404BD9E0(unsigned short);   // 0x00000001404BD9E0
void sub_00000001404BDA00(unsigned char);   // 0x00000001404BDA00
void StopByKey_140178AF0(void*);   // 0x0000000140601A30
void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40

// 0x00000001404BB8A0
bool sub_00000001404BB8A0(unsigned char nArg1)
{
    if (g_0000000149D5F96C)
    {
        if (g_0000000149D5F970)
        {
            StopByKey_140178AF0(g_0000000149D5F970);
            g_0000000149D5F970 = 0;
        }
        g_0000000149D5F96C = 0;
    }
    sub_00000001404BDA00(nArg1);
    void* pLocal1 = sub_000000014039C750(g_0000000149D5F8BC, 1);
    if ((pLocal1 && !UNITS_GetInventory((Object_1409F4B40*)pLocal1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\npcmenu.cpp", 0x80A)) || !pLocal1)
    {
        sub_00000001404BD0C0();
        return true;
    }
    sub_00000001404BD9A0(2);
    g_0000000149D5F968 = 0;
#line 2067 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\npcmenu.cpp"
    BC_VERIFY_TEXT((sub_00000001404035B0(11, 0) || "could not activate buy sell interface"), "\"could not activate buy sell interface\"");
    MSG_SendTwoDwords(56, 1, g_0000000149D5F8BC);
    sub_00000001404BD9C0(sub_000000014039CEC0(sub_0000000140367E00()));
    sub_00000001404BD9E0(0);
    return true;
}
