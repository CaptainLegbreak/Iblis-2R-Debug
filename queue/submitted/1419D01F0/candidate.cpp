// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Element_140F684C0;
struct Object_1419839C0;
struct Object_1419D3FB0;
struct Object_1419D01F0;
struct Object_1419D01F0_1;
struct Object_1419D01F0_2;
struct Object_1419D01F0
{
    char _unk0x00[0x98];
    unsigned char n98;                  // 0x98
};
struct Object_1419D01F0_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_1419D01F0_2
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};

struct Array_140F684C0
{
    Element_140F684C0& operator[](unsigned long long);   // 0x0000000140F684C0
    void* _unk0x00[1];
};
extern char g_000000014AF74C30[];   // 0x000000014AF74C30
void* sub_0000000140F6B7E0(void*);   // 0x0000000140F6B7E0
void* sub_0000000140F6BAF0(void*);   // 0x0000000140F6BAF0
int sub_00000001419839C0(Object_1419839C0*);   // 0x00000001419839C0
void sub_00000001419D3F10(void*, void*);   // 0x00000001419D3F10
bool sub_00000001419D3FB0(Object_1419D3FB0*);   // 0x00000001419D3FB0
void sub_00000001419D48F0(void*);   // 0x00000001419D48F0
void* sub_00000001419D5070(void*);   // 0x00000001419D5070

// 0x00000001419D01F0
void sub_00000001419D01F0(Object_1419D01F0* pArg1, unsigned int nArg2)
{
#line 199 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\SaveSystem\\SaveSystem.cpp"
    D2_ASSERT_TEXT((void*)(unsigned long long)nArg2 < sub_00000001419D5070(&pArg1->n98), "userIndex < m_users.size()");
    void* pLocal1 = &pArg1->n98;
    Object_1419D01F0_1* pLocal2 = (Object_1419D01F0_1*)&((Array_140F684C0*)pLocal1)->operator[]((unsigned long long)nArg2);
    void* pLocal3 = &pLocal2->n08;
    Object_1419D01F0_2* pLocal4 = (Object_1419D01F0_2*)sub_0000000140F6B7E0(pLocal3);
    void* pLocal5 = sub_0000000140F6BAF0(pLocal3);
    for (; pLocal4 != pLocal5; pLocal4 = (Object_1419D01F0_2*)(&pLocal4->n08))
    {
        void* pLocal6 = pLocal4->p00;
#line 203 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\SaveSystem\\SaveSystem.cpp"
        D2_ASSERT_TEXT(sub_00000001419839C0((Object_1419839C0*)pLocal6) == nArg2, "container->GetUserIndex() == userIndex");
#line 207 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\SaveSystem\\SaveSystem.cpp"
        D2_ASSERT_TEXT(!sub_00000001419D3FB0((Object_1419D3FB0*)pLocal6), "!container->IsAccessed()");
        sub_00000001419D3F10(g_000000014AF74C30, pLocal6);
    }
    sub_00000001419D48F0(&pLocal2->n08);
}
