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
struct Object_1406999D0;
struct Object_1415907E0;
struct Object_1415907E0_1;
struct Object_1415907E0_2;
struct Object_141598710;
struct Object_141598750;
struct Object_1415987D0;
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
struct Object_1415907E0_2
{
    void* _unk0x00[2];
};
struct Object_1415907E0_1
{
    void* _unk0x00[2];
};
struct Object_1415907E0
{
    void* _unk0x00[2];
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
void* sub_0000000140390D80(void*, void*);   // 0x0000000140390D80
void sub_00000001406999D0(Object_1406999D0*, void*);   // 0x00000001406999D0
void* sub_000000014069D660(void*, void*);   // 0x000000014069D660
void* sub_00000001406A2C30(void*, void*);   // 0x00000001406A2C30
void* sub_00000001406A3090(void*);   // 0x00000001406A3090
void* sub_00000001415969B0(void*);   // 0x00000001415969B0
void* sub_0000000141598710(Object_141598710*, void*);   // 0x0000000141598710
void* sub_0000000141598750(Object_141598750*, void*);   // 0x0000000141598750
void sub_00000001415987D0(Object_1415987D0*, unsigned char);   // 0x00000001415987D0
void sub_00000001415D8460(void*, void*);   // 0x00000001415D8460

// 0x00000001415907E0
void sub_00000001415907E0(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, unsigned char nArg6)
{
    Object_140356B90 tLocal1;
    void* pLocal2 = sub_0000000140355A80(&tLocal1, sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"OpenPanel", (void*)9));
    ((UISystem*)sub_0000000140390D80(pLocal2, (void*)"ConfirmationModal"))->Broadcast();
    sub_0000000140356B90(&tLocal1);
    Object_141598710* modal = (Object_141598710*)sub_00000001415969B0((void*)"ConfirmationModal");
#line 1512 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\UISystem.cpp"
    if (BC_VERIFIED(modal, "modal"))
    {
        sub_0000000141598710(modal, sub_00000001406A3090(pArg4));
        sub_0000000141598750((Object_141598750*)modal, sub_00000001406A3090(pArg5));
        sub_00000001415987D0((Object_1415987D0*)modal, nArg6);
        void* pLocal3 = sub_000000014069D660(modal, (void*)"Prompt");
        if (pLocal3)
        {
            Object_1415907E0 tLocal4;
            sub_0000000140384160(&tLocal4, pArg1);
            sub_00000001415D8460(pLocal3, &tLocal4);
        }
        Object_1406999D0* pLocal5 = (Object_1406999D0*)sub_00000001406A2C30(modal, (void*)"Confirm");
        if (pLocal5)
        {
            Object_1415907E0_1 tLocal6;
            sub_0000000140384160(&tLocal6, pArg2);
            sub_00000001406999D0(pLocal5, &tLocal6);
        }
        Object_1406999D0* pLocal7 = (Object_1406999D0*)sub_00000001406A2C30(modal, (void*)"Dismiss");
        if (pLocal7)
        {
            Object_1415907E0_2 tLocal8;
            sub_0000000140384160(&tLocal8, pArg3);
            sub_00000001406999D0(pLocal7, &tLocal8);
        }
    }
}
