// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_00000001406565B0(D2AssertSite*, const char*, ...);   // 0x00000001406565B0
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001406565B0(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct D2UIWidgetStrc;
struct Object_1415E6740;
struct Widget;
struct Object_14161AD20;
struct Object_14161AD20_1;
struct Object_14161AD20_2;
struct Object_14161AD20_3;
struct Object_14161AD20_4;
struct Object_14161AD20_5;
struct Object_14161AD20_6;
struct Object_14161AD20_7;
struct Object_14161AD20
{
    void* _unk0x00[18];
};
struct Object_14161AD20_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x7E7];
    unsigned char n7F0;                 // 0x7F0
    char _unk0x7F1[0x257];
    unsigned char nA48;                 // 0xA48
};
struct Object_14161AD20_2
{
    char _unk0x00[0x88];
    unsigned char n88;                  // 0x88
};
struct Object_14161AD20_3
{
    void* _unk0x00[18];
};
struct Object_14161AD20_4
{
    void* _unk0x00[18];
};
struct Object_14161AD20_5
{
    void* _unk0x00[18];
};
struct Object_14161AD20_6
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
};
struct Object_14161AD20_7
{
    long long _unk0x00[18];
};

struct Object_140F86460
{
    void* sub_0000000140F86460();   // 0x0000000140F86460
    void* _unk0x00[1];
};
void* sub_000000014035B680_Arg(void*, void*, void*);   // 0x000000014035B680
bool sub_00000001403670A0(void*, void*);   // 0x00000001403670A0
void* sub_0000000140699530(void*);   // 0x0000000140699530
void* sub_0000000140699710(void*);   // 0x0000000140699710
bool sub_00000001406F15A0(void*, void*);   // 0x00000001406F15A0
bool GetRenderingToHD();   // 0x000000014158F0B0
void sub_000000014158F900();   // 0x000000014158F900
void* sub_00000001415B20E0(void*);   // 0x00000001415B20E0
void sub_00000001415E6740(Widget*, Object_1415E6740*);   // 0x00000001415E6740
bool sub_00000001415E72B0(void*);   // 0x00000001415E72B0
bool sub_00000001415E72F0(D2UIWidgetStrc*);   // 0x00000001415E72F0
void sub_000000014161B230(void*);   // 0x000000014161B230
void sub_000000014161B250(void*);   // 0x000000014161B250

// 0x000000014161AD20
void sub_000000014161AD20(Object_14161AD20_1* pArg1, Object_14161AD20_2* pArg2)
{
    void* pLocal1 = pArg2;
    Object_14161AD20 tLocal2;
    if (sub_00000001403670A0(pLocal1, sub_000000014035B680_Arg(&tLocal2, (void*)"CarouselWidgetMessage", (void*)21)) && sub_00000001406F15A0(((Object_140F86460*)pArg2)->sub_0000000140F86460(), &pArg1->n08))
    {
        switch ((unsigned long long)sub_0000000140699710(&pArg2->n88))
        {
        case -6502228415939746416:
            sub_000000014158F900();
            sub_000000014161B250(pArg1);
            break;
        case 3920825177732577125:
            sub_000000014158F900();
            sub_000000014161B230(pArg1);
            break;
        default:
#line 103 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\CarouselWidget.cpp"
            D2_ASSERT_TEXT_MESSAGE(false, "false", "Unknown CarouselMessage event");
        }
    }
    else
    {
        void* pLocal3 = pArg2;
        Object_14161AD20_3 tLocal4;
        if (sub_00000001403670A0(pLocal3, sub_000000014035B680_Arg(&tLocal4, (void*)"InputMessage", (void*)12)))
        {
            Object_14161AD20_6* pLocal5 = (Object_14161AD20_6*)sub_0000000140699530(pArg2);
            void* pLocal6 = &pArg2->n88;
            Object_14161AD20_4 tLocal7;
            if (sub_00000001403670A0(pLocal6, sub_000000014035B680_Arg(&tLocal7, (void*)"LeftMouseButtonDown", (void*)19)) && sub_00000001415E72B0(pArg1))
            {
                if (pArg1->n7F0)
                {
                    sub_000000014158F900();
                    sub_00000001415B20E0(&pArg1->nA48);
                    sub_000000014161B230(pArg1);
                }
            }
            else
            {
                void* pLocal8 = &pArg2->n88;
                Object_14161AD20_5 tLocal9;
                if (sub_00000001403670A0(pLocal8, sub_000000014035B680_Arg(&tLocal9, (void*)"KeyDown", (void*)7)) && (sub_00000001415E72B0(pArg1) || (!GetRenderingToHD() && sub_00000001415E72F0((D2UIWidgetStrc*)pArg1))))
                {
                    int nLocal10 = pLocal5->n10;
                    if (nLocal10 == 13 || nLocal10 == 39)
                    {
                        sub_000000014158F900();
                        sub_00000001415B20E0(&pArg1->nA48);
                        sub_000000014161B230(pArg1);
                    }
                    else
                    {
                        if (nLocal10 == 37)
                        {
                            sub_000000014158F900();
                            sub_00000001415B20E0(&pArg1->nA48);
                            sub_000000014161B250(pArg1);
                        }
                    }
                }
                else
                {
                    void* pLocal11 = &pArg2->n88;
                    Object_14161AD20_7 tLocal12;
                    if (sub_00000001403670A0(pLocal11, sub_000000014035B680_Arg(&tLocal12, (void*)"ControllerActionBegin", (void*)21)) && sub_00000001415E72F0((D2UIWidgetStrc*)pArg1))
                    {
                        if (!pLocal5->n10 || pLocal5->n10 == 18)
                        {
                            sub_000000014158F900();
                            sub_00000001415B20E0(&pArg1->nA48);
                            sub_000000014161B230(pArg1);
                        }
                        else
                        {
                            if (pLocal5->n10 == 17)
                            {
                                sub_000000014158F900();
                                sub_00000001415B20E0(&pArg1->nA48);
                                sub_000000014161B250(pArg1);
                            }
                        }
                    }
                }
            }
        }
    }
    sub_00000001415E6740((Widget*)pArg1, (Object_1415E6740*)pArg2);
}
