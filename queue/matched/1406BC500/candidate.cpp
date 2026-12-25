// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"
#include "intrin.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_00000001406BC9C0(D2AssertSite*, const char*, ...);   // 0x00000001406BC9C0
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001406BC9C0(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct Object_140384160;
struct UNIT;
struct Object_1406BC500;
struct Object_1406BC500_1;
struct Object_1406BC500_2;
struct Object_1406BC500_3;
struct Object_1406BC500_4;
struct Object_1406BC500
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    char _unk0x02[0x1FE];
};
struct Object_1406BC500_1
{
    void* _unk0x00[2];
};
struct Object_1406BC500_2
{
    void* _unk0x00[2];
};
struct Object_1406BC500_3
{
    void* _unk0x00[2];
};
struct Object_1406BC500_4
{
    void* _unk0x00[2];
};

extern unsigned char g_0000000145C73286;   // 0x0000000145C73286
void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
int sub_0000000140348600();   // 0x0000000140348600
int sub_0000000140367E00();   // 0x0000000140367E00
bool sub_000000014036AEC0();   // 0x000000014036AEC0
void* from_c_str(Object_140384160*, void*);   // 0x0000000140384160
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void* sub_00000001403BE0F0(void*, void*);   // 0x00000001403BE0F0
void* sub_000000014040D1E0(void*, void*);   // 0x000000014040D1E0
int sub_00000001404C7210(void*, void*, ...);   // 0x00000001404C7210
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
void* StrGetStringByKey(void*);   // 0x0000000140F44630

// 0x00000001406BC500
void* sub_00000001406BC500(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_000000014039CEC0(sub_0000000140367E00());
#line 89 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\YouDiedModal.cpp"
    D2_ASSERT_TEXT_MESSAGE((pLocal1 || pLocal1), "player", "Can't get dead player unit");
    int nLocal2 = 512;
    Object_1406BC500 tLocal3;
    tLocal3.n00 = g_0000000145C73286;
    __stosb((unsigned char*)(&tLocal3.n01), 0, 511);
    if (sub_0000000140348600())
    {
        Object_1406BC500_1 tLocal5;
        void* pLocal4 = &tLocal5;
        sub_00000001403BE0F0(&tLocal3, StrGetStringByKey(from_c_str((Object_140384160*)pLocal4, (void*)"Harddeathmessage")));
    }
    else
    {
        if (StatsGetCurrentStat((UNIT*)pLocal1, 175, 0))
        {
            int nLocal6 = StatsGetCurrentStat((UNIT*)pLocal1, 175, 0);
            Object_1406BC500_2 tLocal8;
            void* pLocal7 = &tLocal8;
            void* pLocal9 = StrGetStringByKey(from_c_str((Object_140384160*)pLocal7, (void*)"Deathmessage"));
            sub_00000001404C7210(&tLocal3, pLocal9, nLocal6);
        }
    }
    if (sub_000000014036AEC0() > 0 && !sub_0000000140348600())
    {
        Object_1406BC500_3 tLocal11;
        void* pLocal10 = &tLocal11;
        sub_000000014040D1E0(&tLocal3, StrGetStringByKey(from_c_str((Object_140384160*)pLocal10, (void*)"newline")));
        Object_1406BC500_4 tLocal13;
        void* pLocal12 = &tLocal13;
        sub_000000014040D1E0(&tLocal3, StrGetStringByKey(from_c_str((Object_140384160*)pLocal12, (void*)"Deathmessnight")));
    }
    unsigned char nLocal14;
    sub_00000001403353E0(pArg2, &tLocal3, (unsigned long long)sub_0000000140335370(&nLocal14));
    return pArg2;
}
