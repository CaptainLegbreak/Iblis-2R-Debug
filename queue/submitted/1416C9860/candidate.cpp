// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_0000000140755B80;
struct Object_140356B90;
struct Object_140384120_1;
struct Object_14038FF10;
struct Object_14168FC70;
struct Object_1416C9860;
struct Object_1416C9860_1;
struct Object_1416C9860_2;
struct Object_1416C9860_3;
struct Object_1416C9860_4;
struct Object_1416C9860_5;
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
struct Object_1416C9860_5
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_1416C9860_4
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_1416C9860_3
{
    char _unk0x00[0x90];
};
struct Object_1416C9860_2
{
    char _unk0x00[0x90];
};
struct Object_1416C9860_1
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};
struct Object_1416C9860
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
};
struct Object_140384120_1
{
    void* _unk0x00[2];
};
struct Object_14168FC70
{
    void* _unk0x00[34];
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
    char _unk0x00[0x180];
    void* p180;                             // 0x180
};

bool sub_0000000140336690();   // 0x0000000140336690
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_0000000140355A80(void*, sub_000000014035B680_Base, sub_000000014035B680_Base);   // 0x0000000140355A80
// iblis: differs its verified types are not declared in this unit
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
void* sub_000000014035B680(void*, void*, void*);   // 0x000000014035B680
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
bool sub_00000001403670A0(void*, void*);   // 0x00000001403670A0
void* sub_0000000140384160(void*, void*);   // 0x0000000140384160
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
bool sub_000000014038FF10(Object_14038FF10*);   // 0x000000014038FF10
void* sub_0000000140390D80(void*, void*);   // 0x0000000140390D80
bool sub_0000000140481490();   // 0x0000000140481490
void sub_0000000140536DD0(unsigned char);   // 0x0000000140536DD0
// iblis: differs the function keeps parameters of other sizes
void* sub_0000000140699530(void*);   // 0x0000000140699530
void sub_0000000140F82080(void*);   // 0x0000000140F82080
bool sub_000000014158EA50();   // 0x000000014158EA50
void* sub_000000014158F760(void*);   // 0x000000014158F760
void sub_000000014158F900();   // 0x000000014158F900
bool InFrontEnd();   // 0x000000014158F9C0
bool sub_000000014162B6A0(void*);   // 0x000000014162B6A0
Object_0000000140755B80* sub_000000014168C990();   // 0x000000014168C990
void* sub_000000014168CC20(void*, Object_14168FC70*, Object_140384120_1*);   // 0x000000014168CC20
void* sub_00000001416CAD50(void*);   // 0x00000001416CAD50

// 0x00000001416C9860
void sub_00000001416C9860(Widget* pArg1, Object_1416C9860_1* pArg2)
{
    unsigned char nLocal1 = 0;
    Object_1416C9860* pLocal2 = (Object_1416C9860*)sub_0000000140699530(pArg2);
    void* pLocal3 = &pArg2->n88;
    Object_1416C9860_2 tLocal4;
    if (sub_00000001403670A0(pLocal3, sub_000000014035B680(&tLocal4, (void*)"KeyDown", (void*)7)) && !sub_0000000140481490())
    {
        if (pLocal2->n10 == 27)
        {
            Object_14038FF10* pLocal5 = (Object_14038FF10*)sub_000000014158F760((void*)"BugPanel");
            if (!pLocal5 || !sub_000000014038FF10(pLocal5))
            {
                Object_140356B90 tLocal6;
                void* pLocal7 = sub_0000000140355A80(&tLocal6, sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"ClosePanel", (void*)10));
                ((UISystem*)sub_0000000140390D80(pLocal7, (void*)"FriendsListPanel"))->Broadcast();
                sub_0000000140356B90(&tLocal6);
                nLocal1 = 1;
            }
        }
    }
    else
    {
        void* pLocal8 = &pArg2->n88;
        Object_1416C9860_3 tLocal9;
        if (sub_00000001403670A0(pLocal8, sub_000000014035B680(&tLocal9, (void*)"ControllerActionBegin", (void*)21)) && !sub_000000014158EA50())
        {
            Object_140356B90 tLocal10;
            void* pLocal11;
            switch (pLocal2->n10)
            {
            case 1:
                if ((sub_0000000140336690() || sub_0000000140481490()) && !InFrontEnd())
                {
                    Object_1416C9860_4* pLocal12 = (Object_1416C9860_4*)sub_00000001416CAD50(pArg1);
                    if (pLocal12)
                    {
                        Object_140356B90 tLocal13;
                        void* pLocal14 = sub_0000000140355A80(&tLocal13, sub_000000014035B680_Arg((void*)"ContextMenuActions", (void*)18), sub_000000014035B680_Arg((void*)"InviteToGame", (void*)12));
                        void* pLocal15 = sub_000000014033DC20(&pLocal12->n10);
                        ((UISystem*)sub_0000000140390D80(pLocal14, pLocal15))->Broadcast();
                        sub_0000000140356B90(&tLocal13);
                        nLocal1 = 1;
                    }
                }
                break;
            case 2:
                if (sub_0000000140336690())
                {
                    Object_1416C9860_5* pLocal16 = (Object_1416C9860_5*)sub_00000001416CAD50(pArg1);
                    if (pLocal16)
                    {
                        Object_0000000140755B80* pLocal17 = sub_000000014168C990();
                        Object_140384120_1 tLocal18;
                        sub_0000000140384160(&tLocal18, sub_000000014033DC20(&pLocal16->n10));
                        Object_14168FC70 tLocal19;
                        sub_000000014168CC20(pLocal17, &tLocal19, &tLocal18);
                        if (sub_000000014162B6A0(&tLocal19))
                        {
                            Object_140356B90 tLocal20;
                            void* pLocal21 = sub_0000000140355A80(&tLocal20, sub_000000014035B680_Arg((void*)"ContextMenuActions", (void*)18), sub_000000014035B680_Arg((void*)"QuickJoin", (void*)9));
                            void* pLocal22 = sub_000000014033DC20(&pLocal16->n10);
                            ((UISystem*)sub_0000000140390D80(pLocal21, pLocal22))->Broadcast();
                            sub_0000000140356B90(&tLocal20);
                            nLocal1 = 1;
                        }
                        sub_0000000140F82080(&tLocal19);
                    }
                }
                break;
            case 23:
                if (sub_0000000140336690() || sub_0000000140481490())
                {
                    if (InFrontEnd())
                    {
                        Object_140356B90 tLocal23;
                        void* pLocal24 = sub_0000000140355A80(&tLocal23, sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"ClosePanel", (void*)10));
                        ((UISystem*)sub_0000000140390D80(pLocal24, (void*)"ConsoleLobbyPanel"))->Broadcast();
                        sub_0000000140356B90(&tLocal23);
                    }
                    else
                    {
                        pArg1->p180 = nullptr;
                        Object_140356B90 tLocal25;
                        void* pLocal26 = sub_0000000140355A80(&tLocal25, sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"ClosePanel", (void*)10));
                        ((UISystem*)sub_0000000140390D80(pLocal26, (void*)"UISwitcher"))->Broadcast();
                        sub_0000000140356B90(&tLocal25);
                    }
                }
                pLocal11 = sub_0000000140355A80(&tLocal10, sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"ClosePanel", (void*)10));
                ((UISystem*)sub_0000000140390D80(pLocal11, (void*)"FriendsListPanel"))->Broadcast();
                sub_0000000140356B90(&tLocal10);
                nLocal1 = 1;
                break;
            case 10:
                if ((sub_0000000140336690() || sub_0000000140481490()) && !InFrontEnd())
                {
                    Object_140356B90 tLocal27;
                    void* pLocal28 = sub_0000000140355A80(&tLocal27, sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"ClosePanel", (void*)10));
                    ((UISystem*)sub_0000000140390D80(pLocal28, (void*)"FriendsListPanel"))->Broadcast();
                    sub_0000000140356B90(&tLocal27);
                    Object_140356B90 tLocal29;
                    void* pLocal30 = sub_0000000140355A80(&tLocal29, sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"OpenPanel", (void*)9));
                    ((UISystem*)sub_0000000140390D80(pLocal30, (void*)"PartyPanel"))->Broadcast();
                    sub_0000000140356B90(&tLocal29);
                    sub_0000000140536DD0(1);
                    nLocal1 = 1;
                }
                if (sub_0000000140481490())
                    nLocal1 = 1;
                break;
            case 9:
                if ((sub_0000000140336690() || sub_0000000140481490()) && !InFrontEnd())
                {
                    pArg1->p180 = nullptr;
                    Object_140356B90 tLocal31;
                    void* pLocal32 = sub_0000000140355A80(&tLocal31, sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"ClosePanel", (void*)10));
                    ((UISystem*)sub_0000000140390D80(pLocal32, (void*)"UISwitcher"))->Broadcast();
                    sub_0000000140356B90(&tLocal31);
                    Object_140356B90 tLocal33;
                    void* pLocal34 = sub_0000000140355A80(&tLocal33, sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"ClosePanel", (void*)10));
                    ((UISystem*)sub_0000000140390D80(pLocal34, (void*)"FriendsListPanel"))->Broadcast();
                    sub_0000000140356B90(&tLocal33);
                    nLocal1 = 1;
                }
                if (sub_0000000140481490())
                    nLocal1 = 1;
                break;
            case 19:
            case 20:
                if (sub_0000000140336690() || sub_0000000140481490())
                {
                    Object_14038FF10* pLocal35 = (Object_14038FF10*)sub_000000014158F760((void*)"UISwitcher");
                    if (!InFrontEnd() && pLocal35 && sub_000000014038FF10(pLocal35))
                    {
                        pArg1->p180 = nullptr;
                        Object_140356B90 tLocal36;
                        void* pLocal37 = sub_0000000140355A80(&tLocal36, sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"ClosePanel", (void*)10));
                        ((UISystem*)sub_0000000140390D80(pLocal37, (void*)"FriendsListPanel"))->Broadcast();
                        sub_0000000140356B90(&tLocal36);
                        sub_0000000140536DD0(1);
                    }
                }
            }
        }
    }
    if (nLocal1)
    {
        sub_000000014158F900();
        return;
    }
    pArg1->OnMessage(pArg2);
}
