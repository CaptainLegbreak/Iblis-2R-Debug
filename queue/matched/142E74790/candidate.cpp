// iblis: std:c++17
#include "D2Assert.h"
#include <initializer_list>

bool sub_000000014040C380(void*, void*, ...);   // 0x000000014040C380
// iblis: differs written with the types the calls show
#define BC_ASSERT_TEXT(expr, text, ...) \
    ((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "\"" __VA_ARGS__ "\"", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_000000014040C380(&site, (void*)__VA_ARGS__); }() && (__debugbreak(), 0)))

struct Lods_142E7A2E0
{
    Lods_142E7A2E0(int&&, int&&);   // 0x0000000142E7A2E0
    int nLow;                           // 0x00
    int nHigh;                          // 0x04
};
struct LodSet_142E7A420
{
    LodSet_142E7A420(Lods_142E7A2E0&&, Lods_142E7A2E0&&);   // 0x0000000142E7A420
    // iblis: differs the class's own constructor
    Lods_142E7A2E0 t00;                 // 0x00
    Lods_142E7A2E0 t08;                 // 0x08
};
enum class Quality : unsigned char { Low, Medium, High, Highest };
struct Entry_142E79F20
{
    Entry_142E79F20(Quality&&, LodSet_142E7A420&&);   // 0x0000000142E79F20
    // iblis: differs the class's own constructor
    Quality eQuality;                   // 0x00
    LodSet_142E7A420 tLods;             // 0x04
};
struct Compare_142E7ED50 {};
struct Allocator_142E7E930
{
    Allocator_142E7E930();   // 0x0000000142E7E930
};
struct Iterator_142E7FCB0
{
    bool operator!=(const Iterator_142E7FCB0&) const;   // 0x0000000142E7FCB0
    Entry_142E79F20* operator->() const;   // 0x0000000142E7FF70
    void* p00;                          // 0x00
};
struct Map_142E7ED50
{
    Map_142E7ED50(std::initializer_list<Entry_142E79F20>, const Compare_142E7ED50& = Compare_142E7ED50(), const Allocator_142E7E930& = Allocator_142E7E930());   // 0x0000000142E7ED50
    ~Map_142E7ED50();   // 0x0000000142E7F820
    Iterator_142E7FCB0 sub_0000000142E846B0(const Quality&);   // 0x0000000142E846B0
    Iterator_142E7FCB0 sub_0000000142E84200();   // 0x0000000142E84200
    void* _unk0x00[2];
};

bool sub_00000001403EBA40(int);   // 0x00000001403EBA40

// 0x0000000142E74790
bool sub_0000000142E74790(Quality eQuality, bool bHigh, int nWidth)
{
    static Map_142E7ED50 s_lods({   // 0x000000014B022710
        { (Quality)0, { { 2, 3 }, { 3, 3 } } },
        { (Quality)1, { { 1, 2 }, { 2, 2 } } },
        { (Quality)2, { { 0, 1 }, { 1, 1 } } },
        { (Quality)3, { { 0, 1 }, { 0, 1 } } } });
    Iterator_142E7FCB0 iter = s_lods.sub_0000000142E846B0(eQuality);
    if (iter != s_lods.sub_0000000142E84200())
    {
        if (bHigh)
        {
            if (nWidth == 960)
            {
                return sub_00000001403EBA40(iter->tLods.t00.nLow);
            }
            else
            {
                return sub_00000001403EBA40(iter->tLods.t00.nHigh);
            }
        }
        else
        {
            if (nWidth == 960)
            {
                return sub_00000001403EBA40(iter->tLods.t08.nLow);
            }
            else
            {
                return sub_00000001403EBA40(iter->tLods.t08.nHigh);
            }
        }
    }
#line 950 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\renderer_utilities.cpp"
    BC_ASSERT_TEXT(false, "false", "No default LOD defined");
    return false;
}
