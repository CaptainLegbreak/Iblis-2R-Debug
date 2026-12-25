// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2UIWidgetStrc;
struct Object_140356B90;
struct Object_14074C0D0;
struct UISystem;
struct Unk_14010F420_UI;
struct sub_000000014035B680_Arg;
struct sub_000000014035B680_Arg
{
    sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    char _unk0x00[0x88];
};
struct Object_140356B90
{
    char _unk0x00[0x120];
};
struct UISystem
{
    void Broadcast();   // 0x000000014158E890
};

bool sub_0000000140336790();   // 0x0000000140336790
void* sub_0000000140355A80(void*, sub_000000014035B680_Arg, sub_000000014035B680_Arg);   // 0x0000000140355A80
// iblis: differs its verified types are not declared in this unit
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
void* sub_0000000140390D80(void*, void*);   // 0x0000000140390D80
void sub_00000001404035E0(int, unsigned char);   // 0x00000001404035E0
bool sub_000000014040C970(void*, void*);   // 0x000000014040C970
bool sub_00000001405524A0();   // 0x00000001405524A0
void sub_000000014074C0D0(Object_14074C0D0*);   // 0x000000014074C0D0
void sub_00000001408C7630(void*);   // 0x00000001408C7630
void sub_00000001408C7670(void*, void*);   // 0x00000001408C7670
void sub_00000001408C79D0(void*, unsigned char);   // 0x00000001408C79D0
void* sub_00000001408C7B20();   // 0x00000001408C7B20
Unk_14010F420_UI* GetPropertyStore();   // 0x000000014158F860
void OnClosed(void*);   // 0x00000001415B0680
void sub_00000001415B5FB0(D2UIWidgetStrc*);   // 0x00000001415B5FB0

// 0x00000001408C6DB0
void sub_00000001408C6DB0(D2UIWidgetStrc* pArg1)
{
    sub_00000001408C7670(pArg1, nullptr);
    sub_00000001408C79D0(pArg1, 0);
    if (sub_0000000140336790())
    {
        sub_00000001408C7630(pArg1);
        sub_00000001415B5FB0(pArg1);
        Unk_14010F420_UI* pLocal1 = GetPropertyStore();
        if (sub_000000014040C970(pLocal1, (void*)0x56E7D51BC75D3895))
        {
            Object_140356B90 tLocal2;
            void* pLocal3 = sub_0000000140355A80(&tLocal2, sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"OpenPanel", (void*)9));
            ((UISystem*)sub_0000000140390D80(pLocal3, (void*)"UISwitcher"))->Broadcast();
            sub_0000000140356B90(&tLocal2);
        }
        else if (!sub_00000001405524A0())
        {
            Object_140356B90 tLocal4;
            void* pLocal5 = sub_0000000140355A80(&tLocal4, sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"ClosePanel", (void*)10));
            ((UISystem*)sub_0000000140390D80(pLocal5, (void*)"ControllerOverlay"))->Broadcast();
            sub_0000000140356B90(&tLocal4);
            sub_00000001404035E0(1, 0);
        }
    }
    else if (!sub_00000001405524A0())
    {
        Object_140356B90 tLocal6;
        ((UISystem*)sub_0000000140355A80(&tLocal6, sub_000000014035B680_Arg((void*)"PlayerInventoryPanelMessage", (void*)27), sub_000000014035B680_Arg((void*)"Close", (void*)5)))->Broadcast();
        sub_0000000140356B90(&tLocal6);
    }
    sub_000000014074C0D0((Object_14074C0D0*)sub_00000001408C7B20());
    OnClosed(pArg1);
}
