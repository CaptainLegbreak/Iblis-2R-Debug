// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef bool (*Fn_143F917C0)(void*, void*);
struct Object_140356B90;
struct Object_14038FF10;
struct Object_141617480;
struct Object_141618470;
struct Object_143F917C0;
struct Object_143F917C0_1;
struct Object_143F917C0_2;
struct Object_143F917C0_3;
struct Object_143F917C0_4;
struct Object_143F917C0_5;
struct Object_143F917C0_6;
struct Object_143F917C0_7;
struct Pair_0000000143F917C0;
struct UISystem;
struct Widget;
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
struct Pair_0000000143F917C0
{
    int n00;
    int n04;
};
struct Object_143F917C0_7
{
    char _unk0x00[0x90];
};
struct Object_143F917C0_6
{
    char _unk0x00[0x90];
};
struct Object_143F917C0_5
{
    char _unk0x00[0x90];
};
struct Object_143F917C0_4
{
    char _unk0x00[0x90];
};
struct Object_143F917C0_3
{
    char _unk0x00[0x90];
};
struct Object_143F917C0_2
{
    char _unk0x00[0x40];
    Fn_143F917C0 p40;                       // 0x40
};
struct Object_143F917C0_1
{
    char _unk0x00[0x90];
};
struct Object_143F917C0
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};
struct Object_140356B90
{
    char _unk0x00[0x120];
};
struct Widget
{
    void OnMessage(void*);   // 0x00000001415B04B0
    Object_143F917C0_2* p00;                // 0x00
};
struct Object_141617480
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    int n10;                                // 0x10
    int n14;                                // 0x14
};
struct UISystem
{
    void Broadcast();   // 0x000000014158E890
};

bool sub_0000000140336790();   // 0x0000000140336790
void* sub_0000000140355A80(void*, sub_000000014035B680_Base, sub_000000014035B680_Base);   // 0x0000000140355A80
// iblis: differs its verified types are not declared in this unit
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
void* sub_000000014035B680(void*, void*, void*);   // 0x000000014035B680
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
bool sub_00000001403670A0(void*, void*);   // 0x00000001403670A0
bool sub_000000014038FF10(Object_14038FF10*);   // 0x000000014038FF10
void* sub_0000000140390D80(void*, void*);   // 0x0000000140390D80
unsigned char sub_00000001404032B0(int);   // 0x00000001404032B0
void sub_00000001404035B0(int, unsigned char);   // 0x00000001404035B0
void sub_00000001404035E0(int, unsigned char);   // 0x00000001404035E0
void* sub_0000000140699530(void*);   // 0x0000000140699530
void* sub_000000014072BA60(void*, void*);   // 0x000000014072BA60
void* sub_0000000140FAE990(void*, void*);   // 0x0000000140FAE990
bool sub_000000014158EA50();   // 0x000000014158EA50
bool GetRenderingToHD();   // 0x000000014158F0B0
void* sub_000000014158F760(void*);   // 0x000000014158F760
void sub_000000014158F900();   // 0x000000014158F900
bool sub_00000001415E72B0(void*);   // 0x00000001415E72B0
bool sub_0000000141617480(Object_141618470*, Object_141617480*);   // 0x0000000141617480

// 0x0000000143F917C0
void sub_0000000143F917C0(Widget* pArg1, Object_143F917C0* pArg2)
{
    bool bLocal1 = false;
    bool bLocal2 = false;
    Object_143F917C0* pLocal3 = pArg2;
    Object_143F917C0_1 tLocal4;
    if (sub_00000001403670A0(pLocal3, sub_000000014035B680(&tLocal4, (void*)"InputMessage", (void*)12)) && !sub_000000014158EA50())
    {
        Object_141617480* pLocal5 = (Object_141617480*)sub_0000000140699530(pArg2);
        Fn_143F917C0 pLocal6 = pArg1->p00->p40;
        bool bLocal7 = pLocal6(pArg1, *(void**)&static_cast<const Pair_0000000143F917C0&>(Pair_0000000143F917C0{ pLocal5->n04, pLocal5->n08 }));
        Object_14038FF10* pLocal8 = (Object_14038FF10*)sub_000000014158F760((void*)"UISwitcher");
        bool bLocal9 = pLocal8 && sub_000000014038FF10(pLocal8);
        void* pLocal10 = &pArg2->n88;
        Object_143F917C0_3 tLocal11;
        if (sub_00000001403670A0(pLocal10, sub_000000014035B680(&tLocal11, (void*)"LeftMouseButtonDown", (void*)19)))
        {
            if (bLocal7)
            {
                void* pLocal12 = sub_000000014072BA60(pArg1, (void*)"CancelButton");
                if (pLocal12)
                {
                    bLocal1 = sub_00000001415E72B0(pLocal12);
                    bLocal2 = bLocal1;
                }
            }
            else if (!GetRenderingToHD() || !sub_00000001404032B0(5))
            {
                bLocal1 = true;
                bLocal2 = true;
            }
        }
        else
        {
            void* pLocal13 = &pArg2->n88;
            Object_143F917C0_4 tLocal14;
            if (sub_00000001403670A0(pLocal13, sub_000000014035B680(&tLocal14, (void*)"ControllerActionBegin", (void*)21)))
            {
                if (pLocal5->n10 == 23)
                {
                    if (sub_0000000140336790() && bLocal9)
                        sub_00000001404035B0(9, 0);
                    bLocal1 = true;
                    bLocal2 = true;
                }
                else if (pLocal5->n10 == 9)
                {
                    bLocal1 = true;
                    bLocal2 = true;
                    Object_140356B90 tLocal15;
                    void* pLocal16 = sub_0000000140355A80(&tLocal15, sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"ClosePanel", (void*)10));
                    ((UISystem*)sub_0000000140390D80(pLocal16, (void*)"UISwitcher"))->Broadcast();
                    sub_0000000140356B90(&tLocal15);
                }
                else if (pLocal5->n14 == 3)
                {
                    Object_141618470* pLocal17 = (Object_141618470*)sub_0000000140FAE990(pArg1, (void*)"ScrollBar");
                    if (pLocal17)
                        bLocal2 = sub_0000000141617480(pLocal17, pLocal5);
                }
            }
        }
    }
    else
    {
        Object_143F917C0* pLocal18 = pArg2;
        Object_143F917C0_5 tLocal19;
        Object_143F917C0_6 tLocal20;
        Object_143F917C0_7 tLocal21;
        void* pLocal22;
        void* pLocal23;
        if (sub_00000001403670A0(pLocal18, sub_000000014035B680(&tLocal21, (void*)"SystemMessage", (void*)13)) && ((pLocal23 = &pArg2->n88, sub_00000001403670A0(pLocal23, sub_000000014035B680(&tLocal20, (void*)"RenderingToHDChanged", (void*)20))) || (pLocal22 = &pArg2->n88, sub_00000001403670A0(pLocal22, sub_000000014035B680(&tLocal19, (void*)"InputMethodChanged", (void*)18)))))
            bLocal1 = true;
    }
    if (bLocal1)
    {
        if (!sub_0000000140336790())
            sub_00000001404035E0(23, 0);
        else
        {
            Object_140356B90 tLocal24;
            void* pLocal25 = sub_0000000140355A80(&tLocal24, sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"ClosePanel", (void*)10));
            ((UISystem*)sub_0000000140390D80(pLocal25, (void*)"MessageLogPanel"))->Broadcast();
            sub_0000000140356B90(&tLocal24);
        }
    }
    if (bLocal2)
    {
        sub_000000014158F900();
        return;
    }
    pArg1->OnMessage(pArg2);
}
