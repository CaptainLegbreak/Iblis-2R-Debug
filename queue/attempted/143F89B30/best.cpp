// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"
#include <initializer_list>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_0000000140F9C0B0(D2AssertSite*, const char*, ...);   // 0x0000000140F9C0B0
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140F9C0B0(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct Object_1409F4B40;
struct UNIT;
struct Object_143F89B30;
struct Object_143F89B30_1;
struct Object_143F89B30_2;
struct Value_140A6B060
{
    Value_140A6B060(void*);   // 0x0000000140A6B060
    // iblis: differs a constructor
    ~Value_140A6B060();   // 0x000000014074B9E0
    // iblis: differs a destructor
    void* _unk0x00;
    char _unk0x08[16];
};
struct Value_140A6AF80
{
    Value_140A6AF80(void*, void*);   // 0x0000000140A6AF80
    // iblis: differs a constructor
    ~Value_140A6AF80();   // 0x000000014074B9E0
    // iblis: differs a destructor
    void* _unk0x00;
    char _unk0x08[16];
};
struct Object_143F89B30
{
    long long _unk0x00[3];
};
struct Object_143F89B30_1
{
    void* _unk0x00[2];
};
struct Object_143F89B30_2
{
    void* p00;                          // 0x00
};

struct Temp_14074B9E0
{
    ~Temp_14074B9E0();   // 0x000000014074B9E0
    void* _unk0x00[1];
};
int sub_0000000140367E00();   // 0x0000000140367E00
void* sub_000000014039C750(int, int);   // 0x000000014039C750
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void sub_0000000140481FD0(unsigned char, int, int, int, int);   // 0x0000000140481FD0
bool sub_0000000140746520();   // 0x0000000140746520
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
int sub_0000000140A000F0(UNIT*);   // 0x0000000140A000F0
int sub_0000000140A6ABF0(int*);   // 0x0000000140A6ABF0
bool sub_0000000143F8A3B0(void*, void*);   // 0x0000000143F8A3B0
int sub_0000000143F8AA20(std::initializer_list<int>);   // 0x0000000143F8AA20
// iblis: differs a list of elements is passed
void sub_0000000143F8ABA0(void*, void*);   // 0x0000000143F8ABA0
void* sub_0000000143F8AD60(void*);   // 0x0000000143F8AD60
void sub_0000000143F8ADA0(void*);   // 0x0000000143F8ADA0
void sub_0000000143F8B240(void*, void*);   // 0x0000000143F8B240
void* sub_0000000143F8B290(void*, void*);   // 0x0000000143F8B290

// 0x0000000143F89B30
void sub_0000000143F89B30(void* pArg1, int nArg2)
{
    if (nArg2 <= 0)
    {
        return;
    }
    int nLocal1 = StatsGetCurrentStat(sub_000000014039CEC0(sub_0000000140367E00()), 14, 0);
    void* pLocal2 = sub_000000014039CEC0(sub_0000000140367E00());
    Object_143F89B30 tLocal4;
    void* pLocal3 = (sub_0000000143F8ABA0(&tLocal4, (void*)&(sub_0000000140746520() ? *(const Value_140A6B060*)(void*)&(const Value_140A6B060&)Value_140A6B060(UNITS_GetInventory((Object_1409F4B40*)pLocal2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\DropGoldModal.cpp", 313)) : *(const Value_140A6B060*)(void*)&(const Value_140A6AF80&)Value_140A6AF80(UNITS_GetInventory((Object_1409F4B40*)pLocal2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\DropGoldModal.cpp", 314), pLocal2))), &tLocal4);
    void* pLocal5;
    sub_0000000143F8B240(pLocal3, &pLocal5);
    Object_143F89B30_1 tLocal6;
    for (; sub_0000000143F8A3B0(&pLocal5, sub_0000000143F8B290(pLocal3, &tLocal6)); sub_0000000143F8ADA0(&pLocal5))
    {
        void* stashUnit = sub_000000014039C750(sub_0000000140A6ABF0((int*)((Object_143F89B30_2*)sub_0000000143F8AD60(&pLocal5))->p00), 0);
#line 320 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\DropGoldModal.cpp"
        D2_ASSERT_TEXT_MESSAGE(stashUnit, "stashUnit != nullptr", "Unable to retrive unit for shared stash");
        int nLocal8 = StatsGetCurrentStat((UNIT*)stashUnit, 15, 0);
        int nLocal9 = sub_0000000140A000F0((UNIT*)pLocal2) - nLocal1;
        if (nLocal8 <= 0 || nLocal9 <= 0)
        {
            continue;
        }
        int nLocal10 = sub_0000000143F8AA20(std::initializer_list<int>{ nArg2, nLocal8, nLocal9 });
        int nLocal11 = nLocal10 - 1;
        sub_0000000140481FD0(39, UnitGetIdEx((UNIT*)stashUnit, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\DropGoldModal.cpp", 330), nLocal8, nLocal1, nLocal11);
        nLocal1 += nLocal10;
        nArg2 -= nLocal10;
        if (!nArg2 || nLocal10 == nLocal9)
        {
            break;
        }
    }
    ((Temp_14074B9E0*)(&tLocal4))->Temp_14074B9E0::~Temp_14074B9E0();
}
