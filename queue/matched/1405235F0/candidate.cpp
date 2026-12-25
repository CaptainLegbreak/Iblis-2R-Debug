// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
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

#define D2_CAPTURES(...) __VA_ARGS__
// A check whose report gets members of the objects it speaks of, or values worked out from them.
#define BC_VERIFY_HAND(expr, captures, text, message, report, ...) \
    ((expr) || ([D2_CAPTURES captures](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return report((D2AssertSite*)&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

#define BC_VERIFY_SAY(expr, captures, text, message, ...) \
    ((expr) || ([D2_CAPTURES captures](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        __VA_ARGS__ }() && (__debugbreak(), 0)))

enum class E8 : unsigned char {};
struct D2AssertSite;
struct Element_1405319C0;
struct Element_140531BC0;
struct Object_140355A80;
struct Object_140356B90;
struct Object_140522C80;
struct Object_140523CE0;
struct Object_140523E10;
struct Object_140525A80;
struct TargetingController;
struct UNIT;
struct Unk_14010F420_UI;
struct Object_1405235F0;
struct Object_1405235F0_1;
struct Object_1405235F0_2;
struct Object_1405235F0_3;
struct Object_1405235F0_4;
struct Object_1405235F0
{
    char _unk0x00[0x1950];
    unsigned char n1950;                // 0x1950
    char _unk0x1951[0xD97];
    unsigned char n26E8;                // 0x26E8
};
struct Object_1405235F0_1
{
    char _unk0x00[0x1C];
    int n1C;                            // 0x1C
    unsigned char n20;                  // 0x20
    char _unk0x21[0x3];
    int n24;                            // 0x24
    char _unk0x28[0x20];
    int n48;                            // 0x48
};
struct Object_1405235F0_2
{
    Object_1405235F0_2() = default;
    Object_1405235F0_2(int, int, int);
    long long _unk0x00[17];
};
struct Object_1405235F0_3
{
    long long _unk0x00[36];
};
struct Object_1405235F0_4
{
    int n00;                            // 0x00
};

struct Array_1405319C0
{
    Element_1405319C0& operator[](unsigned long long);   // 0x00000001405319C0
    void* _unk0x00[1];
};
struct Vector_140531BC0
{
    Element_140531BC0& operator[](unsigned long long);   // 0x0000000140531BC0
    void* _unk0x00[1];
};
extern int gfGameRunning;   // 0x0000000149D2BB08
bool sub_0000000140336790();   // 0x0000000140336790
void* sub_0000000140355A80(Object_140355A80*, Object_1405235F0_2, Object_1405235F0_2);   // 0x0000000140355A80
// iblis: differs a struct is passed by value
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
Object_1405235F0_2 sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
// iblis: differs it hands back a struct
void sub_00000001403681C0(int);   // 0x00000001403681C0
int sub_00000001403681E0();   // 0x00000001403681E0
unsigned short sub_00000001403682C0();   // 0x00000001403682C0
int sub_0000000140369110();   // 0x0000000140369110
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
unsigned char sub_00000001404032B0(int);   // 0x00000001404032B0
void sub_0000000140403610(int, bool);   // 0x0000000140403610
void common_flush_all(bool);   // 0x00000001404061A0
void sub_0000000140406430(E8);   // 0x0000000140406430
bool sub_000000014040C970(void*, void*);   // 0x000000014040C970
void sub_0000000140412150(unsigned char);   // 0x0000000140412150
void sub_0000000140488F20(int, void*);   // 0x0000000140488F20
void sub_0000000140489010(int);   // 0x0000000140489010
void sub_00000001404CFFE0(unsigned char);   // 0x00000001404CFFE0
bool sub_00000001404D1630(int);   // 0x00000001404D1630
bool sub_0000000140522C80(Object_140522C80*, int, int);   // 0x0000000140522C80
void sub_0000000140523CE0(Object_140523CE0*, unsigned int);   // 0x0000000140523CE0
void sub_0000000140523E10(Object_140523E10*, unsigned int, void*, unsigned short, unsigned char);   // 0x0000000140523E10
void sub_0000000140525A80(Object_140525A80*, int, unsigned char*);   // 0x0000000140525A80
bool sub_00000001405294C0(D2AssertSite*, const char*, const void*);   // 0x00000001405294C0
// iblis: differs the variables are handed on by their address
void* sub_00000001405E4FF0(TargetingController*, int);   // 0x00000001405E4FF0
bool sub_00000001406BD750();   // 0x00000001406BD750
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
namespace UISystem { 
void Broadcast(void*);   // 0x000000014158E890
}
namespace UISystem { 
Unk_14010F420_UI* GetPropertyStore();   // 0x000000014158F860
}

struct Object_140531D80_1;
struct Object_140531D80_2;
struct Object_140531D80_1
{
    char _unk0x00[0x26E8];
    unsigned char n26E8;                // 0x26E8
};
struct Object_140531D80_2
{
    char _unk0x00[0x24];
    int n24;                            // 0x24
};
bool sub_000000014052A140(void*, void*, void*, void*);   // 0x000000014052A140
// iblis: differs what a check hands on is known by its address here
struct Object_1405329C0_1;
struct Object_1405329C0_2;
struct Object_1405329C0_1
{
    char _unk0x00[0x26E8];
    unsigned char n26E8;                // 0x26E8
};
struct Object_1405329C0_2
{
    char _unk0x00[0x24];
    int n24;                            // 0x24
};

// 0x00000001405235F0
bool sub_00000001405235F0(Object_1405235F0* pArg1, unsigned int nArg2, int nArg3, unsigned char nArg4)
{
    if (!nArg4 && !sub_0000000140522C80((Object_140522C80*)pArg1, nArg2, nArg3))
    {
        return true;
    }
    void* pLocal1 = &pArg1->n1950;
    Object_1405235F0_1* pLocal2 = (Object_1405235F0_1*)&((Array_1405319C0*)pLocal1)->operator[]((unsigned long long)nArg2);
#line 1469 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\ControllerManager.cpp"
    if (!BC_VERIFY_VALUE_WITH(pLocal2->n1C != -1, "(controllerUser.controllerActiveSkillButton != SKILL_BUTTON_NONE)", "\"An invalid skill button is trying to be used %i\"", sub_00000001405294C0, "An invalid skill button is trying to be used %i", &nArg3))
    {
        return true;
    }
#line 1474 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\ControllerManager.cpp"
    if (!BC_VERIFY_VALUE_WITH(pLocal2->n1C == nArg3, "(controllerUser.controllerActiveSkillButton == eSkillButton)", "\"An invalid skill button is trying to be used %i\"", sub_00000001405294C0, "An invalid skill button is trying to be used %i", &nArg3))
    {
        return false;
    }
    sub_0000000140489010(nArg2);
    if (!gfGameRunning)
    {
        return false;
    }
    unsigned char nLocal3 = 0;
    switch (pLocal2->n24)
    {
    case -1:
    {
        if (nArg4)
        {
            sub_0000000140523CE0((Object_140523CE0*)pArg1, nArg2);
        }
        nLocal3 = 1;
        break;
    }
    case 360:
    {
        if (nArg4)
        {
            sub_0000000140523CE0((Object_140523CE0*)pArg1, nArg2);
                Object_1405235F0_3 tLocal4;
            UISystem::Broadcast(sub_0000000140355A80((Object_140355A80*)(&tLocal4), sub_000000014035B680_Arg((void*)"EmoteWheelPanelMessage", (void*)22), sub_000000014035B680_Arg((void*)"Activate", (void*)8)));
            sub_0000000140356B90((Object_140356B90*)(&tLocal4));
        }
        nLocal3 = 1;
        break;
    }
    case 361:
    {
        if (nArg4)
        {
            sub_0000000140523CE0((Object_140523CE0*)pArg1, nArg2);
            void* pLocal5 = UISystem::GetPropertyStore();
            sub_00000001404CFFE0((unsigned char)sub_000000014040C970(pLocal5, (void*)0xF2D7CF8E9CC08212ULL));
        }
        nLocal3 = 1;
        break;
    }
    case 362:
    {
        if (nArg4)
        {
            sub_0000000140523CE0((Object_140523CE0*)pArg1, nArg2);
            sub_0000000140403610(10, 0);
            if (!sub_00000001404032B0(10))
            {
                sub_0000000140412150(0);
            }
        }
        nLocal3 = 1;
        break;
    }
    case 363:
    {
        if (nArg4)
        {
            sub_0000000140523CE0((Object_140523CE0*)pArg1, nArg2);
            sub_0000000140406430((E8)sub_00000001406BD750());
        }
        else
        {
            common_flush_all(sub_00000001406BD750());
        }
        nLocal3 = 1;
        break;
    }
    case 364:
    {
        if (nArg4)
        {
            sub_0000000140523CE0((Object_140523CE0*)pArg1, nArg2);
            sub_00000001403681C0(!sub_00000001403681E0());
        }
        nLocal3 = 1;
    }
    }
    if (nLocal3)
    {
        return true;
    }
    void* pLocal6 = sub_000000014039CEC0(nArg2);
    if (!UnitGetType((UNIT*)pLocal6))
    {
        unsigned short nLocal7 = sub_00000001403682C0();
        void* pLocal8 = pArg1;
        void* pLocal9 = sub_00000001405E4FF0((TargetingController*)pLocal8, nArg2);
        sub_0000000140525A80((Object_140525A80*)pArg1, nArg2, (unsigned char*)(&nLocal7));
        void* pLocal10 = &pArg1->n26E8;
        bool nLocal11 = ((Object_1405235F0_4*)&((Vector_140531BC0*)pLocal10)->operator[]((long long)pLocal2->n24))->n00 != 4 || pLocal9;
        int nLocal12 = 0;
        if (sub_0000000140336790())
        {
            void* pLocal13 = &pArg1->n26E8;
            nLocal12 = ((Object_1405235F0_4*)&((Vector_140531BC0*)pLocal13)->operator[]((long long)pLocal2->n24))->n00;
        }
        if (!nArg4)
        {
            if (!sub_0000000140336790() && pLocal9)
            {
                sub_0000000140488F20(nArg2, pLocal9);
            }
            switch (nLocal12)
            {
            default:
#line 1594 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\ControllerManager.cpp"
                BC_VERIFY_SAY(false, (&c0 = *(Object_140531D80_2*)pLocal2, &c1 = *(Object_140531D80_1*)pArg1), "false", "\"The skill %i is set to an invalid usageType value %i. Defaulting to the default usage type.\"", void* pLocal1 = &(&c1)->n26E8; void* pLocal2 = &((Vector_140531BC0*)pLocal1)->operator[]((long long)(&c0)->n24); void* pLocal3 = &(&c0)->n24; return sub_000000014052A140(&site, (void*)"The skill %i is set to an invalid usageType value %i. Defaulting to the default usage type.", pLocal3, pLocal2););
            case 0:
            case 3:
            case 4:
                if (nLocal11)
                {
                    sub_0000000140523E10((Object_140523E10*)pArg1, nArg2, pLocal6, nLocal7, nArg4);
                }
                pLocal2->n48 = sub_0000000140369110();
                break;
            case 1:
            case 2:
            case 5:
                pLocal2->n20 = (unsigned char)sub_00000001404D1630(pLocal2->n1C);
                pLocal2->n48 = sub_0000000140369110();
            }
        }
        else
        {
            switch (nLocal12)
            {
            case 1:
            case 2:
            case 5:
                sub_0000000140523E10((Object_140523E10*)pArg1, nArg2, pLocal6, nLocal7, nArg4);
                break;
            default:
#line 1623 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\ControllerManager.cpp"
                BC_VERIFY_SAY(false, (&c0 = *(Object_1405329C0_2*)pLocal2, &c1 = *(Object_1405329C0_1*)pArg1), "false", "\"The skill %i is set to an invalid usageType value %i. Defaulting to the default usage type.\"", void* pLocal1 = &(&c1)->n26E8; void* pLocal2 = &((Vector_140531BC0*)pLocal1)->operator[]((long long)(&c0)->n24); void* pLocal3 = &(&c0)->n24; return sub_000000014052A140(&site, (void*)"The skill %i is set to an invalid usageType value %i. Defaulting to the default usage type.", pLocal3, pLocal2););
            case 0:
            case 3:
            case 4:
                sub_0000000140523CE0((Object_140523CE0*)pArg1, nArg2);
            }
        }
    }
    return true;
}
