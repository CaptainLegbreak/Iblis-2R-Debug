// Source/D2Client/UI/Widgets/CharacterStatLevelUpButtonWidget.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 2 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "D2UI/UISystem.h"
#include "D2Assert.h"
#include "D2Client/WidgetsPrivate.h"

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
struct Object_143F82E70;
struct VerifySite;


struct Object_140356B90
{
    char _unk0x00[0x120];
};
struct Object_143F82650
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_143F82650_1
{
    char _unk0x00[0xB88];
    int nB88;                               // 0xB88
};
struct Object_143F82650_2
{
    void* _unk0x00[2];
};
struct Object_143F82650_3
{
    void* _unk0x00[2];
};
struct Object_143F82650_4
{
    void* _unk0x00[2];
};
struct Object_143F82E70
{
    void* p00;                          // 0x00
    char _unk0x08[0xB80];
    int nB88;                           // 0xB88
};
struct VerifySite
{
    const char* szFile;
    int nLine;
    const char* szMessage;
    const char* szTitle;
    const char* szExpression;
    unsigned char nKind;
};

extern char g_00000001489D09B0[];   // 0x00000001489D09B0





// 0x0000000143F82650
void sub_0000000143F82650(Object_143F82650_1* pArg1)
{
    Object_143F82650 tLocal1;
    tLocal1.n00 = pArg1->nB88;
    tLocal1.n04 = 1;
    Object_140356B90 tLocal2;
    sub_0000000140385CB0(&tLocal2);
    Object_140356B90 tLocal3;
    void* pLocal4 = sub_0000000143F82D50(&tLocal3, D2UINameStrc("CharacterStatsPanelMessage", 26), D2UINameStrc("UseSkillPoint", 13), &tLocal1);
    Object_143F82650_2 tLocal5;
    Object_143F82650_2* pLocal6 = &tLocal5;
    void* pLocal7 = StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal6, (void*)"strNo"));
    Object_143F82650_3 tLocal8;
    Object_143F82650_3* pLocal9 = &tLocal8;
    void* pLocal10 = StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal9, (void*)"strYes"));
    Object_143F82650_4 tLocal11;
    Object_143F82650_4* pLocal12 = &tLocal11;
    void* pLocal13 = StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal12, (void*)"AssignAllStatPointsConfirmation"));
    sub_00000001415907E0(pLocal13, pLocal10, pLocal7, pLocal4, &tLocal2, 1);
    sub_0000000140356B90(&tLocal3);
    sub_0000000140356B90(&tLocal2);
    Object_141598790* modal = (Object_141598790*)sub_00000001415969B0((void*)"ConfirmationModal");
#line 96 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\CharacterStatLevelUpButtonWidget.cpp"
    if (BC_VERIFIED(modal, "modal"))
    {
        unsigned char nLocal14 = 0;
        Object_140356B90 tLocal15;
        sub_0000000141598790(modal, ((void*(*)(void*, D2UINameStrc, D2UINameStrc, void*))sub_0000000143ECF230)(&tLocal15, D2UINameStrc("CharacterStatsPanelMessage", 26), D2UINameStrc("SetIsConfirmingStatAssignment", 29), &nLocal14));
        sub_0000000140356B90(&tLocal15);
        Object_140356B90 tLocal16;
        void* pLocal17 = sub_0000000140355A80(&tLocal16, D2UINameStrc("CharacterStatsPanelMessage", 26), D2UINameStrc("SetIsConfirmingStatAssignment", 29));
        unsigned char nLocal18 = 1;
        UISystem::Broadcast(sub_00000001404AA130(pLocal17, &nLocal18));
        sub_0000000140356B90(&tLocal16);
    }
}

// 0x0000000143F82E70
void* sub_0000000143F82E70(Object_143F82E70* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001415D9970(pArg1, pArg2, pArg3);
    pArg1->p00 = g_00000001489D09B0;
    pArg1->nB88 = 0;
    return pArg1;
}

