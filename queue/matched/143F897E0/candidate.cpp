// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_00000001406088E0(D2AssertSite*, const char*, ...);   // 0x00000001406088E0
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001406088E0(&site, message); }() && (__debugbreak(), 0))))

bool sub_00000001406565B0(D2AssertSite*, const char*, ...);   // 0x00000001406565B0
#define D2_ASSERT_TEXT_MESSAGE_sub_00000001406565B0(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001406565B0(&site, message); }() && (__debugbreak(), 0))))

bool sub_0000000140529370(D2AssertSite*, const char*, ...);   // 0x0000000140529370
#define D2_ASSERT_TEXT_MESSAGE_sub_0000000140529370(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140529370(&site, message); }() && (__debugbreak(), 0))))

bool sub_00000001406990C0(D2AssertSite*, const char*, ...);   // 0x00000001406990C0
#define D2_ASSERT_TEXT_MESSAGE_sub_00000001406990C0(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001406990C0(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct Object_1409F4B40;
struct UNIT;
struct Object_143F897E0;
struct Object_143F897E0_1;
struct Object_143F897E0_2;
struct Value_140A6B060
{
    Value_140A6B060(void*);   // 0x0000000140A6B060
    // iblis: differs a constructor
    ~Value_140A6B060();   // 0x000000014074B9E0
    // iblis: differs a destructor
    void* _unk0x00[4];
};
struct Value_140A6AF80
{
    Value_140A6AF80(void*, void*);   // 0x0000000140A6AF80
    // iblis: differs a constructor
    ~Value_140A6AF80();   // 0x000000014074B9E0
    // iblis: differs a destructor
    void* _unk0x00[3];
};
struct Object_143F897E0
{
    void* _unk0x00[3];
};
struct Object_143F897E0_1
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_143F897E0_2
{
    int n00;                            // 0x00
};

struct Temp_14074B9E0
{
    ~Temp_14074B9E0();   // 0x000000014074B9E0
    void* _unk0x00[1];
};
int sub_0000000140367E00();   // 0x0000000140367E00
void* sub_000000014039C750(int, int);   // 0x000000014039C750
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void* sub_00000001403BE3A0(void*, void*);   // 0x00000001403BE3A0
void sub_0000000140481FD0(unsigned char, int, int, int, int);   // 0x0000000140481FD0
void* sub_0000000140560D50(void*);   // 0x0000000140560D50
void* sub_0000000140561410(void*);   // 0x0000000140561410
bool sub_0000000140746520();   // 0x0000000140746520
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
int sub_00000001409FF0E0(void*);   // 0x00000001409FF0E0
int sub_0000000140A6ABF0(int*);   // 0x0000000140A6ABF0
void sub_0000000143F8ABA0(void*, void*);   // 0x0000000143F8ABA0

// 0x0000000143F897E0
int sub_0000000143F897E0(void* pArg1, int nArg2)
{
    if (nArg2 <= 0)
    {
        return 2;
    }
    int nLocal2;
    if (nArg2 > (nLocal2 = StatsGetCurrentStat(sub_000000014039CEC0(sub_0000000140367E00()), 14, 0)))
    {
        return 1;
    }
    void* pLocal3 = sub_000000014039CEC0(sub_0000000140367E00());
    Object_143F897E0 tLocal5;
    void* pLocal4 = (sub_0000000143F8ABA0(&tLocal5, (void*)&(sub_0000000140746520() ? *(const Value_140A6B060*)(void*)&(const Value_140A6B060&)Value_140A6B060(UNITS_GetInventory((Object_1409F4B40*)pLocal3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\DropGoldModal.cpp", 264)) : *(const Value_140A6B060*)(void*)&(const Value_140A6AF80&)Value_140A6AF80(UNITS_GetInventory((Object_1409F4B40*)pLocal3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\DropGoldModal.cpp", 265), pLocal3))), &tLocal5);
    Object_143F897E0_1* pLocal6 = (Object_143F897E0_1*)sub_0000000140560D50(pLocal4);
    for (; pLocal6 != sub_0000000140561410(pLocal4); pLocal6 = (Object_143F897E0_1*)(&pLocal6->n08))
    {
        void* stashUnit = sub_000000014039C750(sub_0000000140A6ABF0((int*)pLocal6->p00), 0);
#line 271 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\DropGoldModal.cpp"
        D2_ASSERT_TEXT_MESSAGE(stashUnit, "stashUnit != nullptr", "Unable to retrive unit for shared stash.");
        int nLocal8 = StatsGetCurrentStat((UNIT*)stashUnit, 15, 0);
        int nLocal9 = sub_00000001409FF0E0(stashUnit) - nLocal8;
        if (nLocal9 <= 0)
        {
#line 277 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\DropGoldModal.cpp"
            D2_ASSERT_TEXT_MESSAGE_sub_00000001406565B0(!nLocal9, "maxDropAmount == 0", "Max drop amount was negative.");
            continue;
        }
        int nLocal10 = ((Object_143F897E0_2*)sub_00000001403BE3A0(&nArg2, &nLocal9))->n00;
        int nLocal11 = -nLocal10;
        sub_0000000140481FD0(39, UnitGetIdEx((UNIT*)stashUnit, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\DropGoldModal.cpp", 282), nLocal8, nLocal2, nLocal11);
        nLocal2 -= nLocal10;
        nArg2 -= nLocal10;
#line 287 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\DropGoldModal.cpp"
        D2_ASSERT_TEXT_MESSAGE_sub_0000000140529370(nLocal2 >= 0 && nArg2 >= 0, "playerGold >= 0 && totalDepositAmount >= 0", "Too much gold deposited into the bank.");
        if (!nArg2)
        {
            break;
        }
    }
#line 296 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\DropGoldModal.cpp"
    D2_ASSERT_TEXT_MESSAGE_sub_00000001406990C0(!nArg2, "totalDepositAmount == 0", "Not all gold was deposited.");
    int nLocal1 = 0;
    ((Temp_14074B9E0*)(&tLocal5))->Temp_14074B9E0::~Temp_14074B9E0();
    return nLocal1;
}
