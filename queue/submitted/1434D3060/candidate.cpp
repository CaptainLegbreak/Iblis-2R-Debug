// iblis: eh:sc
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140384120;
struct Object_140384120_1;
struct Object_1434DA930;
struct Object_1434DA930_1;
struct Object_1434DA9C0;
struct Object_1434D3060;
struct Object_1434D3060_1;
struct Object_1434D3060_2;
struct Object_1434D3060_3;
struct Object_1434D3060_4;
// passed by value
struct Value_1434D3060
{
    Value_1434D3060(const Value_1434D3060&);
    int _unk0x00[3];
};
struct Object_1434D3060
{
    char _unk0x00[0xB8];
    void* pB8;                          // 0xB8
    int nC0;                            // 0xC0
    char _unk0xC4[0x4];
    void* pC8;                          // 0xC8
};
struct Object_1434D3060_1
{
    int _unk0x00[3];
};
struct Object_1434D3060_2
{
    int _unk0x00[3];
};
struct Object_1434D3060_3
{
    int _unk0x00[3];
};
struct Object_1434D3060_4
{
    int _unk0x00[3];
};

Value_1434D3060 Handle_141293D00(Object_140384120_1*);   // 0x0000000140384120
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_0000000140396840(void*);   // 0x0000000140396840
// iblis: differs the types here are placeholders, and the code is the same
bool sub_0000000140C613B0(void*);   // 0x0000000140C613B0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000142FF7120(void*, Value_1434D3060);   // 0x0000000142FF7120
void sub_00000001434D1EA0(void*, Value_1434D3060, int);   // 0x00000001434D1EA0
// iblis: differs the types here are placeholders, and the code is the same
bool bcIsRootPath(char*);   // 0x000000014378E300
bool sub_00000001437906D0(void*);   // 0x00000001437906D0

// one object in the frame
struct Group_1434D3060_7
{
    void* pLocal7;
    int nLocal10;
};

struct Value_1434D3060_1
{
    ~Value_1434D3060_1();   // 0x00000001434DBD50
    char _unk0x00[0xB8];
    void* pB8;                          // 0xB8
    int nC0;                            // 0xC0
    char _unk0xC4[0x4];
    void* pC8;                          // 0xC8
};
Value_1434D3060_1 sub_00000001434DA9C0();   // 0x00000001434DA9C0
// iblis: differs the object is seen here through a placeholder type of this unit

struct Result_1434D3060
{
    Result_1434D3060(Object_1434DA930_1*);   // 0x00000001434DA930
    ~Result_1434D3060();   // 0x0000000000000001
    void* p00;
};

// 0x00000001434D3060
Result_1434D3060 sub_00000001434D3060(void* pArg2, void* pArg3, int nArg4)
{
#line 863 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\ArchiveManager.cpp"
    D2_ASSERT_TEXT(!sub_0000000140C613B0(pArg2), "!path.empty()");
    Value_1434D3060_1 tLocal2 = sub_00000001434DA9C0();
    tLocal2.pC8 = pArg3;
    if (bcIsRootPath((char*)sub_0000000140396840(pArg2)))
    {
        sub_0000000142FF7120(&tLocal2, Handle_141293D00((Object_140384120_1*)pArg2));
        tLocal2.nC0 = sub_00000001437906D0(sub_0000000140396840(pArg2)) ? 2 : 0;
        return Result_1434D3060((Object_1434DA930_1*)(&tLocal2));
    }
    Group_1434D3060_7 tGroup7;

    sub_00000001434D1EA0(&tGroup7.pLocal7, Handle_141293D00((Object_140384120_1*)pArg2), nArg4);
    if (tGroup7.pLocal7)
    {
        sub_0000000142FF7120(&tLocal2, Handle_141293D00((Object_140384120_1*)pArg2));
        tLocal2.pB8 = tGroup7.pLocal7;
        tLocal2.nC0 = tGroup7.nLocal10;
        return Result_1434D3060((Object_1434DA930_1*)(&tLocal2));
    }
    sub_0000000142FF7120(&tLocal2, Handle_141293D00((Object_140384120_1*)pArg2));
    return Result_1434D3060((Object_1434DA930_1*)(&tLocal2));
}
