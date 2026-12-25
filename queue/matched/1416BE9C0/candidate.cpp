// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_0000000141584660(D2AssertSite*, const char*, ...);   // 0x0000000141584660
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000141584660(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct Object_1415B16D0;
struct Widget;
struct Object_1416BE9C0;
struct Object_1416BE9C0_1;
struct Object_1416BE9C0_2;
struct Object_1416BE9C0
{
    char _unk0x00[0x390];
    unsigned char n390;                 // 0x390
};
struct Object_1416BE9C0_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
};
struct Object_1416BE9C0_2
{
    int n00;                            // 0x00
};
struct Interface_1416BE9C0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9(int);
    virtual void vf10(int);
};
struct Interface_1416BE9C0_1
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9(unsigned char);
    virtual void vf10(unsigned char);
};
struct Interface_1416BE9C0_2
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9(unsigned char);
    virtual void vf10(unsigned char);
};

void* sub_00000001405628F0(void*);   // 0x00000001405628F0
void* sub_000000014074ADF0(void*, void*);   // 0x000000014074ADF0
void* sub_0000000140FC06B0(void*, void*);   // 0x0000000140FC06B0
void sub_00000001415B0BC0(void*, int);   // 0x00000001415B0BC0
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_00000001415B16D0(Object_1415B16D0*, void*);   // 0x00000001415B16D0
Widget* FindDescendant(Widget*, char const*);   // 0x00000001415B17F0
void sub_00000001416BC2B0(void*, void*, int);   // 0x00000001416BC2B0
void sub_00000001416BCC60(void*, void*, int);   // 0x00000001416BCC60
void sub_00000001416BD4A0(void*, void*, int);   // 0x00000001416BD4A0
void sub_00000001416BDAE0(void*, void*, int);   // 0x00000001416BDAE0
void sub_00000001416BE070(void*, void*, int);   // 0x00000001416BE070
void sub_00000001416BE670(void*, Widget*, int);   // 0x00000001416BE670
void* sub_00000001416C4970(void*, void*);   // 0x00000001416C4970
int sub_00000001416C7D00(void*);   // 0x00000001416C7D00

// 0x00000001416BE9C0
void sub_00000001416BE9C0(Object_1416BE9C0* pArg1, void* pArg2, int nArg3)
{
    void* pLocal1 = FindDescendant((Widget*)pArg2, "InfoContainer");
    if (pLocal1)
    {
        sub_00000001415B0BC0(pLocal1, 0);
    }
    void* pLocal2 = sub_000000014074ADF0(pArg2, (void*)"PresenceGameIcon");
    if (pLocal2)
    {
        ((Interface_1416BE9C0*)pLocal2)->vf9(0);
        ((Interface_1416BE9C0*)pLocal2)->vf10(0);
    }
    if (nArg3 >= 0 && nArg3 < sub_00000001416C7D00(&pArg1->n390))
    {
        void* pLocal3 = &pArg1->n390;
        bool nLocal4 = !((Object_1416BE9C0_1*)sub_00000001416C4970(pLocal3, (void*)(long long)nArg3))->n00;
        void* pLocal5 = sub_0000000140FC06B0(pArg2, (void*)"ListToggle");
        if (pLocal5)
        {
            ((Interface_1416BE9C0_1*)pLocal5)->vf9((unsigned char)nLocal4);
            ((Interface_1416BE9C0_1*)pLocal5)->vf10((unsigned char)nLocal4);
        }
        void* pLocal6 = sub_00000001415B16D0((Object_1415B16D0*)pArg2, (void*)"ListItem");
        if (pLocal6)
        {
            ((Interface_1416BE9C0_2*)pLocal6)->vf9(!nLocal4 ? true : false);
            ((Interface_1416BE9C0_2*)pLocal6)->vf10(!nLocal4 ? true : false);
        }
        if (nLocal4)
        {
            void* pLocal7 = &pArg1->n390;
            sub_00000001416BC2B0(pArg1, pLocal5, ((Object_1416BE9C0_1*)sub_00000001416C4970(pLocal7, (void*)(long long)nArg3))->n04);
            return;
        }
        void* pLocal8 = &pArg1->n390;
        switch (((Object_1416BE9C0_1*)sub_00000001416C4970(pLocal8, (void*)(long long)nArg3))->n04)
        {
        case 0:
        {
            void* pLocal9 = &pArg1->n390;
            sub_00000001416BCC60(pArg1, pArg2, ((Object_1416BE9C0_2*)sub_00000001405628F0(&((Object_1416BE9C0_1*)sub_00000001416C4970(pLocal9, (void*)(long long)nArg3))->n08))->n00);
            return;
        }
        case 1:
        {
            void* pLocal10 = &pArg1->n390;
            sub_00000001416BD4A0(pArg1, pArg2, ((Object_1416BE9C0_2*)sub_00000001405628F0(&((Object_1416BE9C0_1*)sub_00000001416C4970(pLocal10, (void*)(long long)nArg3))->n08))->n00);
            return;
        }
        case 2:
        {
            void* pLocal11 = &pArg1->n390;
            sub_00000001416BDAE0(pArg1, pArg2, ((Object_1416BE9C0_2*)sub_00000001405628F0(&((Object_1416BE9C0_1*)sub_00000001416C4970(pLocal11, (void*)(long long)nArg3))->n08))->n00);
            return;
        }
        case 3:
        {
            void* pLocal12 = &pArg1->n390;
            sub_00000001416BE070(pArg1, pArg2, ((Object_1416BE9C0_2*)sub_00000001405628F0(&((Object_1416BE9C0_1*)sub_00000001416C4970(pLocal12, (void*)(long long)nArg3))->n08))->n00);
            return;
        }
        case 4:
        {
            void* pLocal13 = &pArg1->n390;
            sub_00000001416BE670(pArg1, (Widget*)pArg2, ((Object_1416BE9C0_2*)sub_00000001405628F0(&((Object_1416BE9C0_1*)sub_00000001416C4970(pLocal13, (void*)(long long)nArg3))->n08))->n00);
            return;
        }
        default:
#line 920 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\FriendsRecyclingListWidget.cpp"
            D2_ASSERT_TEXT_MESSAGE(false, "false", "unknown friends list entry type");
        }
    }
}
