// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_0000000140341060(D2AssertSite*, const char*, ...);   // 0x0000000140341060
// iblis: differs the object is seen here through a placeholder type of this unit
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140341060(&site, message); }() && (__debugbreak(), 0))))

struct Buffer;
struct D2AssertSite;
struct Object_14038FF10;
struct Object_1406B7CA0;
struct Object_1406B7CA0_1;
struct Object_1415B6640;
struct Object_1415CD9E0;
struct Object_1415CDAF0;
struct Object_1415CDD70;
struct Object_1415CDD70_1;
struct Object_1415CDD70_2;
struct Object_1415CDD70_3;
struct Object_1415CDD70
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x3];
    int n2C;                            // 0x2C
};
struct Object_1415CDD70_1
{
    char _unk0x00[0x180];
    unsigned char n180;                 // 0x180
};
struct Object_1415CDD70_2
{
    long long _unk0x00[5];
};
struct Object_1415CDD70_3
{
    void* p00;                          // 0x00
};
struct Interface_1415CDD70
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
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual bool vf18(void*);
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_0000000140363840(void*);   // 0x0000000140363840
void* sub_000000014048D000(void*);   // 0x000000014048D000
void* sub_0000000140699980(void*);   // 0x0000000140699980
void* sub_00000001406A3DB0(void*);   // 0x00000001406A3DB0
void* sub_00000001406B7CA0(Object_1406B7CA0_1*, Object_1406B7CA0*);   // 0x00000001406B7CA0
void* sub_000000014072BA60(void*, void*);   // 0x000000014072BA60
bool sub_00000001408D9F70(void*);   // 0x00000001408D9F70
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_000000014158F900();   // 0x000000014158F900
void* sub_00000001415B6640(Object_1415B6640*);   // 0x00000001415B6640
void* sub_00000001415CC5C0(void*, int);   // 0x00000001415CC5C0
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_00000001415CD9E0(Object_1415CD9E0*, Object_14038FF10*);   // 0x00000001415CD9E0
void sub_00000001415CDAF0(Object_1415CDAF0*, int);   // 0x00000001415CDAF0
int sub_00000001415CE070(void*);   // 0x00000001415CE070
void sub_00000001415E7330(void*);   // 0x00000001415E7330
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x00000001415CDD70
void sub_00000001415CDD70(Object_1415CDD70_1* pArg1, Object_1415CDD70* pArg2)
{
    unsigned char nLocal1 = 0;
    if (sub_0000000140363840(&pArg2->n00) > (void*)0)
    {
        void* pLocal2 = sub_0000000140699980(&pArg1->n180);
        void* pLocal3 = sub_000000014033DC20(&pArg2->n00);
        void* pLocal4 = sub_000000014072BA60(pLocal2, pLocal3);
        while (pLocal4 && !sub_00000001408D9F70(pLocal4))
        {
            void* pLocal5 = sub_00000001406A3DB0(pLocal4);
            int nLocal6 = pArg2->n2C;
            Object_1415CDD70_2 tLocal7;
            D2Value1414FAA90Strc(&tLocal7, sub_00000001415CC5C0(pLocal5, nLocal6));
            void* pLocal8 = sub_0000000140699980(&pArg1->n180);
            void* pLocal9 = sub_000000014033DC20(&tLocal7);
            pLocal4 = sub_000000014072BA60(pLocal8, pLocal9);
            FreeBuffer(*(Buffer*)(&tLocal7));
        }
        void* pLocal10;
        if (pLocal4 && sub_00000001408D9F70(pLocal4) && ((Interface_1415CDD70*)pLocal4)->vf18(((Object_1415CDD70_3*)sub_00000001406B7CA0((Object_1406B7CA0_1*)pLocal4, (Object_1406B7CA0*)(&pLocal10)))->p00))
        {
            sub_00000001415E7330(pLocal4);
            sub_00000001415CE070(pArg1);
            nLocal1 = 1;
        }
    }
    if (!nLocal1)
    {
        if (pArg2->n28)
        {
            sub_00000001415CDAF0((Object_1415CDAF0*)pArg1, pArg2->n2C);
            nLocal1 = 1;
        }
        else
        {
            if (sub_0000000140699980(&pArg1->n180) && !sub_000000014048D000(&pArg1->n180))
            {
                sub_00000001415CD9E0((Object_1415CD9E0*)pArg1, (Object_14038FF10*)sub_0000000140699980(&pArg1->n180));
                nLocal1 = 1;
            }
        }
    }
    if (nLocal1)
    {
        sub_000000014158F900();
    }
    if (sub_000000014048D000(&pArg1->n180))
    {
#line 485 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\FocusManager.cpp"
        D2_ASSERT_TEXT_MESSAGE(sub_00000001415B6640((Object_1415B6640*)sub_000000014048D000(&pArg1->n180)) == sub_0000000140699980(&pArg1->n180), "!m_focused.GetWidget() || m_focused.GetWidget()->GetParentPanel() == m_focused.GetPanel()", "Focus unexpectedly changed panels.");
    }
}
