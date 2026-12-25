// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14483E370;
struct Object_14483E520_1;
struct Object_14483E520_2;
struct Object_14484F640;
struct Object_14485C100;
struct Object_14483DF90;
struct Object_14483DF90_1;
struct Object_14483DF90_2;
struct Object_14483DF90_3;
struct Object_14483DF90_4;
struct Object_14483DF90_5;
struct Object_14483DF90_6;
struct Object_14484F640
{
    Object_14484F640(void*);   // 0x000000014484F640
    Object_14484F640(const Object_14484F640&);
    void* _unk0x00[9];
};
struct Object_14483DF90
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
};
struct Object_14483DF90_1
{
    void* _unk0x00[2];
};
struct Object_14483DF90_2
{
    char _unk0x00[0x48];
    unsigned char n48;                  // 0x48
};
struct Object_14483DF90_3
{
    long long _unk0x00[8];
};
struct Object_14483DF90_4
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
};
struct Object_14483DF90_5
{
    char _unk0x00[0x28];
    unsigned long long n28;             // 0x28
};
struct Object_14483DF90_6
{
    long long _unk0x00[5];
};

void sub_0000000140C8D7C0(void*, int);   // 0x0000000140C8D7C0
float sub_00000001430A4980(void*);   // 0x00000001430A4980
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void sub_00000001447FF060(void*);   // 0x00000001447FF060
bool sub_000000014481AE30(void*);   // 0x000000014481AE30
void* sub_0000000144838040(void*, void*);   // 0x0000000144838040
void* sub_000000014483E370(Object_14483E370*, void*);   // 0x000000014483E370
void sub_000000014483E520(Object_14483E520_2*, Object_14483E520_1*);   // 0x000000014483E520
bool sub_0000000144840480(void*);   // 0x0000000144840480
void sub_0000000144843D70(void*, Object_14484F640);   // 0x0000000144843D70
// iblis: differs an object is passed by value
void* sub_000000014484EFB0(void*);   // 0x000000014484EFB0
void* sub_0000000144852D70(void*, void*);   // 0x0000000144852D70
void* sub_000000014485C100(Object_14485C100*);   // 0x000000014485C100
void* sub_000000014485DB60(void*);   // 0x000000014485DB60
void* sub_000000014485E3A0(void*);   // 0x000000014485E3A0
void* sub_000000014485F020(void*);   // 0x000000014485F020
int sub_000000014485F110(void*);   // 0x000000014485F110
void sub_0000000144862E00(void*);   // 0x0000000144862E00
int sub_0000000144A13080(void*);   // 0x0000000144A13080
void sub_0000000144CDC8E0(void*);   // 0x0000000144CDC8E0
void sub_0000000144CDC940(void*);   // 0x0000000144CDC940
void sub_0000000144CE4B90(int, void*, void*, void*);   // 0x0000000144CE4B90

// 0x000000014483DF90
void sub_000000014483DF90(Object_14483DF90_2* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = pArg2;
    Object_14483DF90* pLocal2 = (Object_14483DF90*)sub_000000014485E3A0(pLocal1);
    void* pLocal3 = sub_000000014485F020(pLocal1);
    for (; pLocal2 != pLocal3; pLocal2 = (Object_14483DF90*)(&pLocal2->n28))
    {
        void* pLocal4 = pLocal2;
        if (!sub_0000000144840480(pLocal4))
        {
            LogWrite("\"bgs_client\"", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CPresenceHandler.cpp", 426, "CPresenceHandler::_DoUnsubscribe target is not valid!");
            if (sub_000000014481AE30(pArg3))
            {
                sub_0000000140C8D7C0(pArg3, 7);
            }
            return;
        }
    }
    if (sub_000000014481AE30(pArg3))
    {
        sub_0000000140C8D7C0(pArg3, 0);
    }
    Object_14483DF90_1 tLocal5;
    sub_0000000144852D70(&tLocal5, &pArg1->n48);
    Object_14483DF90_3 tLocal6;
    sub_0000000144CDC8E0(&tLocal6);
    void* pLocal7 = pArg2;
    Object_14483DF90_4* pLocal8 = (Object_14483DF90_4*)sub_000000014485E3A0(pLocal7);
    void* pLocal9 = sub_000000014485F020(pLocal7);
    for (; pLocal8 != pLocal9; pLocal8 = (Object_14483DF90_4*)(&pLocal8->n28))
    {
        void* pLocal10 = pLocal8;
        Object_14483DF90_5* pLocal11 = (Object_14483DF90_5*)sub_000000014483E370((Object_14483E370*)pArg1, pLocal10);
        if (!pLocal11)
        {
            LogWrite("\"bgs_client\"", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CPresenceHandler.cpp", 449, "CPresenceHandler::_DoUnsubscribe already not subscribed for target.");
            continue;
        }
#line 453 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CPresenceHandler.cpp"
        D2_ASSERT_TEXT(pLocal11->n28 > 0, "subscription->m_count > 0");
        LogWrite("\"PresenceRefs\"", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CPresenceHandler.cpp", 455, "Presence subscription on Unsubscribe");
        if (sub_000000014485C100((Object_14485C100*)pLocal11) > (void*)0)
        {
            continue;
        }
        sub_0000000144838040(sub_000000014485DB60(&tLocal6), pLocal10);
        sub_000000014483E520((Object_14483E520_2*)pArg1, (Object_14483E520_1*)pLocal11);
    }
    sub_0000000144862E00(&tLocal5);
    if (sub_000000014485F110(&tLocal6) > 0)
    {
        Object_14483DF90_6 tLocal12;
        sub_0000000144843D70(&tLocal12, Object_14484F640(sub_000000014484EFB0(&tLocal6)));
        sub_0000000144CE4B90(sub_0000000144A13080(pArg1), &tLocal6, &tLocal12, 0);
        sub_00000001447FF060(&tLocal12);
    }
    sub_0000000144CDC940(&tLocal6);
    sub_00000001430A4980(&tLocal5);
}
