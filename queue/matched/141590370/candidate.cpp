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
struct Object_14038FF10;
struct Object_1406999D0;
struct Object_14069E520;
struct Object_141590370;
struct Object_141590370_1;
struct Object_141598560;
struct Object_141598790;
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
struct Object_141590370_1
{
    void* _unk0x00[2];
};
struct Object_141590370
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
bool sub_000000014038FF10(Object_14038FF10*);   // 0x000000014038FF10
void* sub_0000000140390D80(void*, void*);   // 0x0000000140390D80
void sub_00000001406999D0(Object_1406999D0*, void*);   // 0x00000001406999D0
void* sub_000000014069D660(void*, void*);   // 0x000000014069D660
void* sub_000000014069E520(Object_14069E520*);   // 0x000000014069E520
void* sub_00000001406A2C30(void*, void*);   // 0x00000001406A2C30
void* sub_00000001406A3090(void*);   // 0x00000001406A3090
void* sub_00000001415969B0(void*);   // 0x00000001415969B0
void* sub_0000000141596A40(void*);   // 0x0000000141596A40
bool sub_0000000141598560(Object_141598560*);   // 0x0000000141598560
void* sub_0000000141598790(Object_141598790*, void*);   // 0x0000000141598790
void sub_00000001415D8460(void*, void*);   // 0x00000001415D8460

// 0x0000000141590370
void sub_0000000141590370(void* pArg1, void* pArg2, void* pArg3, unsigned char nArg4)
{
    Object_14038FF10* pLocal1 = (Object_14038FF10*)sub_00000001415969B0((void*)"ConfirmationModal");
    if (pLocal1 && sub_000000014038FF10(pLocal1) && sub_0000000141598560((Object_141598560*)pLocal1))
    {
        Object_140356B90 tLocal2;
        void* pLocal3 = sub_0000000140355A80(&tLocal2, sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"ClosePanel", (void*)10));
        ((UISystem*)sub_0000000140390D80(pLocal3, (void*)"ConfirmationModal"))->Broadcast();
        sub_0000000140356B90(&tLocal2);
    }
    Object_14038FF10* modal = (Object_14038FF10*)sub_0000000141596A40((void*)"DismissableModal");
    if (modal && sub_000000014038FF10(modal))
    {
        Object_140356B90 tLocal4;
        void* pLocal5 = sub_0000000140355A80(&tLocal4, sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"ClosePanel", (void*)10));
        ((UISystem*)sub_0000000140390D80(pLocal5, (void*)"DismissableModal"))->Broadcast();
        sub_0000000140356B90(&tLocal4);
    }
    Object_140356B90 tLocal6;
    void* pLocal7 = sub_0000000140355A80(&tLocal6, sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"OpenPanel", (void*)9));
    ((UISystem*)sub_0000000140390D80(pLocal7, (void*)"DismissableModal"))->Broadcast();
    sub_0000000140356B90(&tLocal6);
    modal = (Object_14038FF10*)sub_0000000141596A40((void*)"DismissableModal");
#line 1487 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\UISystem.cpp"
    if (BC_VERIFIED(modal, "modal"))
    {
        sub_0000000141598790((Object_141598790*)modal, sub_00000001406A3090(pArg3));
        Object_14069E520* pLocal8 = (Object_14069E520*)sub_000000014069D660(modal, (void*)"Prompt");
        if (pLocal8)
        {
            Object_141590370 tLocal9;
            sub_0000000140384160(&tLocal9, pArg1);
            sub_00000001415D8460(pLocal8, &tLocal9);
            if (nArg4)
                *(int*)sub_000000014069E520(pLocal8) = 2;
        }
        Object_1406999D0* pLocal10 = (Object_1406999D0*)sub_00000001406A2C30(modal, (void*)"Dismiss");
        if (pLocal10)
        {
            Object_141590370_1 tLocal11;
            sub_0000000140384160(&tLocal11, pArg2);
            sub_00000001406999D0(pLocal10, &tLocal11);
        }
    }
}
