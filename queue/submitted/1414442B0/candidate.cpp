// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1414442B0;
struct Object_142FC2D20;
struct Vector_1401766B0;
struct Object_1414442B0
{
    char _unk0x00[0x4];
    unsigned char n04;                      // 0x04
    char _unk0x05[0x83];
    unsigned char n88;                      // 0x88
    char _unk0x89[0xB7];
    unsigned char n140;                     // 0x140
};
struct Vector_1401766B0
{
    void* _unk0x00[2];
};

void Release_1401766B0(Vector_1401766B0*);   // 0x0000000141066C20
bool sub_000000014119DC20(void*, void*);   // 0x000000014119DC20
int sub_0000000141383900(void*);   // 0x0000000141383900
bool sub_0000000141384290(void*);   // 0x0000000141384290
void* sub_0000000141384520(void*);   // 0x0000000141384520
void* sub_0000000141384790(void*);   // 0x0000000141384790
void* sub_000000014144AEC0(void*, void*);   // 0x000000014144AEC0
bool sub_000000014144B050(void*, void*);   // 0x000000014144B050
void* sub_000000014144DD30(void*);   // 0x000000014144DD30
void sub_0000000142E891A0(void*, void*, unsigned char);   // 0x0000000142E891A0
void sub_0000000142FC2D20(Object_142FC2D20*, void*, void*);   // 0x0000000142FC2D20
void sub_0000000143001DE0(void*, void*, float);   // 0x0000000143001DE0

// 0x00000001414442B0
void sub_00000001414442B0(Object_1414442B0* pArg1, void* pArg2, void* animComponent, void* pArg4)
{
#line 1105 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\unit_translation_components.cpp"
    D2_ASSERT_TEXT(sub_000000014119DC20(pArg2, nullptr), "skeleton != nullptr");
#line 1106 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\unit_translation_components.cpp"
    D2_ASSERT(animComponent != nullptr);
#line 1107 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\unit_translation_components.cpp"
    D2_ASSERT_TEXT(sub_000000014144B050(pArg4, nullptr), "stateMachine != nullptr");
    Vector_1401766B0 tLocal1;
    sub_000000014144DD30(&tLocal1);
    Object_142FC2D20* pLocal2 = (Object_142FC2D20*)sub_0000000141384790(pArg4);
    void* pLocal3 = (void*)(unsigned long long)(unsigned int)sub_0000000141383900(&pArg1->n88);
    sub_0000000142FC2D20(pLocal2, pLocal3, &tLocal1);
    sub_000000014144AEC0(&pArg1->n140, &tLocal1);
    if (sub_0000000141384290(&tLocal1))
    {
        void* pLocal4 = sub_0000000141384520(pArg2);
        sub_0000000143001DE0(pLocal4, &pArg1->n04, 0.0f);
        sub_0000000142E891A0(animComponent, &pArg1->n04, 1);
    }
    Release_1401766B0(&tLocal1);
}
