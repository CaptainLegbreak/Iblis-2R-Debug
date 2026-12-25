// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2UIWidgetStrc;
struct Object_140356B90;
struct Object_143F7E7A0;
struct Object_143F7E7A0_1;
struct Object_143F7E7A0_2;
struct Object_143F7E7A0_3;
struct Object_143F7E7A0_4;
struct Object_143F7E7A0_5;
struct Object_143F7E7A0_6;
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
struct Object_143F7E7A0_6
{
    char _unk0x00[0x90];
};
struct Object_143F7E7A0_5
{
    char _unk0x00[0x90];
};
struct Object_143F7E7A0_4
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    char _unk0x14[0x4];
    unsigned char n18;                      // 0x18
};
struct Object_143F7E7A0_3
{
    char _unk0x00[0x90];
};
struct Object_143F7E7A0_2
{
    char _unk0x00[0x90];
};
struct Object_143F7E7A0_1
{
    char _unk0x00[0x90];
};
struct Object_143F7E7A0
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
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
};

void* sub_0000000140355A80(void*, sub_000000014035B680_Base, sub_000000014035B680_Base);   // 0x0000000140355A80
// iblis: differs its verified types are not declared in this unit
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
void* sub_000000014035B680(void*, void*, void*);   // 0x000000014035B680
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
bool sub_00000001403670A0(void*, void*);   // 0x00000001403670A0
void* sub_0000000140390D80(void*, void*);   // 0x0000000140390D80
void* sub_0000000140699530(void*);   // 0x0000000140699530
bool sub_000000014158EA50();   // 0x000000014158EA50
void sub_000000014158F900();   // 0x000000014158F900
bool sub_00000001415B5DE0(void*);   // 0x00000001415B5DE0
void sub_00000001415B5F80(D2UIWidgetStrc*);   // 0x00000001415B5F80

// 0x0000000143F7E7A0
void sub_0000000143F7E7A0(D2UIWidgetStrc* pArg1, Object_143F7E7A0* pArg2)
{
    Object_143F7E7A0* pLocal1 = pArg2;
    Object_143F7E7A0_1 tLocal2;
    Object_143F7E7A0_2 tLocal3;
    void* pLocal4;
    if (sub_00000001403670A0(pLocal1, sub_000000014035B680(&tLocal3, (void*)"SystemMessage", (void*)13)) && (pLocal4 = &pArg2->n88, sub_00000001403670A0(pLocal4, sub_000000014035B680(&tLocal2, (void*)"RenderingToHDChanged", (void*)20))))
    {
        Object_140356B90 tLocal5;
        void* pLocal6 = sub_0000000140355A80(&tLocal5, sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"UnloadPanel", (void*)11));
        ((UISystem*)sub_0000000140390D80(pLocal6, (void*)"AdvancedStatsPanel"))->Broadcast();
        sub_0000000140356B90(&tLocal5);
    }
    else
    {
        Object_143F7E7A0* pLocal7 = pArg2;
        Object_143F7E7A0_3 tLocal8;
        if (sub_00000001403670A0(pLocal7, sub_000000014035B680(&tLocal8, (void*)"InputMessage", (void*)12)))
        {
            Object_143F7E7A0_4* pLocal9 = (Object_143F7E7A0_4*)sub_0000000140699530(pArg2);
            bool bLocal10 = false;
            void* pLocal11 = &pArg2->n88;
            Object_143F7E7A0_5 tLocal12;
            if (sub_00000001403670A0(pLocal11, sub_000000014035B680(&tLocal12, (void*)"KeyDown", (void*)7)))
                bLocal10 = pLocal9->n10 == 27;
            else
            {
                void* pLocal13 = &pArg2->n88;
                Object_143F7E7A0_6 tLocal14;
                if (sub_00000001403670A0(pLocal13, sub_000000014035B680(&tLocal14, (void*)"ControllerActionBegin", (void*)21)) && !sub_000000014158EA50())
                {
                    switch (pLocal9->n10)
                    {
                    case 6:
                        sub_00000001415B5F80(pArg1);
                        sub_000000014158F900();
                        break;
                    case 19:
                    case 20:
                    case 23:
                        if (!pLocal9->n18)
                            bLocal10 = true;
                        break;
                    case 10:
                        bLocal10 = sub_00000001415B5DE0(pArg1);
                    }
                }
            }
            if (bLocal10)
            {
                Object_140356B90 tLocal15;
                void* pLocal16 = sub_0000000140355A80(&tLocal15, sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"ClosePanel", (void*)10));
                ((UISystem*)sub_0000000140390D80(pLocal16, (void*)"AdvancedStatsPanel"))->Broadcast();
                sub_0000000140356B90(&tLocal15);
                sub_000000014158F900();
            }
        }
    }
    ((Widget*)pArg1)->OnMessage(pArg2);
}
