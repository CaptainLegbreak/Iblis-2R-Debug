// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1419839C0;
struct Object_14199A3F0_1;
struct Object_1419D0C10;
struct Object_1419D0C10_1;
struct Object_1419D0C10_2;
struct Object_1419D0C10_3;
struct Object_1419D0C10_4;
struct Object_1419D0C10
{
    char _unk0x00[0x98];
    unsigned char n98;                  // 0x98
};
struct Object_1419D0C10_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_1419D0C10_2
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_1419D0C10_3
{
    void* _unk0x00[4];
};
struct Object_1419D0C10_4
{
    unsigned char n00;                  // 0x00
};

struct Object_14199A3F0
{
    void* sub_000000014199A3F0(Object_14199A3F0_1*);   // 0x000000014199A3F0
    void* _unk0x00[1];
};
bool sub_00000001403BD260(void*, void*);   // 0x00000001403BD260
void sub_000000014041C7D0(void*);   // 0x000000014041C7D0
void* sub_000000014041E530(void*);   // 0x000000014041E530
void* sub_0000000140F684C0(void*, void*);   // 0x0000000140F684C0
void* sub_0000000140F6B7E0(void*);   // 0x0000000140F6B7E0
void* sub_0000000140F6BAF0(void*);   // 0x0000000140F6BAF0
int sub_00000001419839C0(Object_1419839C0*);   // 0x00000001419839C0
void sub_00000001419D16D0(void*, unsigned char);   // 0x00000001419D16D0
void sub_00000001419D4AD0(void*, void*);   // 0x00000001419D4AD0
void sub_00000001419D4C50(void*, void*);   // 0x00000001419D4C50
void* sub_00000001419D5070(void*);   // 0x00000001419D5070

// 0x00000001419D0C10
bool sub_00000001419D0C10(Object_1419D0C10* pArg1, unsigned int nArg2, void* pArg3)
{
#line 330 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\SaveSystem\\SaveSystem.cpp"
    D2_ASSERT_TEXT((void*)(unsigned long long)nArg2 < sub_00000001419D5070(&pArg1->n98), "userIndex < m_users.size()");
    void* pLocal1 = &pArg1->n98;
    Object_1419D0C10_1* pLocal2 = (Object_1419D0C10_1*)sub_0000000140F684C0(pLocal1, (void*)(unsigned long long)nArg2);
    Object_1419D0C10_2* pLocal3 = (Object_1419D0C10_2*)sub_0000000140F6B7E0(&pLocal2->n08);
    for (; pLocal3 != sub_0000000140F6BAF0(&pLocal2->n08); pLocal3 = (Object_1419D0C10_2*)(&pLocal3->n08))
    {
        void* pLocal4 = pLocal3->p00;
#line 337 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\SaveSystem\\SaveSystem.cpp"
        D2_ASSERT_TEXT(sub_00000001419839C0((Object_1419839C0*)pLocal4) == nArg2, "container->GetUserIndex() == userIndex");
        if (sub_00000001403BD260(sub_000000014041E530(pLocal4), pArg3))
        {
            void* pLocal5 = &pLocal2->n08;
            sub_00000001419D4AD0(pLocal5, pLocal3);
            void* pLocal6 = pArg1;
            sub_00000001419D4C50(pLocal6, &pLocal4);
            Object_1419D0C10_3 tLocal7;
            ((Object_14199A3F0*)(&tLocal7))->sub_000000014199A3F0((Object_14199A3F0_1*)pLocal4);
            Object_1419D0C10_4 tLocal8 = {};
            sub_00000001419D16D0(&tLocal7, tLocal8.n00);
            unsigned char nLocal9 = 1;
            sub_000000014041C7D0(&tLocal7);
            return *(bool*)&nLocal9;
        }
    }
    return false;
}
