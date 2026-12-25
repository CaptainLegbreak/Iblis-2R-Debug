// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// BC_VERIFY used as a condition: true when the expression is; the text is given beside it.
struct VerifySite
{
    const char* szFile;
    int nLine;
    const char* szMessage;
    const char* szTitle;
    const char* szExpression;
    unsigned char nKind;
};
#define BC_VERIFIED(expr, text) \
    ((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0)))

struct Object_140356B90;
struct Object_141598790;
struct Object_143F82650;
struct Object_143F82650_1;
struct Object_143F82650_2;
struct Object_143F82650_3;
struct Object_143F82650_4;
struct UISystem;
struct sub_000000014035B680_Arg;
struct sub_000000014035B680_Base;
struct sub_000000014035B680_Base
{
    void* _unk0x00[17];
};
struct sub_000000014035B680_Arg : sub_000000014035B680_Base
{
    sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    char _unk0x88[0x8];
};
struct Object_143F82650_4
{
    void* _unk0x00[2];
};
struct Object_143F82650_3
{
    void* _unk0x00[2];
};
struct Object_143F82650_2
{
    void* _unk0x00[2];
};
struct Object_143F82650_1
{
    char _unk0x00[0xB88];
    int nB88;                               // 0xB88
};
struct Object_143F82650
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_140356B90
{
    char _unk0x00[0x120];
};
struct UISystem
{
    void Broadcast();   // 0x000000014158E890
};

void* sub_0000000140355A80(void*, sub_000000014035B680_Base, sub_000000014035B680_Base);   // 0x0000000140355A80
// iblis: differs its verified types are not declared in this unit
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
void* sub_0000000140384160(void*, void*);   // 0x0000000140384160
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_0000000140385CB0(void*);   // 0x0000000140385CB0
void* sub_00000001404AA130(void*, void*);   // 0x00000001404AA130
void* sub_0000000140F44630(void*);   // 0x0000000140F44630
void sub_00000001415907E0(void*, void*, void*, void*, void*, unsigned char);   // 0x00000001415907E0
void* sub_00000001415969B0(void*);   // 0x00000001415969B0
void* sub_0000000141598790(Object_141598790*, void*);   // 0x0000000141598790
void* sub_0000000143ECF230(void*, sub_000000014035B680_Base, sub_000000014035B680_Base, void*);   // 0x0000000143ECF230
void* sub_0000000143F82D50(void*, sub_000000014035B680_Base, sub_000000014035B680_Base, void*);   // 0x0000000143F82D50

// 0x0000000143F82650
void sub_0000000143F82650(Object_143F82650_1* pArg1)
{
    Object_143F82650 tLocal1;
    tLocal1.n00 = pArg1->nB88;
    tLocal1.n04 = 1;
    Object_140356B90 tLocal2;
    sub_0000000140385CB0(&tLocal2);
    Object_140356B90 tLocal3;
    void* pLocal4 = sub_0000000143F82D50(&tLocal3, sub_000000014035B680_Arg((void*)"CharacterStatsPanelMessage", (void*)26), sub_000000014035B680_Arg((void*)"UseSkillPoint", (void*)13), &tLocal1);
    Object_143F82650_2 tLocal5;
    Object_143F82650_2* pLocal6 = &tLocal5;
    void* pLocal7 = sub_0000000140F44630(sub_0000000140384160(pLocal6, (void*)"strNo"));
    Object_143F82650_3 tLocal8;
    Object_143F82650_3* pLocal9 = &tLocal8;
    void* pLocal10 = sub_0000000140F44630(sub_0000000140384160(pLocal9, (void*)"strYes"));
    Object_143F82650_4 tLocal11;
    Object_143F82650_4* pLocal12 = &tLocal11;
    void* pLocal13 = sub_0000000140F44630(sub_0000000140384160(pLocal12, (void*)"AssignAllStatPointsConfirmation"));
    sub_00000001415907E0(pLocal13, pLocal10, pLocal7, pLocal4, &tLocal2, 1);
    sub_0000000140356B90(&tLocal3);
    sub_0000000140356B90(&tLocal2);
    Object_141598790* modal = (Object_141598790*)sub_00000001415969B0((void*)"ConfirmationModal");
#line 96 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\CharacterStatLevelUpButtonWidget.cpp"
    if (BC_VERIFIED(modal, "modal"))
    {
        unsigned char nLocal14 = 0;
        Object_140356B90 tLocal15;
        sub_0000000141598790(modal, sub_0000000143ECF230(&tLocal15, sub_000000014035B680_Arg((void*)"CharacterStatsPanelMessage", (void*)26), sub_000000014035B680_Arg((void*)"SetIsConfirmingStatAssignment", (void*)29), &nLocal14));
        sub_0000000140356B90(&tLocal15);
        Object_140356B90 tLocal16;
        void* pLocal17 = sub_0000000140355A80(&tLocal16, sub_000000014035B680_Arg((void*)"CharacterStatsPanelMessage", (void*)26), sub_000000014035B680_Arg((void*)"SetIsConfirmingStatAssignment", (void*)29));
        unsigned char nLocal18 = 1;
        ((UISystem*)sub_00000001404AA130(pLocal17, &nLocal18))->Broadcast();
        sub_0000000140356B90(&tLocal16);
    }
}
