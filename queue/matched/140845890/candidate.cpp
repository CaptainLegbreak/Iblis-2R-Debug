// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2UIManagerStrc;
struct D2UIWidgetStrc;
struct Object_140356B90;
struct Object_140845890;
struct Object_140845890_1;
struct Object_140845890_2;
struct Object_140845890_3;
struct Object_140847870;
struct UISystem;
struct Widget;
struct sub_000000014035B680_Arg;
struct sub_000000014035B680_Arg
{
    sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    char _unk0x00[0x88];
};
struct Object_140845890_3
{
    char _unk0x00[0x90];
};
struct Object_140845890_2
{
    void* _unk0x00[18];
};
struct Object_140845890_1
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};
struct Object_140845890
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    char _unk0x14[0x4];
    unsigned char n18;                      // 0x18
};
struct Object_140356B90
{
    char _unk0x00[0x120];
};
struct UISystem
{
    void Broadcast();   // 0x000000014158E890
};
struct Widget
{
    void OnMessage(void*);   // 0x00000001415B04B0
    char _unk0x00[0x188];
    int n188;                               // 0x188
    char _unk0x18C[0x2C];
    int n1B8;                               // 0x1B8
};

void* sub_0000000140355A80(void*, sub_000000014035B680_Arg, sub_000000014035B680_Arg);   // 0x0000000140355A80
// iblis: differs its verified types are not declared in this unit
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
void* sub_000000014035B680(void*, void*, void*);   // 0x000000014035B680
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
bool sub_00000001403670A0(void*, void*);   // 0x00000001403670A0
void* sub_0000000140390D80(void*, void*);   // 0x0000000140390D80
int sub_0000000140536D40();   // 0x0000000140536D40
void* sub_0000000140699530(void*);   // 0x0000000140699530
void* sub_00000001408457E0(void*);   // 0x00000001408457E0
void sub_0000000140845CB0(void*, int, unsigned char);   // 0x0000000140845CB0
bool sub_0000000140847870(Object_140847870*);   // 0x0000000140847870
bool sub_000000014158EA50();   // 0x000000014158EA50
D2UIManagerStrc* sub_000000014158F8B0();   // 0x000000014158F8B0
void sub_000000014158F900();   // 0x000000014158F900
bool sub_00000001415B5DA0(void*);   // 0x00000001415B5DA0
void sub_00000001415B5F80(D2UIWidgetStrc*);   // 0x00000001415B5F80

// 0x0000000140845890
void sub_0000000140845890(Widget* pArg1, Object_140845890_1* pArg2)
{
    Object_140845890* pLocal1 = (Object_140845890*)sub_0000000140699530(pArg2);
    unsigned char nLocal2 = 0;
    void* pLocal3 = &pArg2->n88;
    Object_140845890_2 tLocal4;
    if (sub_00000001403670A0(pLocal3, sub_000000014035B680(&tLocal4, (void*)"ControllerActionBegin", (void*)21)) && !sub_000000014158EA50())
    {
        bool bLocal5 = sub_0000000140847870((Object_140847870*)sub_000000014158F8B0());
        switch (pLocal1->n10)
        {
        case 9:
        case 23:
            if (sub_0000000140536D40() != 5 && !pLocal1->n18)
            {
                Object_140356B90 tLocal6;
                void* pLocal7 = sub_0000000140355A80(&tLocal6, sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"ClosePanel", (void*)10));
                ((UISystem*)sub_0000000140390D80(pLocal7, (void*)"UISwitcher"))->Broadcast();
                sub_0000000140356B90(&tLocal6);
                nLocal2 = 1;
            }
            break;
        case 19:
            if (!bLocal5 && !pLocal1->n18)
            {
                sub_0000000140845CB0(pArg1, pArg1->n1B8 > 0 ? pArg1->n1B8 - 1 : pArg1->n188 - 1, 0);
                nLocal2 = 1;
            }
            break;
        case 20:
            if (!bLocal5 && !pLocal1->n18)
            {
                sub_0000000140845CB0(pArg1, pArg1->n1B8 < pArg1->n188 ? pArg1->n1B8 + 1 : 0, 1);
                nLocal2 = 1;
            }
        }
    }
    else
    {
        void* pLocal8 = &pArg2->n88;
        Object_140845890_3 tLocal9;
        if (sub_00000001403670A0(pLocal8, sub_000000014035B680(&tLocal9, (void*)"LeftMouseButtonDown", (void*)19)))
        {
            D2UIWidgetStrc* pLocal10 = (D2UIWidgetStrc*)sub_00000001408457E0(pArg1);
            if (pLocal10 && sub_00000001415B5DA0(pLocal10))
                sub_00000001415B5F80(pLocal10);
        }
    }
    if (nLocal2)
    {
        sub_000000014158F900();
        return;
    }
    pArg1->OnMessage(pArg2);
}
