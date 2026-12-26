// iblis: std:c++17
#include "D2Assert.h"
#include <initializer_list>

#define BC_ASSERT_TEXT(expr, text) \
    ((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0)))

struct Range_142DA88C0
{
    Range_142DA88C0(int&&, int&&);   // 0x0000000142DA88C0
    int nMin;                           // 0x00
    int nMax;                           // 0x04
};
struct Threshold_142DA8360
{
    Threshold_142DA8360(int&&, Range_142DA88C0&&);   // 0x0000000142DA8360
    int nLevel;                         // 0x00
    Range_142DA88C0 tRange;             // 0x04
};
struct Hash_142DDB6B0 {};
struct Equal_142DDB6B0 {};
struct Allocator_142DDA600
{
    Allocator_142DDA600();   // 0x0000000142DDA600
};
struct Thresholds_142DDB6B0
{
    Thresholds_142DDB6B0(std::initializer_list<Threshold_142DA8360>, void*, const Hash_142DDB6B0&, const Equal_142DDB6B0&, const Allocator_142DDA600&);   // 0x0000000142DDB6B0
    ~Thresholds_142DDB6B0();   // 0x0000000142DE2B00
    void* _unk0x00[5];
};
struct Iterator_142DDB6B0
{
    void* _unk0x00[3];
};
struct Found_142DE8D80
{
    int nLevel;                         // 0x00
    Range_142DA88C0 tRange;             // 0x04
};
struct Settings_142E0C4A0
{
    char _unk0x00[0x20];
    int n20;                            // 0x20
};
struct Quality_1410249B0
{
    char _unk0x00[0xC8];
    int nC8;                            // 0xC8
};
struct Object_1410249B0;
struct sub_0000000142E707A0_Record;

struct Renderer
{
    static Object_1410249B0* GetInstance();   // 0x0000000142B78350
};
int sub_0000000140875C20();   // 0x0000000140875C20
void* sub_00000001404ED230(const float&, const float&, const float&);   // 0x00000001404ED230
// iblis: differs the records it takes are written out in this unit
void* sub_00000001410249B0(Object_1410249B0*);   // 0x00000001410249B0
sub_0000000142E707A0_Record* sub_0000000142B782F0();   // 0x0000000142B782F0
bool sub_0000000142DE5860(void*, void*);   // 0x0000000142DE5860
bool sub_0000000142DE63B0(void*, void*);   // 0x0000000142DE63B0
void* sub_0000000142DE8D80(void*);   // 0x0000000142DE8D80
void* sub_0000000142E0C4A0(void*);   // 0x0000000142E0C4A0
// iblis: differs the records it takes are written out in this unit
void* sub_0000000142E69BF0(void*, void*);   // 0x0000000142E69BF0
void* sub_0000000142E6A220(void*, void*, void*);   // 0x0000000142E6A220

// 0x0000000142E04860
float sub_0000000142E04860(void* pArg1)
{
    static Thresholds_142DDB6B0 s_thresholds({ { 1, { 1000, 1800 } }, { 2, { 1500, 3500 } }, { 3, { 2000, 7000 } }, { 4, { 3000, 10000 } }, { 5, { sub_0000000140875C20() - 1, sub_0000000140875C20() } } }, (void*)8, Hash_142DDB6B0(), Equal_142DDB6B0(), Allocator_142DDA600());
    Iterator_142DDB6B0 iter;
    sub_0000000142E6A220(&s_thresholds, &iter, &((Quality_1410249B0*)sub_00000001410249B0(Renderer::GetInstance()))->nC8);
    Iterator_142DDB6B0 tEnd;
#line 345 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_manager.cpp"
    BC_ASSERT_TEXT(sub_0000000142DE63B0(&iter, sub_0000000142E69BF0(&s_thresholds, &tEnd)), "iter != s_thresholds.end()");
    Iterator_142DDB6B0 tEnd2;
    if (sub_0000000142DE5860(&iter, sub_0000000142E69BF0(&s_thresholds, &tEnd2)))
    {
        return 0.0f;
    }
    Range_142DA88C0 tRange = ((Found_142DE8D80*)sub_0000000142DE8D80(&iter))->tRange;
    int nCount = ((Settings_142E0C4A0*)sub_0000000142E0C4A0(sub_0000000142B782F0()))->n20;
    return *(float*)sub_00000001404ED230((float)(nCount - tRange.nMin) / (tRange.nMax - tRange.nMin), 0.0f, 1.0f);
}
