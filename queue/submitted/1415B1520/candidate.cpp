// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_0000000140727450(D2AssertSite*, const char*, ...);   // 0x0000000140727450
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140727450(&site, message); }() && (__debugbreak(), 0))))

bool sub_000000014048B790(D2AssertSite*, const char*, ...);   // 0x000000014048B790
#define D2_ASSERT_TEXT_MESSAGE_sub_000000014048B790(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_000000014048B790(&site, message); }() && (__debugbreak(), 0))))

bool sub_0000000140558560(D2AssertSite*, const char*, ...);   // 0x0000000140558560
#define D2_ASSERT_TEXT_MESSAGE_sub_0000000140558560(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140558560(&site, message); }() && (__debugbreak(), 0))))

bool sub_00000001404194C0(D2AssertSite*, const char*, ...);   // 0x00000001404194C0
#define D2_ASSERT_TEXT_MESSAGE_sub_00000001404194C0(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001404194C0(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct Object_1415B12B0_1;
struct Object_1415B1300;
struct Object_1415B1520;
struct Object_1415B1520_1;
struct Object_1415B1520_2;
struct Object_1415B1520
{
    char _unk0x00[0x58];
    unsigned char n58;                  // 0x58
};
struct Object_1415B1520_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_1415B1520_2
{
    char _unk0x00[0x30];
    void* p30;                          // 0x30
};

void* sub_000000014072C3C0(void*);   // 0x000000014072C3C0
void* sub_000000014072C3E0(void*);   // 0x000000014072C3E0
void* sub_000000014072C410(void*);   // 0x000000014072C410
void* sub_00000001415B12B0(Object_1415B12B0_1*);   // 0x00000001415B12B0
void sub_00000001415B1300(Object_1415B1300*, void*);   // 0x00000001415B1300
void* sub_00000001415B5410(void*, void*);   // 0x00000001415B5410
void sub_00000001415B59B0(void*);   // 0x00000001415B59B0

// 0x00000001415B1520
void sub_00000001415B1520(Object_1415B1520* pArg1, Object_1415B1520_2* childWidget, void* newParent)
{
#line 135 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\Widget.cpp"
    D2_ASSERT_TEXT_MESSAGE(childWidget, "childWidget", "Cannot remove null child");
#line 136 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\Widget.cpp"
    D2_ASSERT_TEXT_MESSAGE_sub_000000014048B790(newParent, "newParent", "Cannot orphan a child widget");
#line 137 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\Widget.cpp"
    D2_ASSERT_TEXT_MESSAGE_sub_0000000140558560(sub_00000001415B12B0((Object_1415B12B0_1*)childWidget) == sub_00000001415B12B0((Object_1415B12B0_1*)newParent), "childWidget->FindParentPanel() == newParent->FindParentPanel()", "Moving a child between panels is not supported.");
    if (pArg1 == newParent || !childWidget)
    {
        return;
    }
    Object_1415B1520_1* pLocal1 = (Object_1415B1520_1*)sub_000000014072C3C0(&pArg1->n58);
    for (; pLocal1 != sub_000000014072C3E0(&pArg1->n58); pLocal1 = (Object_1415B1520_1*)(&pLocal1->n08))
    {
        if (sub_000000014072C410(pLocal1) == childWidget)
        {
            sub_00000001415B59B0(pLocal1);
            void* pLocal2 = &pArg1->n58;
            sub_00000001415B5410(pLocal2, pLocal1);
            childWidget->p30 = newParent;
            if (newParent)
            {
                sub_00000001415B1300((Object_1415B1300*)newParent, childWidget);
            }
            return;
        }
    }
#line 156 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\Widget.cpp"
    D2_ASSERT_TEXT_MESSAGE_sub_00000001404194C0(false, "false", "Widget is not a child of this widget");
}
