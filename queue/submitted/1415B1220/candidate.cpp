// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

// given back by value
// given back by value
struct Result_1415B1220_14041E630
{
    Result_1415B1220_14041E630(int);
    int n00; int n04;
};
struct Result_1415B1220_14041E570
{
    Result_1415B1220_14041E570(int);
    int n00; int n04;
};
struct Part_1415B1220_1_4
{
    int n00; int n04;
};
struct Part_1415B1220_1_C
{
    int n00; int n04;
};
bool sub_00000001404DBFC0(D2AssertSite*, const char*, ...);   // 0x00000001404DBFC0
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001404DBFC0(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct Object_1403916E0_1;
struct Object_14041E570;
struct Object_14041E570_1;
struct Object_14041E630;
struct Object_14041E630_1;
struct Object_1415B1220;
struct Object_1415B1220_1;
struct Object_1415B1220
{
    char _unk0x00[0x52];
    unsigned char n52;                  // 0x52
};
struct Object_1415B1220_1
{
    Object_1415B1220_1() = default; Object_1415B1220_1(int);
    int _unk0x00;
    unsigned char n04;                  // 0x04
    unsigned char _unk0x05;
    unsigned short _unk0x06;
    int _unk0x08;
    unsigned char n0C;                  // 0x0C
};

struct Object_14069E330
{
    void sub_00000001415B0FE0(Object_1403916E0_1*);   // 0x00000001415B0FE0
    void* _unk0x00[1];
};
struct Owner_1415B1220_14041E570
{
    Result_1415B1220_14041E570 sub_000000014041E570();   // 0x000000014041E570
};
struct Owner_1415B1220_14041E630
{
    Result_1415B1220_14041E630 sub_000000014041E630();   // 0x000000014041E630
};
void sub_00000001415B4760(void*, void*);   // 0x00000001415B4760

// 0x00000001415B1220
void sub_00000001415B1220(Object_1415B1220* pArg1, void* pArg2)
{
#line 448 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\Widget.cpp"
    D2_ASSERT_TEXT_MESSAGE(!pArg1->n52, "!m_fitToParent", "Cannot SetScreenRect on a widget whose rect is already managed by fitToParent");
    ((Object_14069E330*)pArg1)->sub_00000001415B0FE0((Object_1403916E0_1*)(void*)&(const Result_1415B1220_14041E570&)((Owner_1415B1220_14041E570*)(pArg2))->sub_000000014041E570());
    sub_00000001415B4760(pArg1, (void*)&(const Result_1415B1220_14041E630&)((Owner_1415B1220_14041E630*)(pArg2))->sub_000000014041E630());
}
