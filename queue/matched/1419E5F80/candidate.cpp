// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1419E8F50;
struct Object_1419E8F80;
struct Object_1419E8F80
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7B];
    int n7C;                                // 0x7C
    char _unk0x80[0x8];
    unsigned char n88;                      // 0x88
};

void sub_0000000140335530(void*);   // 0x0000000140335530
// iblis: differs a destructor, called for a part of the object
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_00000001403B8000(void*);   // 0x00000001403B8000
void sub_00000001403B8B90(void*, ...);   // 0x00000001403B8B90
void* sub_00000001403C02D0(void*, void*);   // 0x00000001403C02D0
void sub_00000001419E40C0(Object_1419E8F50*, char*);   // 0x00000001419E40C0
void sub_00000001419E41B0(void*);   // 0x00000001419E41B0
void* sub_00000001419E48C0(void*);   // 0x00000001419E48C0
void sub_00000001419E4CA0(void*);   // 0x00000001419E4CA0
bool sub_00000001419E8F80(Object_1419E8F80*, int);   // 0x00000001419E8F80

// 0x00000001419E5F80
void sub_00000001419E5F80(void* pArg1, Object_1419E8F80* pArg2)
{
    Object_1419E8F80* pLocal1 = (Object_1419E8F80*)sub_00000001419E48C0(sub_00000001403C02D0(pArg1, nullptr));
#line 430 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\CVar.cpp"
    D2_ASSERT_TEXT(pLocal1 == pArg2, "(void*)cvar == user_data");
    if (sub_00000001419E8F80(pLocal1, 2))
    {
        void* pLocal2 = sub_000000014033DC20(&pLocal1->n88);
        void* pLocal3 = sub_000000014033DC20(&pLocal1->n00);
        sub_00000001403B8B90((void*)"CVar %s: '%s' (read only)", pLocal3, pLocal2);
    }
    else if (sub_00000001403B8000(pArg1) > (void*)1)
    {
        sub_00000001419E40C0((Object_1419E8F50*)pLocal1, (char*)sub_000000014033DC20(sub_00000001403C02D0(pArg1, (void*)1)));
        sub_00000001419E4CA0(pLocal1);
        ++pLocal1->n7C;
        sub_00000001419E41B0(pLocal1);
        void* pLocal4 = sub_000000014033DC20(&pLocal1->n88);
        void* pLocal5 = sub_000000014033DC20(&pLocal1->n00);
        sub_00000001403B8B90((void*)"Set CVar %s to '%s'", pLocal5, pLocal4);
    }
    else
    {
        void* pLocal6 = sub_000000014033DC20(&pLocal1->n88);
        void* pLocal7 = sub_000000014033DC20(&pLocal1->n00);
        sub_00000001403B8B90((void*)"CVar %s: '%s'", pLocal7, pLocal6);
    }
    sub_0000000140335530(pArg1);
}
