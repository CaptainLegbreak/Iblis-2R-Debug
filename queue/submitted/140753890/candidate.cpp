// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140356B90;
struct Object_140753890;
struct Object_140753890_1;
struct Object_140753890_2;
struct Object_140753890_3;
struct Object_140753890_4;
struct Object_140753890_5;
struct Object_140753890_6;
struct Object_140753890_7;
struct Object_140753890_8;
struct Object_140753890_9;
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
struct Object_140753890_9
{
    char _unk0x00[0x90];
};
struct Object_140753890_8
{
    char _unk0x00[0x90];
};
struct Object_140753890_7
{
    char _unk0x00[0x90];
};
struct Object_140753890_6
{
    char _unk0x00[0x90];
};
struct Object_140753890_5
{
    char _unk0x00[0x90];
};
struct Object_140753890_4
{
    char _unk0x00[0x90];
};
struct Object_140753890_3
{
    char _unk0x00[0x90];
};
struct Object_140753890_2
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
};
struct Object_140753890_1
{
    char _unk0x00[0x90];
};
struct Object_140753890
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
    char _unk0x00[0x170];
    unsigned char n170;                     // 0x170
    char _unk0x171[0x87];
    unsigned char n1F8;                     // 0x1F8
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
void* sub_0000000140390D80(void*, void*);   // 0x0000000140390D80
void sub_00000001404035B0(int, unsigned char);   // 0x00000001404035B0
void* sub_00000001405B0EA0(void*);   // 0x00000001405B0EA0
void* sub_0000000140699530(void*);   // 0x0000000140699530
void* sub_0000000140699710(void*);   // 0x0000000140699710
void sub_0000000140845840(void*, int);   // 0x0000000140845840
void sub_000000014158F900();   // 0x000000014158F900

// 0x0000000140753890
void sub_0000000140753890(Widget* pArg1, Object_140753890* pArg2)
{
    Object_140753890* pLocal1 = pArg2;
    Object_140753890_1 tLocal2;
    if (sub_00000001403670A0(pLocal1, sub_000000014035B680(&tLocal2, (void*)"InputMessage", (void*)12)))
    {
        Object_140753890_2* pLocal3 = (Object_140753890_2*)sub_0000000140699530(pArg2);
        void* pLocal4 = &pArg2->n88;
        Object_140753890_3 tLocal5;
        if (sub_00000001403670A0(pLocal4, sub_000000014035B680(&tLocal5, (void*)"ControllerActionBegin", (void*)21)) && pLocal3->n10 == 9)
        {
            if (sub_0000000140699710(&pArg1->n170) && sub_0000000140699710(&pArg1->n1F8))
                ((UISystem*)(&pArg1->n170))->Broadcast();
            sub_000000014158F900();
        }
        else
            pArg1->OnMessage(pArg2);
        return;
    }
    Object_140753890* pLocal6 = pArg2;
    Object_140753890_4 tLocal7;
    if (sub_00000001403670A0(pLocal6, sub_000000014035B680(&tLocal7, (void*)"NotificationMessage", (void*)19)))
    {
        Object_140753890_5 tLocal8;
        void* pLocal9;
        if ((pLocal9 = &pArg2->n88, sub_00000001403670A0(pLocal9, sub_000000014035B680(&tLocal8, (void*)"LevelUp", (void*)7))))
        {
            if (sub_0000000140336790())
            {
                Object_140356B90 tLocal10;
                void* pLocal11 = sub_0000000140355A80(&tLocal10, sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"OpenPanel", (void*)9));
                ((UISystem*)sub_0000000140390D80(pLocal11, (void*)"UISwitcher"))->Broadcast();
                sub_0000000140356B90(&tLocal10);
                void* pLocal12 = sub_00000001405B0EA0((void*)"UISwitcher");
                if (pLocal12)
                    sub_0000000140845840(pLocal12, 4);
            }
            else
            {
                sub_00000001404035B0(4, 0);
                sub_00000001404035B0(2, 0);
            }
        }
        else
        {
            void* pLocal13 = &pArg2->n88;
            Object_140753890_6 tLocal14;
            if (sub_00000001403670A0(pLocal13, sub_000000014035B680(&tLocal14, (void*)"LevelUpStats", (void*)12)))
            {
                if (sub_0000000140336790())
                {
                    Object_140356B90 tLocal15;
                    void* pLocal16 = sub_0000000140355A80(&tLocal15, sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"OpenPanel", (void*)9));
                    ((UISystem*)sub_0000000140390D80(pLocal16, (void*)"UISwitcher"))->Broadcast();
                    sub_0000000140356B90(&tLocal15);
                    void* pLocal17 = sub_00000001405B0EA0((void*)"UISwitcher");
                    if (pLocal17)
                        sub_0000000140845840(pLocal17, 2);
                }
            }
            else
            {
                void* pLocal18 = &pArg2->n88;
                Object_140753890_7 tLocal19;
                if (sub_00000001403670A0(pLocal18, sub_000000014035B680(&tLocal19, (void*)"QuestUpdate", (void*)11)))
                {
                    if (sub_0000000140336790())
                    {
                        Object_140356B90 tLocal20;
                        void* pLocal21 = sub_0000000140355A80(&tLocal20, sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"OpenPanel", (void*)9));
                        ((UISystem*)sub_0000000140390D80(pLocal21, (void*)"UISwitcher"))->Broadcast();
                        sub_0000000140356B90(&tLocal20);
                        void* pLocal22 = sub_00000001405B0EA0((void*)"UISwitcher");
                        if (pLocal22)
                            sub_0000000140845840(pLocal22, 14);
                    }
                    else
                        sub_00000001404035B0(14, 0);
                }
            }
        }
        Object_140356B90 tLocal23;
        void* pLocal24 = sub_0000000140355A80(&tLocal23, sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"ClosePanel", (void*)10));
        ((UISystem*)sub_0000000140390D80(pLocal24, (void*)"NotificationPanel"))->Broadcast();
        sub_0000000140356B90(&tLocal23);
        return;
    }
    Object_140753890* pLocal25 = pArg2;
    Object_140753890_8 tLocal26;
    if (sub_00000001403670A0(pLocal25, sub_000000014035B680(&tLocal26, (void*)"SystemMessage", (void*)13)))
    {
        Object_140753890_9 tLocal27;
        void* pLocal28;
        if ((pLocal28 = &pArg2->n88, sub_00000001403670A0(pLocal28, sub_000000014035B680(&tLocal27, (void*)"InputMethodChanged", (void*)18))))
        {
            Object_140356B90 tLocal29;
            void* pLocal30 = sub_0000000140355A80(&tLocal29, sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"ClosePanel", (void*)10));
            ((UISystem*)sub_0000000140390D80(pLocal30, (void*)"NotificationPanel"))->Broadcast();
            sub_0000000140356B90(&tLocal29);
        }
        pArg1->OnMessage(pArg2);
        return;
    }
    pArg1->OnMessage(pArg2);
}
