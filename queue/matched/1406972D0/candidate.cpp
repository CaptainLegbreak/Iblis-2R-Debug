// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_00000001406990C0(D2AssertSite*, const char*, ...);   // 0x00000001406990C0
#define D2_ASSERT_MESSAGE(expr, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " #expr, true }; \
        return sub_00000001406990C0(&site, message); }() && (__debugbreak(), 0))))

typedef bool (*Fn_1406972D0)(void*, void*);
struct D2UIManagerStrc;
struct D2UIWidgetStrc;
struct Object_1406972D0;
struct Object_1406972D0_1;
struct Object_1406972D0_2;
struct Object_1406972D0_3;
struct Object_1406972D0_4;
struct Object_1406972D0_5;
struct Widget;
struct Object_1406972D0_5
{
    char _unk0x00[0x40];
    Fn_1406972D0 p40;                       // 0x40
};
struct Object_1406972D0_4
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_1406972D0_3
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    int n10;                                // 0x10
};
struct Object_1406972D0_2
{
    char _unk0x00[0x90];
};
struct Object_1406972D0_1
{
    char _unk0x00[0x90];
};
struct Object_1406972D0
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};
struct D2UIWidgetStrc
{
    Object_1406972D0_5* pVTable;            // 0x00
};
struct Widget
{
    void OnMessage(void*);   // 0x00000001415B04B0
};

void* sub_000000014035B680(void*, void*, void*);   // 0x000000014035B680
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
bool sub_00000001403670A0(void*, void*);   // 0x00000001403670A0
bool sub_00000001404D5100(int);   // 0x00000001404D5100
int sub_0000000140536D40();   // 0x0000000140536D40
void sub_00000001406985D0(void*);   // 0x00000001406985D0
void sub_0000000140698970();   // 0x0000000140698970
void* sub_0000000140699530(void*);   // 0x0000000140699530
void* sub_0000000140699560(void*);   // 0x0000000140699560
void* sub_0000000140699710(void*);   // 0x0000000140699710
void* sub_0000000140699920(void*);   // 0x0000000140699920
bool sub_000000014158EA50();   // 0x000000014158EA50
void* sub_000000014158F7B0(int);   // 0x000000014158F7B0
D2UIManagerStrc* sub_000000014158F8B0();   // 0x000000014158F8B0
void sub_000000014158F900();   // 0x000000014158F900
void sub_00000001415B5F80(D2UIWidgetStrc*);   // 0x00000001415B5F80

// 0x00000001406972D0
void sub_00000001406972D0(D2UIWidgetStrc* pArg1, Object_1406972D0* pArg2)
{
    bool bLocal1 = false;
    Object_1406972D0* pLocal2 = pArg2;
    Object_1406972D0_1 tLocal3;
    if (sub_00000001403670A0(pLocal2, sub_000000014035B680(&tLocal3, (void*)"ImbueItemPanelMessage", (void*)21)))
    {
        switch ((unsigned long long)sub_0000000140699710(&pArg2->n88))
        {
        case 0xB85774DC5D18FF0FULL:
            sub_00000001406985D0(pArg1);
            bLocal1 = true;
            break;
        case 0x5E8250FB85D64C23ULL:
            sub_0000000140698970();
            bLocal1 = true;
            break;
        default:
#line 336 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\ImbueItemsPanel.cpp"
            D2_ASSERT_MESSAGE(false, "Unknown imbue panel message");
        }
    }
    else
    {
        Object_1406972D0* pLocal4 = pArg2;
        Object_1406972D0_2 tLocal5;
        if (sub_00000001403670A0(pLocal4, sub_000000014035B680(&tLocal5, (void*)"InputMessage", (void*)12)))
        {
            Object_1406972D0_3* pLocal6 = (Object_1406972D0_3*)sub_0000000140699530(pArg2);
            Fn_1406972D0 pLocal7;
            Object_1406972D0_4 tLocal8;
            int nLocal9;
            switch ((unsigned long long)sub_0000000140699710(&pArg2->n88))
            {
            case 0x2D5172CAC7C938CULL:
            case 0xBDF8DAFF2E44666FULL:
                pLocal7 = pArg1->pVTable->p40;
                tLocal8.n00 = pLocal6->n04;
                tLocal8.n04 = pLocal6->n08;
                if (!pLocal7(pArg1, (void*)*(long long*)&tLocal8) && (unsigned long long)sub_0000000140699920(sub_000000014158F8B0()) != (unsigned long long)sub_000000014158F7B0(1))
                    bLocal1 = true;
                break;
            case 0x1E439768F7DD4594ULL:
                if (!sub_000000014158EA50())
                {
                    switch (pLocal6->n10)
                    {
                    case 5:
                        sub_00000001415B5F80(pArg1);
                        bLocal1 = true;
                        break;
                    case 23:
                        if (sub_0000000140536D40() != 5)
                        {
                            sub_0000000140698970();
                            bLocal1 = true;
                        }
                    }
                }
                break;
            case 0x4969A1819CF7201AULL:
                nLocal9 = *(int*)sub_0000000140699560(pArg2);
                bLocal1 = nLocal9 == 59 || sub_00000001404D5100(nLocal9);
            }
        }
    }
    if (bLocal1)
    {
        sub_000000014158F900();
        return;
    }
    ((Widget*)pArg1)->OnMessage(pArg2);
}
