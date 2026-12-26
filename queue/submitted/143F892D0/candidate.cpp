// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_CAPTURES(...) __VA_ARGS__
// What a report shows of an object.
struct Reported
{
    char aUnknown00[1288];
    char n508;
};

// A check whose report gets members of the objects it speaks of, or values worked out from them.
#define BC_ASSERT_HAND(expr, captures, text, message, report, ...) \
    ((expr) || ([D2_CAPTURES captures](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_0000000140558300(D2AssertSite*, const char*, ...);   // 0x0000000140558300
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140558300(&site, message); }() && (__debugbreak(), 0))))

bool sub_000000014040C380(D2AssertSite*, const char*, ...);   // 0x000000014040C380
#define D2_ASSERT_TEXT_MESSAGE_sub_000000014040C380(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_000000014040C380(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct Object_1409F4B40;
struct Object_140FC3390;
struct UNIT;
struct Unk_14010F420_UI;
struct Object_143F892D0;
struct Object_143F892D0_2;
struct Value_140A6B060
{
    Value_140A6B060(void*);   // 0x0000000140A6B060
    // iblis: differs a constructor
    ~Value_140A6B060();   // 0x000000014074B9E0
    // iblis: differs a destructor
    void* _unk0x00[3];
};
struct Value_140A6AF80
{
    Value_140A6AF80(void*, void*);   // 0x0000000140A6AF80
    // iblis: differs a constructor
    ~Value_140A6AF80();   // 0x000000014074B9E0
    // iblis: differs a destructor
    void* _unk0x00[3];
};
struct Object_143F892D0
{
    char _unk0x00[0x508];
    int n508;                           // 0x508
    int n50C;                           // 0x50C
    void* p510;                         // 0x510
};
struct Object_143F892D0_2
{
    int n00;                            // 0x00
};

struct Gold_143F8ABA0
{
    Gold_143F8ABA0(void*);   // 0x0000000143F8ABA0
    // iblis: differs a constructor
    ~Gold_143F8ABA0();   // 0x000000014074B9E0
    void* _unk0x00[3];
};
extern int g_0000000149E80F18;   // 0x0000000149E80F18
int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void* sub_00000001403BE3A0(void*, void*);   // 0x00000001403BE3A0
void MSG_SendTwoDwords(unsigned char, int, int);   // 0x0000000140481F00
void sub_0000000140481FD0(unsigned char, int, int, int, int);   // 0x0000000140481FD0
int sub_00000001405525B0(void*);   // 0x00000001405525B0
bool sub_000000014055F850(void*, void*);   // 0x000000014055F850
void* sub_0000000140601530(int, UNIT*, int, int, unsigned char);   // 0x0000000140601530
void sub_00000001406A4FE0(int);   // 0x00000001406A4FE0
bool sub_0000000140746520();   // 0x0000000140746520
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
int sub_00000001409FF0E0(void*);   // 0x00000001409FF0E0
int sub_00000001409FF100(void*);   // 0x00000001409FF100
int sub_0000000140A000F0(UNIT*);   // 0x0000000140A000F0
int sub_0000000140FAF850(void*, void*);   // 0x0000000140FAF850
void* sub_0000000140FC3390(Object_140FC3390*);   // 0x0000000140FC3390
namespace UISystem { 
Unk_14010F420_UI* GetPropertyStore();   // 0x000000014158F860
}
int sub_0000000143F897E0(void*, int);   // 0x0000000143F897E0
void sub_0000000143F89B30(void*, int);   // 0x0000000143F89B30
bool sub_0000000143F8A4A0(D2AssertSite*, const char*, const void*);   // 0x0000000143F8A4A0
// iblis: differs the variables are handed on by their address

// 0x0000000143F892D0
void sub_0000000143F892D0(Object_143F892D0* pArg1)
{
    void* pLocal1 = sub_0000000140FC3390((Object_140FC3390*)pArg1->p510);
    int nLocal2 = 0;
    int nLocal3 = sub_0000000140FAF850(pLocal1, &nLocal2);
#line 145 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\DropGoldModal.cpp"
    D2_ASSERT_TEXT_MESSAGE(nLocal3 <= pArg1->n50C, "dropGoldAmount <= m_maxGold", "Attempted to drop more gold than the maximum.");
    if (!nLocal3)
    {
        if (pArg1->n508 == 1)
        {
            sub_00000001406A4FE0(nLocal3);
        }
        return;
    }
    switch (pArg1->n508)
    {
    case 0:
    {
        int nLocal4 = nLocal3;
        int nLocal5 = StatsGetCurrentStat(sub_000000014039CEC0(sub_0000000140367E00()), 14, 0);
        MSG_SendTwoDwords(71, nLocal5, nLocal4);
        return;
    }
    case 1:
    {
        sub_00000001406A4FE0(nLocal3);
        if (g_0000000149E80F18)
        {
            int nLocal6 = nLocal3;
            int nLocal7 = StatsGetCurrentStat(sub_000000014039CEC0(sub_0000000140367E00()), 14, 0);
            MSG_SendTwoDwords(71, nLocal7, nLocal6);
        }
        sub_0000000140601530(221, 0, 0, 0, 0);
        return;
    }
    case 2:
    case 3:
    {
        void* pLocal8 = sub_000000014039CEC0(sub_0000000140367E00());
        void* pLocal9 = UISystem::GetPropertyStore();
        unsigned char nLocal10 = (unsigned char)sub_000000014055F850(pLocal9, (void*)0x8D4D18A675312BD4ULL);
        int nLocal11 = StatsGetCurrentStat(sub_000000014039CEC0(sub_0000000140367E00()), 14, 0);
        int nLocal12 = 0;
        if (nLocal10)
        {
            const Gold_143F8ABA0& rGold = Gold_143F8ABA0((void*)&(sub_0000000140746520() ? *(const Value_140A6B060*)(void*)&(const Value_140A6B060&)Value_140A6B060(UNITS_GetInventory((Object_1409F4B40*)pLocal8, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\DropGoldModal.cpp", 183)) : *(const Value_140A6B060*)(void*)&(const Value_140A6AF80&)Value_140A6AF80(UNITS_GetInventory((Object_1409F4B40*)pLocal8, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\DropGoldModal.cpp", 184), pLocal8)));
            nLocal12 = sub_00000001405525B0((void*)&rGold);
        }
        else
        {
            nLocal12 = StatsGetCurrentStat((UNIT*)pLocal8, 15, 0);
        }
#line 192 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\DropGoldModal.cpp"
        D2_ASSERT_TEXT_MESSAGE_sub_000000014040C380(nLocal12 >= 0, "bankGold >= 0", "Bank gold is negative.");
        int nLocal14 = 0;
        if (pArg1->n508 == 2)
        {
            nLocal14 = nLocal10 ? sub_00000001409FF100(pLocal8) - nLocal12 : sub_00000001409FF0E0(pLocal8) - nLocal12;
        }
        else
        {
            if (pArg1->n508 == 3)
            {
                nLocal14 = sub_0000000140A000F0((UNIT*)pLocal8) - nLocal11;
            }
        }
        nLocal3 = ((Object_143F892D0_2*)sub_00000001403BE3A0(&nLocal3, &nLocal14))->n00;
        if (!nLocal3)
        {
            break;
        }
        if (nLocal10)
        {
            if (pArg1->n508 == 2)
            {
                switch (sub_0000000143F897E0(pArg1, nLocal3))
                {
                case 1:
                    sub_0000000140601530(3, 0, 0, 0, 0);
                    return;
                case 2:
                    return;
                }
            }
            else
            {
                if (pArg1->n508 == 3)
                {
                    sub_0000000143F89B30(pArg1, nLocal3);
                }
            }
        }
        else
        {
            sub_0000000140481FD0(39, UnitGetIdEx((UNIT*)pLocal8, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\DropGoldModal.cpp", 237), nLocal12, nLocal11, pArg1->n508 != 2 ? nLocal3 - 1 : -nLocal3);
        }
        sub_0000000140601530(221, 0, 0, 0, 0);
        return;
    }
    default:
#line 243 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\DropGoldModal.cpp"
        BC_ASSERT_HAND(false, (&c0 = *(const Reported*)pArg1), "false", "\"Invalid gold selection mode: %d\"", sub_0000000143F8A4A0, "Invalid gold selection mode: %d", &c0.n508);
    }
}
