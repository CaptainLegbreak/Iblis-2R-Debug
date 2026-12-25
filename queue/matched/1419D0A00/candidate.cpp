// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Element_140F684C0;
struct Object_14199A3F0_1;
struct Object_1419D0840;
struct Object_1419D0A00;
struct Object_1419D0A00_1;
struct Object_1419D0A00_2;
struct Object_1419D0A00
{
    char _unk0x00[0x98];
    unsigned char n98;                  // 0x98
    char _unk0x99[0x4CF];
    unsigned char n568;                 // 0x568
};
struct Object_1419D0A00_1
{
    long long _unk0x00[4];
};
struct Object_1419D0A00_2
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

struct Array_140F684C0
{
    Element_140F684C0& operator[](unsigned long long);   // 0x0000000140F684C0
    void* _unk0x00[1];
};
struct Object_14199A3F0
{
    void* sub_000000014199A3F0(Object_14199A3F0_1*);   // 0x000000014199A3F0
    void* _unk0x00[1];
};
extern char g_000000014AF74C30[];   // 0x000000014AF74C30
void* sub_0000000140476AE0(void*, void*);   // 0x0000000140476AE0
void sub_00000001404772F0(void*);   // 0x00000001404772F0
bool sub_0000000140477AE0(void*);   // 0x0000000140477AE0
void* sub_0000000140477E40(void*);   // 0x0000000140477E40
void* sub_00000001419D0840(Object_1419D0840*, void*, unsigned int, void*);   // 0x00000001419D0840
void* sub_00000001419D17D0(void*, void*, void*);   // 0x00000001419D17D0
void sub_00000001419D4C50(void*, void*);   // 0x00000001419D4C50
void* sub_00000001419D5070(void*);   // 0x00000001419D5070
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001419D0A00
void* sub_00000001419D0A00(Object_1419D0A00* pArg1, void* pArg2, unsigned int nArg3, void* pArg4)
{
#line 312 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\SaveSystem\\SaveSystem.cpp"
    D2_ASSERT_TEXT(!pArg1->n568, "!m_hasShutdown");
#line 313 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\SaveSystem\\SaveSystem.cpp"
    D2_ASSERT_TEXT((void*)(unsigned long long)nArg3 < sub_00000001419D5070(&pArg1->n98), "userIndex < m_users.size()");
    void* pLocal1 = &pArg1->n98;
    Object_1419D0A00_2* pLocal2 = (Object_1419D0A00_2*)&((Array_140F684C0*)pLocal1)->operator[]((unsigned long long)nArg3);
    Object_1419D0A00_1 tLocal3;
    sub_00000001419D0840((Object_1419D0840*)pArg1, &tLocal3, nArg3, pArg4);
    if (sub_0000000140477AE0(&tLocal3))
    {
        sub_0000000140476AE0(pArg2, sub_0000000140477E40(&tLocal3));
        sub_00000001404772F0(&tLocal3);
        return pArg2;
    }
    sub_00000001404772F0(&tLocal3);
    LogWrite("SaveSystem", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\SaveSystem\\SaveSystem.cpp", 321, "Created container %s for user %d", pArg4, nArg3);
    void* pLocal4 = sub_00000001419D17D0(g_000000014AF74C30, &nArg3, &pArg4);
    void* pLocal5 = &pLocal2->n08;
    sub_00000001419D4C50(pLocal5, &pLocal4);
    ((Object_14199A3F0*)pArg2)->sub_000000014199A3F0((Object_14199A3F0_1*)pLocal4);
    return pArg2;
}
