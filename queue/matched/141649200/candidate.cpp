// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

// A check whose report gets a message and the variables it speaks of.
#define BC_ASSERT_WITH(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0))))

#define BC_ASSERT_VALUE_WITH(expr, text, message, report, ...) \
    ((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

struct D2AssertSite;
struct FJSONUtils;
struct LootFilterString;
struct Object_1403558F0;
struct Object_141065160;
struct Object_141649200;
struct Object_141649200_1;
struct Object_141065160
{
    Object_141065160(void*);   // 0x0000000141065160
    Object_141065160(const Object_141065160&);
    void* _unk0x00[39];
};
struct Object_141649200
{
    char _unk0x00[0x108];
    unsigned char n108;                 // 0x108
    char _unk0x109[0x27];
};
struct Object_141649200_1
{
};

struct Object_141321170_1404270D0
{
    ~Object_141321170_1404270D0();   // 0x00000001404270D0
    void* _unk0x00[1];
};
extern char g_000000014ABD14C0[];   // 0x000000014ABD14C0
void* sub_00000001403558F0(Object_1403558F0*, void*);   // 0x00000001403558F0
void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
bool sub_0000000140A287E0(D2AssertSite*, const char*, const void*);   // 0x0000000140A287E0
// iblis: differs the variables are handed on by their address
void sub_00000001416524E0(void*, void*);   // 0x00000001416524E0
void* sub_00000001419855E0();   // 0x00000001419855E0
void sub_00000001419863A0(void*, void*);   // 0x00000001419863A0
bool sub_00000001419C9270(FJSONUtils*, Object_141065160);   // 0x00000001419C9270
// iblis: differs an object is passed by value

// 0x0000000141649200
bool sub_0000000141649200(void* pArg1, void* pArg2)
{
    Object_141649200 tLocal1;
    sub_00000001403558F0((Object_1403558F0*)(&tLocal1), pArg2);
    void* pLocal2 = sub_00000001419855E0();
    void* pLocal3 = pArg2;
    sub_00000001419863A0(pLocal2, pLocal3);
    Object_141649200_1 tLocal4 = {};
    sub_00000001416524E0(&tLocal1.n108, &tLocal4);
    unsigned char nLocal5 = (unsigned char)sub_00000001419C9270((FJSONUtils*)pArg1, Object_141065160(&tLocal1));
    if (!nLocal5)
    {
#line 960 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\WidgetLoader.cpp"
        BC_ASSERT_WITH(false, "false", "\"Could not open the layout file/parse the JSON\"", sub_0000000140A287E0, "Could not open the layout file/parse the JSON", &pArg2);
    }
    else
    {
        sub_0000000140387B90((LootFilterString*)g_000000014ABD14C0, pArg2);
    }
    unsigned char nLocal6 = nLocal5;
    ((Object_141321170_1404270D0*)(&tLocal1))->Object_141321170_1404270D0::~Object_141321170_1404270D0();
    return *(bool*)&nLocal6;
}
