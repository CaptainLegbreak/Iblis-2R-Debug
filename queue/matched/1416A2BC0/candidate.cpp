// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_0000000140419AC0(D2AssertSite*, const char*, ...);   // 0x0000000140419AC0
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140419AC0(&site, message); }() && (__debugbreak(), 0))))

struct Object_1407BC9C0;
struct Object_1408AF240;
struct Object_141614900;
struct Object_1416A2BC0;
struct Object_1416A35F0;
struct Object_1416A2BC0
{
    char _unk0x00[0x558];
    void* p558;                             // 0x558
    void* p560;                             // 0x560
    void* p568;                             // 0x568
    void* p570;                             // 0x570
};

void* sub_00000001407BC9C0(Object_1407BC9C0*, int);   // 0x00000001407BC9C0
int sub_00000001408AF240(Object_1408AF240*);   // 0x00000001408AF240
int GetGeneratedItemCount(void*);   // 0x00000001415A2BF0
void sub_00000001415E7330(void*);   // 0x00000001415E7330
void sub_00000001415E77F0(void*);   // 0x00000001415E77F0
void sub_00000001415E7900(void*);   // 0x00000001415E7900
void sub_00000001415E7A90(void*);   // 0x00000001415E7A90
void sub_00000001415E7BA0(void*);   // 0x00000001415E7BA0
int sub_0000000141600A00(void*);   // 0x0000000141600A00
void sub_0000000141600EB0(void*, int);   // 0x0000000141600EB0
void* sub_000000014160FF30(void*);   // 0x000000014160FF30
int sub_0000000141614900(Object_141614900*);   // 0x0000000141614900
int sub_00000001416872D0(void*, int, unsigned char, int);   // 0x00000001416872D0
void* sub_00000001416A2EE0(void*);   // 0x00000001416A2EE0
void* sub_00000001416A2F40(void*);   // 0x00000001416A2F40
int sub_00000001416A35F0(Object_1416A35F0*);   // 0x00000001416A35F0
int sub_00000001416A3610(void*);   // 0x00000001416A3610
void* sub_00000001416A3630(void*);   // 0x00000001416A3630

// 0x00000001416A2BC0
void sub_00000001416A2BC0(Object_1416A2BC0* pArg1, void* pArg2)
{
    void* pLocal1 = nullptr;
    int nLocal2 = 0;
    Object_1416A35F0* pLocal3 = (Object_1416A35F0*)sub_00000001416A2EE0(pArg1);
    Object_141614900* pLocal4 = (Object_141614900*)sub_00000001416A2F40(pArg1);
    if (pLocal3)
    {
#line 36 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\ListWidgetFocusRedirector.cpp"
        D2_ASSERT_TEXT_MESSAGE(sub_00000001416A35F0(pLocal3) == 2, "list->GetDirection() == ListDirection::Vertical", "ListWidgetFocusRedirector does not support horizontal lists.");
        pLocal1 = sub_000000014160FF30(pLocal3);
        nLocal2 = sub_0000000141600A00(pLocal3);
    }
    else if (pLocal4)
    {
#line 42 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\ListWidgetFocusRedirector.cpp"
        D2_ASSERT_TEXT_MESSAGE(sub_00000001416A3610(pLocal4) == 2, "recyclingList->GetDirection() == ListDirection::Vertical", "ListWidgetFocusRedirector does not support horizontal lists.");
        pLocal1 = sub_00000001416A3630(pLocal4);
        nLocal2 = GetGeneratedItemCount(pLocal4);
    }
    if (pLocal1)
    {
        if (pArg2 == pArg1->p558)
        {
            if (nLocal2 > 0)
            {
                if (pLocal3)
                {
                    void* pLocal5 = sub_00000001407BC9C0((Object_1407BC9C0*)pLocal3, nLocal2 - 1);
                    if (pLocal5)
                        sub_00000001415E7330(pLocal5);
                }
                else if (pLocal4)
                    sub_00000001416872D0(pLocal4, nLocal2 - 1, 0, 2);
            }
            else
                sub_00000001415E77F0(pArg1);
            return;
        }
        if (pArg2 == pArg1->p560)
        {
            if (nLocal2 > 0)
            {
                if (pLocal3)
                {
                    void* pLocal6 = sub_00000001407BC9C0((Object_1407BC9C0*)pLocal3, 0);
                    if (pLocal6)
                        sub_00000001415E7330(pLocal6);
                }
                else if (pLocal4)
                    sub_00000001416872D0(pLocal4, 0, 0, 2);
            }
            else
                sub_00000001415E7900(pArg1);
            return;
        }
        if (pArg2 == pArg1->p568)
        {
            if (nLocal2 > 0)
            {
                if (pLocal3)
                    sub_0000000141600EB0(pLocal3, sub_00000001408AF240((Object_1408AF240*)pLocal3));
                else if (pLocal4)
                {
                    int nLocal7 = sub_0000000141614900(pLocal4);
                    sub_00000001416872D0(pLocal4, nLocal7 >= 0 ? nLocal7 : 0, 0, 2);
                }
            }
            else
                sub_00000001415E7A90(pArg1);
            return;
        }
        if (pArg2 == pArg1->p570)
        {
            if (nLocal2 > 0)
            {
                if (pLocal3)
                    sub_0000000141600EB0(pLocal3, sub_00000001408AF240((Object_1408AF240*)pLocal3));
                else if (pLocal4)
                {
                    int nLocal8 = sub_0000000141614900(pLocal4);
                    sub_00000001416872D0(pLocal4, nLocal8 >= 0 ? nLocal8 : 0, 0, 2);
                }
                return;
            }
            sub_00000001415E7BA0(pArg1);
        }
    }
}
