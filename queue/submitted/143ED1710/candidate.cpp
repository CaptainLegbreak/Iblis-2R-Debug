// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_0000000140529370(D2AssertSite*, const char*, ...);   // 0x0000000140529370
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140529370(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct Object_1415B6E90;
struct sub_00000001415F2B80_Object;
struct Object_143ED1710;
struct Object_143ED1710_1;
struct Object_143ED1710_2;
struct Object_143ED1710_3;
struct Object_143ED1710
{
    char _unk0x00[0x190];
    void* p190;                         // 0x190
    unsigned char n198;                 // 0x198
    char _unk0x199[0xF];
    long long a1A8[12];
    int n208;                           // 0x208
};
struct Object_143ED1710_1
{
    long long _unk0x00[2];
};
struct Object_143ED1710_2
{
    char _unk0x00[0x48];
    void* p48;                          // 0x48
    void* p50;                          // 0x50
};
struct Object_143ED1710_3
{
    Object_143ED1710_2* p00;            // 0x00
};

void* sub_0000000140366710(void*, void*);   // 0x0000000140366710
int sub_0000000140380FD0(void*, void*, ...);   // 0x0000000140380FD0
void* sub_00000001408AEB40(void*, void*);   // 0x00000001408AEB40
void sub_00000001415B01F0(sub_00000001415F2B80_Object*);   // 0x00000001415B01F0
void sub_00000001415B6E90(Object_1415B6E90*, char*, unsigned char);   // 0x00000001415B6E90
void* sub_0000000141600200(void*);   // 0x0000000141600200
void sub_0000000143ED30E0(void*);   // 0x0000000143ED30E0

// 0x0000000143ED1710
void sub_0000000143ED1710(Object_143ED1710* pArg1)
{
    sub_0000000143ED30E0(pArg1);
    pArg1->p190 = sub_00000001408AEB40(pArg1, (void*)"ListContainer");
#line 62 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\PartyPanel.cpp"
    D2_ASSERT_TEXT_MESSAGE(pArg1->p190, "m_listContainer", "Missing list container for party panel");
    void* pLocal1 = &pArg1->n198;
    sub_00000001415B6E90((Object_1415B6E90*)pLocal1, (char*)"Menu\\partybar", 0);
    void* pLocal2 = (void*)"PartyBorder%d";
    Object_143ED1710_1 tLocal4 = {};
    int nLocal3 = 0;
    for (; nLocal3 < 3; ++nLocal3)
    {
        sub_0000000140380FD0(&tLocal4, pLocal2, nLocal3);
        pArg1->a1A8[nLocal3] = (long long)sub_0000000140366710(pArg1, &tLocal4);
        if (pArg1->a1A8[nLocal3])
        {
            void* pLocal5 = (void*)pArg1->a1A8[nLocal3];
            ((void (*)(void*, int))((Object_143ED1710_3*)pArg1->a1A8[nLocal3])->p00->p48)(pLocal5, 0);
            void* pLocal6 = (void*)pArg1->a1A8[nLocal3];
            ((void (*)(void*, int))((Object_143ED1710_3*)pArg1->a1A8[nLocal3])->p00->p50)(pLocal6, 0);
        }
    }
    int nLocal7 = 0;
    for (; nLocal7 < pArg1->n208; ++nLocal7)
    {
        sub_0000000141600200(pArg1->p190);
    }
    sub_00000001415B01F0((sub_00000001415F2B80_Object*)pArg1);
}
