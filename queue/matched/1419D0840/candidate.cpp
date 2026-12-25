// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14199A3F0_1;
struct Object_1419D0840;
struct Object_1419D0840_1;
struct Object_1419D0840_2;
struct Object_1419D0840_3;
struct Object_1419D0840_4;
struct Object_1419D0840
{
    char _unk0x00[0x98];
    unsigned char n98;                  // 0x98
    char _unk0x99[0x4CF];
    unsigned char n568;                 // 0x568
};
struct Object_1419D0840_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_1419D0840_2
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_1419D0840_3
{
    void* _unk0x00[3];
};
struct Object_1419D0840_4
{
    void* _unk0x00[3];
};

struct Object_14199A3F0
{
    void* sub_000000014199A3F0(Object_14199A3F0_1*);   // 0x000000014199A3F0
    void* _unk0x00[1];
};
extern unsigned char g_0000000146014109;   // 0x0000000146014109
void sub_000000014041C7D0(void*);   // 0x000000014041C7D0
void* sub_00000001404760D0(void*, void*);   // 0x00000001404760D0
void* sub_0000000140476AE0(void*, void*);   // 0x0000000140476AE0
void* sub_0000000140F684C0(void*, void*);   // 0x0000000140F684C0
void* sub_0000000140F6B7E0(void*);   // 0x0000000140F6B7E0
void* sub_0000000140F6BAF0(void*);   // 0x0000000140F6BAF0
bool sub_00000001419D0DE0(void*, int, void*);   // 0x00000001419D0DE0
void sub_00000001419D2D40(void*, unsigned char);   // 0x00000001419D2D40
void* sub_00000001419D5070(void*);   // 0x00000001419D5070

// 0x00000001419D0840
void* sub_00000001419D0840(Object_1419D0840* pArg1, void* pArg2, unsigned int nArg3, void* pArg4)
{
#line 295 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\SaveSystem\\SaveSystem.cpp"
    D2_ASSERT_TEXT(!pArg1->n568, "!m_hasShutdown");
#line 296 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\SaveSystem\\SaveSystem.cpp"
    D2_ASSERT_TEXT((void*)(unsigned long long)nArg3 < sub_00000001419D5070(&pArg1->n98), "userIndex < m_users.size()");
    void* pLocal1 = &pArg1->n98;
    Object_1419D0840_1* pLocal2 = (Object_1419D0840_1*)sub_0000000140F684C0(pLocal1, (void*)(unsigned long long)nArg3);
    void* pLocal3 = &pLocal2->n08;
    Object_1419D0840_2* pLocal4 = (Object_1419D0840_2*)sub_0000000140F6B7E0(pLocal3);
    void* pLocal5 = sub_0000000140F6BAF0(pLocal3);
    for (; pLocal4 != pLocal5; pLocal4 = (Object_1419D0840_2*)(&pLocal4->n08))
    {
        Object_1419D0840_3 tLocal6;
        ((Object_14199A3F0*)(&tLocal6))->sub_000000014199A3F0((Object_14199A3F0_1*)pLocal4->p00);
        Object_1419D0840_4 tLocal8;
        void* pLocal7 = &tLocal8;
        if (sub_00000001419D0DE0(sub_0000000140476AE0(pLocal7, &tLocal6), nArg3, pArg4))
        {
            sub_00000001404760D0(pArg2, &tLocal6);
            sub_000000014041C7D0(&tLocal6);
            return pArg2;
        }
        sub_000000014041C7D0(&tLocal6);
    }
    sub_00000001419D2D40(pArg2, g_0000000146014109);
    return pArg2;
}
