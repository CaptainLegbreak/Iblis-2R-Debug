// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct BankPanel;
struct D2UIWidgetStrc;
struct Object_140356B90;
struct Object_14074C0D0;
struct UISystem;
struct UNIT;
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
void sub_0000000140746760(BankPanel*, UNIT*);   // 0x0000000140746760
void sub_0000000140746D50(void*, void*);   // 0x0000000140746D50
void sub_00000001407491F0(void*);   // 0x00000001407491F0
void* sub_0000000140749570();   // 0x0000000140749570
void sub_000000014074C0D0(Object_14074C0D0*);   // 0x000000014074C0D0
void OnClosed(void*);   // 0x00000001415B0680
void sub_00000001415B5FB0(D2UIWidgetStrc*);   // 0x00000001415B5FB0

// 0x00000001407460A0
void sub_00000001407460A0(BankPanel* pArg1)
{
    sub_00000001407491F0(pArg1);
    sub_0000000140746760(pArg1, nullptr);
    sub_0000000140746D50(pArg1, nullptr);
    Object_140356B90 tLocal1;
    ((UISystem*)sub_0000000140355A80(&tLocal1, sub_000000014035B680_Arg((void*)"PlayerInventoryPanelMessage", (void*)27), sub_000000014035B680_Arg((void*)"Close", (void*)5)))->Broadcast();
    sub_0000000140356B90(&tLocal1);
    if (sub_0000000140336790())
    {
        sub_00000001415B5FB0((D2UIWidgetStrc*)pArg1);
        Object_140356B90 tLocal2;
        void* pLocal3 = sub_0000000140355A80(&tLocal2, sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"ClosePanel", (void*)10));
        ((UISystem*)sub_0000000140390D80(pLocal3, (void*)"ControllerOverlay"))->Broadcast();
        sub_0000000140356B90(&tLocal2);
    }
    sub_000000014074C0D0((Object_14074C0D0*)sub_0000000140749570());
    OnClosed(pArg1);
}
