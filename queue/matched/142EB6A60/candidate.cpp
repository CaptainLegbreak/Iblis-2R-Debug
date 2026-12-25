// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_142EB6A60;
struct Object_142EB6A60_1;
struct Object_142EB6A60_2;
struct Object_142EB6A60_3;
struct Object_1430024A0;
struct Object_142EB6A60_3
{
    void* _unk0x00[2];
};
struct Object_142EB6A60_2
{
    void* _unk0x00[2];
};
struct Object_142EB6A60_1
{
    void* _unk0x00[2];
};
struct Object_142EB6A60
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                      // 0x20
};

void* sub_0000000141062AA0(void*, void*);   // 0x0000000141062AA0
void* sub_0000000141062DC0(void*, void*);   // 0x0000000141062DC0
void sub_0000000141066BE0(void*);   // 0x0000000141066BE0
void* sub_0000000141068550(void*, void*);   // 0x0000000141068550
bool sub_000000014119DC20(void*, void*);   // 0x000000014119DC20
void* sub_0000000141384520(void*);   // 0x0000000141384520
void sub_0000000142C9CEA0(void*);   // 0x0000000142C9CEA0
bool sub_0000000142EB77D0(void*, void*);   // 0x0000000142EB77D0
void* sub_0000000142EB7EA0(void*, void*);   // 0x0000000142EB7EA0
void* sub_0000000142EB8230(void*, void*);   // 0x0000000142EB8230
void sub_00000001430024A0(Object_1430024A0*, void*);   // 0x00000001430024A0

// 0x0000000142EB6A60
void sub_0000000142EB6A60(Object_142EB6A60* pArg1)
{
    if (sub_000000014119DC20(&pArg1->n20, nullptr))
    {
#line 841 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\animation_controller.cpp"
        D2_ASSERT_TEXT(sub_0000000142EB77D0(&pArg1->n10, nullptr), "m_weaponAttachInertialization.inertializer != nullptr");
        Object_1430024A0* pLocal1 = (Object_1430024A0*)sub_0000000141384520(&pArg1->n20);
        Object_142EB6A60_1 tLocal2;
        Object_142EB6A60_1* pLocal3 = &tLocal2;
        void* pLocal4 = sub_0000000142EB7EA0(pLocal3, &pArg1->n10);
        sub_00000001430024A0(pLocal1, pLocal4);
        Object_142EB6A60_2 tLocal5;
        sub_0000000141062AA0(&tLocal5, nullptr);
        sub_0000000142EB8230(&pArg1->n10, &tLocal5);
        sub_0000000142C9CEA0(&tLocal5);
        Object_142EB6A60_3 tLocal6;
        sub_0000000141062DC0(&tLocal6, nullptr);
        sub_0000000141068550(&pArg1->n20, &tLocal6);
        sub_0000000141066BE0(&tLocal6);
    }
}
