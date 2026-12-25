// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_0000000140727450(D2AssertSite*, const char*, ...);   // 0x0000000140727450
#define D2_ASSERT_MESSAGE(expr, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " #expr, true }; \
        return sub_0000000140727450(&site, message); }() && (__debugbreak(), 0))))

struct D2UIWidgetStrc;
struct Object_143F83F70;
struct Object_143F83F70_1;
struct Object_143F83F70_2;
struct Object_143F83F70_3;
struct Object_143F83F70_4;
struct Widget;
struct Object_143F83F70_4
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_143F83F70_3
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x87];
    unsigned char n88;                      // 0x88
};
struct Object_143F83F70_2
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    int n10;                                // 0x10
};
struct Object_143F83F70_1
{
    char _unk0x00[0x90];
};
struct Object_143F83F70
{
    char _unk0x00[0x90];
};
struct Widget
{
    void OnMessage(void*);   // 0x00000001415B04B0
};

void* sub_000000014035B680(void*, void*, void*);   // 0x000000014035B680
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
bool sub_00000001403670A0(void*, void*);   // 0x00000001403670A0
void sub_0000000140403610(int, bool);   // 0x0000000140403610
void* sub_0000000140699530(void*);   // 0x0000000140699530
void* sub_0000000140699710(void*);   // 0x0000000140699710
bool sub_000000014158EA50();   // 0x000000014158EA50
void sub_000000014158F900();   // 0x000000014158F900
void sub_00000001415B5F80(D2UIWidgetStrc*);   // 0x00000001415B5F80
void sub_0000000143F7F440(void*);   // 0x0000000143F7F440
void* sub_0000000143F849E0(void*);   // 0x0000000143F849E0
void sub_0000000143F86990(void*, void*);   // 0x0000000143F86990

// 0x0000000143F83F70
void sub_0000000143F83F70(D2UIWidgetStrc* pArg1, Object_143F83F70_3* pArg2)
{
    unsigned char nLocal1 = 0;
    Object_143F83F70 tLocal2;
    Object_143F83F70_1 tLocal3;
    void* pLocal4;
    void* pLocal5;
    Object_143F83F70_2* pLocal6;
    switch ((unsigned long long)sub_0000000140699710(&pArg2->n00))
    {
    case 0x652FAC79878E85D8ULL:
        switch ((unsigned long long)sub_0000000140699710(&pArg2->n88))
        {
        case 0x5E8250FB85D64C23ULL:
            sub_0000000140403610(30, false);
            nLocal1 = 1;
            break;
        case 0x97C0052892BFCBC6ULL:
            sub_0000000143F7F440(sub_0000000143F849E0(pArg1));
            break;
        default:
#line 120 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\HirelingInventoryPanel.cpp"
            D2_ASSERT_MESSAGE(false, "Unknown hireable message");
        }
        break;
    case 0x4AE067C6248B6042ULL:
        pLocal6 = (Object_143F83F70_2*)sub_0000000140699530(pArg2);
        pLocal5 = &pArg2->n88;
        if (sub_00000001403670A0(pLocal5, sub_000000014035B680(&tLocal3, (void*)"MouseMove", (void*)9)))
        {
            Object_143F83F70_4 tLocal7;
            tLocal7.n00 = pLocal6->n04;
            tLocal7.n04 = pLocal6->n08;
            sub_0000000143F86990(pArg1, (void*)*(long long*)&tLocal7);
            break;
        }
        pLocal4 = &pArg2->n88;
        if (sub_00000001403670A0(pLocal4, sub_000000014035B680(&tLocal2, (void*)"ControllerActionBegin", (void*)21)) && !sub_000000014158EA50())
        {
            switch (pLocal6->n10)
            {
            case 5:
                sub_00000001415B5F80(pArg1);
                nLocal1 = 1;
                break;
            case 10:
                sub_0000000143F7F440(sub_0000000143F849E0(pArg1));
                nLocal1 = 1;
            }
        }
    }
    if (nLocal1)
    {
        sub_000000014158F900();
        return;
    }
    ((Widget*)pArg1)->OnMessage(pArg2);
}
