// iblis: std:c++17
#include "D2Assert.h"
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


struct Buffer;
struct D2Record1403C3FE0Strc;
struct Object_140384160;
struct Object_140641E80;
struct Object_1406426B0;
struct UNIT;
struct Object_143FAB5A0;
struct Object_140384160
{
    Object_140384160(void*);   // 0x0000000140384160
    Object_140384160(const Object_140384160&);
    int _unk0x00[3];
};
struct Alloc_140335370
{
    Alloc_140335370();   // 0x0000000140335370
};
struct Text_140335510
{
    Text_140335510(const char* szText, const Alloc_140335370& tAlloc = Alloc_140335370());   // 0x00000001403353E0
    Text_140335510(const Text_140335510&);   // 0x0000000140339790
    ~Text_140335510();   // 0x0000000140335510
    long long a00[5];                   // 0x00
};
struct Object_143FAB5A0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};

struct Class_1403BD260
{
    bool operator==(void*);   // 0x00000001403BD260
    void* _unk0x00[1];
};
extern char g_00000001489D78EF[];   // 0x00000001489D78EF
int sub_0000000140367E00();   // 0x0000000140367E00
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
// iblis: differs the classes the calls show
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
bool sub_000000014046D870(const Text_140335510&, const Text_140335510&);   // 0x000000014046D870
// iblis: differs the classes the calls show
void** sub_0000000140479AF0(D2Record1403C3FE0Strc*);   // 0x0000000140479AF0
void* sub_0000000140641E80(Object_140641E80*, void*);   // 0x0000000140641E80
void* sub_00000001406426B0(Object_1406426B0*);   // 0x00000001406426B0
void* sub_00000001409FC590(UNIT*);   // 0x00000001409FC590
// iblis: differs the types here are placeholders, and the code is the same
void* StrGetStringByKey(Object_140384160);   // 0x0000000140F44630
// iblis: differs an object is passed by value

// 0x0000000143FAB5A0
void sub_0000000143FAB5A0(Object_143FAB5A0* pArg1, void* pArg2)
{
#line 69 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterViewModel.cpp"
    D2_ASSERT_TEXT(!sub_00000001403975D0(pArg2) && pArg1->p00, "!profileName.empty() && m_lootFilterConfig");
    if (((Class_1403BD260*)pArg2)->operator==(StrGetStringByKey(Object_140384160((void*)"SelectAProfile"))))
    {
        sub_00000001406426B0((Object_1406426B0*)pArg1->p00);
        pArg1->p08 = 0;
    }
    else
    {
        void* pLocal1 = pArg1->p00;
        pArg1->p08 = sub_0000000140641E80((Object_140641E80*)pLocal1, pArg2);
    }
    void* player = sub_000000014039CEC0(sub_0000000140367E00());
#line 82 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterViewModel.cpp"
    D2_ASSERT_TEXT(player, "player");
    void* pLocal3 = sub_00000001409FC590((UNIT*)player);
    sub_000000014046D870((const char*)pLocal3, pArg1->p08 ? Text_140335510(*(Text_140335510*)sub_0000000140479AF0((D2Record1403C3FE0Strc*)pArg1->p08)) : Text_140335510(g_00000001489D78EF));
}
