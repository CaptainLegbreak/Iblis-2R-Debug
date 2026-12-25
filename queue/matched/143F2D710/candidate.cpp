// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2UIWidgetStrc;
struct Object_1416872D0;
struct Object_143F2D710;
struct Object_143F2D710_1;
struct Object_143F2D710_2;
struct Object_143F2D710_3;
struct Object_143F2D710
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x7];
    int n18;                            // 0x18
    char _unk0x1C[0x4];
    unsigned char n20;                  // 0x20
};
struct Object_143F2D710_1
{
    char _unk0x00[0x168];
    unsigned char n168;                 // 0x168
    char _unk0x169[0x27F];
    void* p3E8;                         // 0x3E8
};
struct Object_143F2D710_2
{
    void* p00;                          // 0x00
};
struct Object_143F2D710_3
{
    void* _unk0x00[2];
};

struct sub_00000001403C03E0_Pair
{
    void* Make(void*);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
void sub_0000000140366F00(void*);   // 0x0000000140366F00
void sub_00000001415B5F80(D2UIWidgetStrc*);   // 0x00000001415B5F80
void sub_0000000141603830(void*, void*);   // 0x0000000141603830
void* sub_0000000141633C00(void*);   // 0x0000000141633C00
int sub_00000001416872D0(Object_1416872D0*, int, unsigned char, int);   // 0x00000001416872D0
void sub_0000000143F2D9F0(void*, void*, int);   // 0x0000000143F2D9F0
void sub_0000000143F2E080(void*);   // 0x0000000143F2E080
void* sub_0000000143F2E810(void*);   // 0x0000000143F2E810
void* sub_0000000143F2FE80(void*, void*);   // 0x0000000143F2FE80
void* sub_0000000143F30770(void*);   // 0x0000000143F30770
void* sub_0000000143F31AA0(void*, void*);   // 0x0000000143F31AA0
bool sub_0000000143F31BA0(void*);   // 0x0000000143F31BA0
void* sub_0000000143F31C10(void*);   // 0x0000000143F31C10
int sub_0000000143F32980(void*);   // 0x0000000143F32980
void* sub_0000000143F329A0(void*);   // 0x0000000143F329A0

// 0x0000000143F2D710
void sub_0000000143F2D710(Object_143F2D710_1* pArg1, void* pArg2)
{
    Object_143F2D710* pLocal1 = (Object_143F2D710*)sub_0000000143F2FE80(pArg1, sub_0000000141633C00(pArg2));
    if (pLocal1 && sub_0000000143F31BA0(&pLocal1->n10))
    {
        sub_0000000143F31AA0(&pArg1->n168, sub_0000000143F30770(&pLocal1->n10));
#line 172 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterRuleDetailsPanel.cpp"
        D2_ASSERT_TEXT(sub_0000000143F31BA0(&pArg1->n168), "m_viewModel");
        sub_0000000143F2D9F0(pArg1, ((Object_143F2D710_2*)sub_0000000143F31C10(&pArg1->n168))->p00, !sub_0000000143F32980(sub_0000000143F31C10(&pArg1->n168)) ? 0 : 1);
        if (pLocal1->n18 > -1)
        {
            void* pLocal2 = sub_0000000143F2E810(pArg1);
            if (pLocal2)
            {
                void* pLocal3 = sub_0000000143F329A0(pLocal2);
                if (pLocal3)
                {
                    sub_00000001415B5F80((D2UIWidgetStrc*)pLocal2);
                    sub_00000001416872D0((Object_1416872D0*)pLocal3, pLocal1->n18, 0, 2);
                }
            }
        }
        else
        {
            sub_00000001415B5F80((D2UIWidgetStrc*)pArg1);
        }
        if (pArg1->p3E8)
        {
            void* pLocal4 = pArg1->p3E8;
            void* pLocal5 = &pLocal1->n20;
            Object_143F2D710_3 tLocal6;
            ((sub_00000001403C03E0_Pair*)pLocal5)->Make(&tLocal6);
            sub_0000000141603830(pLocal4, &tLocal6);
            sub_0000000143F2E080(pArg1);
        }
    }
    sub_0000000140366F00(pArg2);
}
