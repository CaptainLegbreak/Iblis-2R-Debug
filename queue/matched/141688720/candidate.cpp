// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_0000000140CB94C0(D2AssertSite*, const char*, ...);   // 0x0000000140CB94C0
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140CB94C0(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct Object_14041E4B0;
struct Object_14041E610;
struct Object_141688720;
struct Object_141688720_1;
struct Object_141688720_2;
struct Object_141688720_3;
struct Object_141688720_4;
struct Object_141688720_5;
struct Object_141688720_6;
struct Object_141688720_7;
struct Object_141688720_8;
struct Object_141688720
{
    char _unk0x00[0x2CC];
    int n2CC;                           // 0x2CC
    unsigned char n2D0;                 // 0x2D0
};
struct Object_141688720_1
{
    void* p00;                          // 0x00
};
struct Object_141688720_2
{
    void* _unk0x00[2];
};
struct Object_141688720_3
{
    void* p00;                          // 0x00
};
struct Object_141688720_4
{
    void* _unk0x00[2];
};
struct Object_141688720_5
{
    void* _unk0x00[2];
};
struct Object_141688720_6
{
    void* _unk0x00[2];
};
struct Object_141688720_7
{
    void* _unk0x00[2];
};
struct Object_141688720_8
{
    void* _unk0x00[2];
};

int sub_000000014041E4B0(Object_14041E4B0*);   // 0x000000014041E4B0
int sub_000000014041E520(void*);   // 0x000000014041E520
int sub_000000014041E610(Object_14041E610*);   // 0x000000014041E610
int sub_000000014041E670(void*);   // 0x000000014041E670
void* sub_000000014069E3F0(void*, void*);   // 0x000000014069E3F0
void* sub_000000014168C0F0(void*);   // 0x000000014168C0F0
void* sub_000000014168C240(void*);   // 0x000000014168C240
void* sub_000000014168C970(void*);   // 0x000000014168C970

// 0x0000000141688720
unsigned char sub_0000000141688720(Object_141688720* pArg1, int nArg2)
{
#line 843 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\RecyclingListWidget.cpp"
    D2_ASSERT_TEXT_MESSAGE((void*)(long long)pArg1->n2CC == sub_000000014168C970(&pArg1->n2D0), "m_numActiveWidgets == m_listItemWidgets.size()", "Trying to recycle view before it is filled");
    void* pLocal1 = ((Object_141688720_1*)sub_000000014168C240(&pArg1->n2D0))->p00;
    Object_141688720_2 tLocal2;
    sub_000000014069E3F0(pLocal1, &tLocal2);
    void* pLocal3 = ((Object_141688720_3*)sub_000000014168C0F0(&pArg1->n2D0))->p00;
    Object_141688720_4 tLocal4;
    sub_000000014069E3F0(pLocal3, &tLocal4);
    bool nLocal5 = 0;
    switch (nArg2)
    {
    case 0:
    {
            Object_141688720_5 tLocal6;
        nLocal5 = sub_000000014041E670(&tLocal2) > sub_000000014041E670(sub_000000014069E3F0(pArg1, &tLocal6));
        break;
    }
    case 1:
    {
            Object_141688720_6 tLocal7;
        nLocal5 = sub_000000014041E4B0((Object_14041E4B0*)(&tLocal4)) < sub_000000014041E4B0((Object_14041E4B0*)sub_000000014069E3F0(pArg1, &tLocal7));
        break;
    }
    case 2:
    {
            Object_141688720_7 tLocal8;
        nLocal5 = sub_000000014041E520(&tLocal2) > sub_000000014041E520(sub_000000014069E3F0(pArg1, &tLocal8));
        break;
    }
    case 3:
    {
            Object_141688720_8 tLocal9;
        nLocal5 = sub_000000014041E610((Object_14041E610*)(&tLocal4)) < sub_000000014041E610((Object_14041E610*)sub_000000014069E3F0(pArg1, &tLocal9));
    }
    }
    return (unsigned char)nLocal5;
}
