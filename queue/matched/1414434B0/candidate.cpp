// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1414434B0;
struct Object_1414434B0_1;
struct Object_1414434B0_1
{
    char _unk0x00[0x4];
    unsigned char n04;                      // 0x04
    char _unk0x05[0x83];
    unsigned char n88;                      // 0x88
    char _unk0x89[0x14F];
    unsigned char n1D8;                     // 0x1D8
    char _unk0x1D9[0x367];
};
struct Object_1414434B0
{
    char _unk0x00[0x1518];
    unsigned char n1518;                    // 0x1518
};

bool sub_000000014119DC20(void*, void*);   // 0x000000014119DC20
void sub_00000001414442B0(void*, void*, void*, void*);   // 0x00000001414442B0
// iblis: differs this caller does not show the class behind the pointer
void* sub_000000014144AE60(void*, void*);   // 0x000000014144AE60
bool sub_000000014144B050(void*, void*);   // 0x000000014144B050
bool sub_000000014144F130(void*);   // 0x000000014144F130
void* sub_0000000141450900(void*);   // 0x0000000141450900
void* sub_0000000141450C30(void*);   // 0x0000000141450C30
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001414434B0
void* sub_00000001414434B0(Object_1414434B0* pArg1, void* pArg2, void* animComponent, void* pArg4)
{
#line 672 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\unit_translation_components.cpp"
    D2_ASSERT_TEXT(sub_000000014119DC20(pArg2, nullptr), "skeleton != nullptr");
#line 673 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\unit_translation_components.cpp"
    D2_ASSERT(animComponent != nullptr);
#line 674 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\unit_translation_components.cpp"
    D2_ASSERT_TEXT(sub_000000014144B050(pArg4, nullptr), "stateMachine != nullptr");
    Object_1414434B0* pLocal1 = pArg1;
    Object_1414434B0_1* pLocal2 = (Object_1414434B0_1*)sub_0000000141450900(pLocal1);
    for (Object_1414434B0_1* pLocal3 = (Object_1414434B0_1*)sub_0000000141450C30(pLocal1); pLocal2 != pLocal3; ++pLocal2)
    {
        Object_1414434B0_1* pLocal4 = pLocal2;
        void* pLocal5 = &pLocal4->n88;
        sub_00000001414442B0(pLocal5, pArg2, animComponent, pArg4);
        void* pLocal6 = &pLocal4->n1D8;
        sub_00000001414442B0(pLocal6, pArg2, animComponent, pArg4);
        if (!sub_000000014144F130(&pLocal4->n88) && !sub_000000014144F130(&pLocal4->n1D8))
            LogWrite((char const*)"AimLayers", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\unit_translation_components.cpp", 687, (char const*)"Aim layer '%s' has neither a valid yaw nor pitch setup and will not be created.", &pLocal4->n04);
    }
    return sub_000000014144AE60(&pArg1->n1518, pArg2);
}
