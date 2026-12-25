// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_0000000141584660(D2AssertSite*, const char*, ...);   // 0x0000000141584660
#define D2_ASSERT_MESSAGE(expr, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " #expr, true }; \
        return sub_0000000141584660(&site, message); }() && (__debugbreak(), 0))))

struct D2UIWidgetStrc;
struct Object_143F781E0;
struct Object_143F781E0_1;
struct Object_143F781E0_2;
struct Object_143F781E0_3;
struct Object_143F781E0_4;
struct Object_143F781E0_5;
struct UNIT;
struct Widget;
struct Object_143F781E0_5
{
    char _unk0x00[0x90];
};
struct Object_143F781E0_4
{
    char _unk0x00[0x90];
};
struct Object_143F781E0_3
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    int n10;                                // 0x10
};
struct Object_143F781E0_2
{
    char _unk0x00[0x90];
};
struct Object_143F781E0_1
{
    char _unk0x00[0x90];
};
struct Object_143F781E0
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};
struct Widget
{
    void OnMessage(void*);   // 0x00000001415B04B0
};

void* sub_000000014035B680(void*, void*, void*);   // 0x000000014035B680
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
bool sub_00000001403670A0(void*, void*);   // 0x00000001403670A0
int UnitGetControlIndex();   // 0x0000000140367E00
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
void sub_00000001404035E0(int, unsigned char);   // 0x00000001404035E0
void* sub_000000014040CA40(void*);   // 0x000000014040CA40
void* sub_0000000140699530(void*);   // 0x0000000140699530
void* sub_0000000140699710(void*);   // 0x0000000140699710
bool sub_000000014158EA50();   // 0x000000014158EA50
void sub_000000014158F900();   // 0x000000014158F900
void sub_00000001415B5F80(D2UIWidgetStrc*);   // 0x00000001415B5F80
void sub_0000000143F78EC0(void*, void*);   // 0x0000000143F78EC0
void sub_0000000143F7B360(void*, int, int);   // 0x0000000143F7B360
void sub_0000000143F7C680(void*, unsigned char);   // 0x0000000143F7C680
void sub_0000000143F7F440(void*);   // 0x0000000143F7F440

// 0x0000000143F781E0
void sub_0000000143F781E0(D2UIWidgetStrc* pArg1, Object_143F781E0* pArg2)
{
    Object_143F781E0* pLocal1 = pArg2;
    Object_143F781E0_1 tLocal2;
    if (sub_00000001403670A0(pLocal1, sub_000000014035B680(&tLocal2, (void*)"CharacterStatsPanelMessage", (void*)26)))
    {
        switch ((unsigned long long)sub_0000000140699710(&pArg2->n88))
        {
        case 0x5E8250FB85D64C23ULL:
            sub_00000001404035E0(2, 0);
            break;
        case 0x290E587494892995ULL:
            sub_0000000143F78EC0(pArg1, pArg2);
            break;
        case 0x97C0052892BFCBC6ULL:
            sub_0000000143F7F440(UnitGetControl(UnitGetControlIndex()));
            break;
        case 0x659C5F150AEE1F90ULL:
            sub_0000000143F7C680(pArg1, *(unsigned char*)sub_000000014040CA40(pArg2));
            break;
        default:
#line 165 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\CharacterStatsPanel.cpp"
            D2_ASSERT_MESSAGE(false, "Unknown character stats message");
        }
    }
    else
    {
        Object_143F781E0* pLocal3 = pArg2;
        Object_143F781E0_2 tLocal4;
        if (sub_00000001403670A0(pLocal3, sub_000000014035B680(&tLocal4, (void*)"InputMessage", (void*)12)))
        {
            Object_143F781E0_3* pLocal5 = (Object_143F781E0_3*)sub_0000000140699530(pArg2);
            void* pLocal6 = &pArg2->n88;
            Object_143F781E0_4 tLocal7;
            if (sub_00000001403670A0(pLocal6, sub_000000014035B680(&tLocal7, (void*)"MouseMove", (void*)9)))
                sub_0000000143F7B360(pArg1, pLocal5->n04, pLocal5->n08);
            else
            {
                void* pLocal8 = &pArg2->n88;
                Object_143F781E0_5 tLocal9;
                if (sub_00000001403670A0(pLocal8, sub_000000014035B680(&tLocal9, (void*)"ControllerActionBegin", (void*)21)) && !sub_000000014158EA50())
                {
                    if (pLocal5->n10 == 10)
                    {
                        sub_0000000143F7F440(UnitGetControl(UnitGetControlIndex()));
                        sub_000000014158F900();
                    }
                    else if (pLocal5->n10 == 5)
                    {
                        sub_00000001415B5F80(pArg1);
                        sub_000000014158F900();
                    }
                }
            }
        }
    }
    ((Widget*)pArg1)->OnMessage(pArg2);
}
