// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_000000014040C4B0(D2AssertSite*, const char*);   // 0x000000014040C4B0
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_000000014040C4B0(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct Object_140355A80;
struct Object_140356B90;
struct Object_14158E890_2;
struct UNIT;
struct Object_1404094D0;
struct Object_1404094D0_1;
struct Object_1404094D0
{
    Object_1404094D0() = default;
    Object_1404094D0(int, int, int);
    long long _unk0x00[17];
};
struct Object_1404094D0_1
{
    long long _unk0x00[36];
};

extern char g_0000000149951010[];   // 0x0000000149951010
extern int gfGameRunning;   // 0x0000000149D2BB08
extern int g_0000000149D2BB10;   // 0x0000000149D2BB10
extern unsigned char g_0000000149D3B130[];   // 0x0000000149D3B130
int sub_0000000140348600();   // 0x0000000140348600
void sub_0000000140348640();   // 0x0000000140348640
void sub_0000000140348680(int);   // 0x0000000140348680
void* sub_0000000140355A80(Object_140355A80*, Object_1404094D0, Object_1404094D0);   // 0x0000000140355A80
// iblis: differs a struct is passed by value
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
Object_1404094D0 sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
// iblis: differs it hands back a struct
int sub_0000000140367E00();   // 0x0000000140367E00
void sub_0000000140368D20();   // 0x0000000140368D20
void* sub_0000000140390D80(void*, void*);   // 0x0000000140390D80
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void sub_000000014039EC20(UNIT*);   // 0x000000014039EC20
unsigned char sub_00000001404032B0(int);   // 0x00000001404032B0
void sub_00000001404035E0(int, unsigned char);   // 0x00000001404035E0
int sub_0000000140481B60(unsigned char);   // 0x0000000140481B60
void sub_0000000140482E50();   // 0x0000000140482E50
bool sub_00000001404BA380(int*);   // 0x00000001404BA380
void sub_00000001404BA3C0(int);   // 0x00000001404BA3C0
bool sub_00000001405F9E30();   // 0x00000001405F9E30
bool sub_000000014069F010();   // 0x000000014069F010
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
namespace UISystem { 
void Broadcast(Object_14158E890_2*);   // 0x000000014158E890
}
void* GetPanel(void*);   // 0x000000014158F760

// 0x00000001404094D0
bool sub_00000001404094D0(int nArg1, int nArg2, unsigned char nArg3)
{
    if (!nArg2 || (nArg2 == 2 && !sub_00000001404032B0(nArg1)))
    {
        if ((nArg1 == 5 || nArg1 == 9) && sub_000000014069F010() && nArg1 == 5 && !sub_00000001404032B0(23))
        {
            return false;
        }
        if (nArg1 == 9)
        {
            void* pLocal1 = sub_000000014039CEC0(sub_0000000140367E00());
            if (!pLocal1)
            {
                return false;
            }
            if (!UnitGetType((UNIT*)pLocal1) && UnitGetMode((UNIT const*)pLocal1) == 17)
            {
                if (nArg3)
                {
#line 2713 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\ui.cpp"
                    D2_ASSERT_TEXT_MESSAGE(GetPanel((void*)"YouDiedModal"), "UISystem::GetPanel(\"YouDiedModal\")", "You died, but the death screen isn't open");
                    Object_1404094D0_1 tLocal3;
                    void* pLocal2 = sub_0000000140355A80((Object_140355A80*)(&tLocal3), sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"ClosePanel", (void*)10));
                    UISystem::Broadcast((Object_14158E890_2*)sub_0000000140390D80(pLocal2, (void*)"YouDiedModal"));
                    sub_0000000140356B90((Object_140356B90*)(&tLocal3));
                    if (sub_0000000140348600())
                    {
                        sub_0000000140482E50();
                        gfGameRunning = 0;
                        g_0000000149D2BB10 = 0;
                        sub_0000000140348640();
                        sub_0000000140348680(0);
                        sub_0000000140368D20();
                    }
                    else
                    {
                        sub_000000014039EC20((UNIT*)pLocal1);
                        sub_0000000140481B60(63);
                    }
                }
                return false;
            }
        }
        if (sub_00000001405F9E30() && nArg1 != 10 && nArg1 != 18 && nArg1 != 16 && nArg1 != 6 && nArg1 != 7)
        {
            return false;
        }
        int nLocal4 = 0;
        for (; (unsigned long long)(long long)nLocal4 < 32; ++nLocal4)
        {
            if (((unsigned char*)g_0000000149D3B130)[nLocal4])
            {
                void* pLocal5 = (void*)((long long*)g_0000000149951010)[nLocal4];
                switch (((int*)pLocal5)[nArg1])
                {
                case 4:
                    int nLocal6;
                    if (nArg3 && sub_00000001404BA380(&nLocal6))
                    {
                        sub_00000001404BA3C0(nLocal6);
                    }
                    break;
                case 0:
                    break;
                case 1:
                    if (nArg3)
                    {
                        sub_00000001404035E0(nLocal4, 0);
                    }
                    break;
                case 2:
                    return false;
                case 3:
                default:
                    if (nArg3) {}
                    return false;
                }
            }
        }
    }
    return true;
}
