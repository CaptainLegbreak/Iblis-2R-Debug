// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct BankPanel;
struct D2RLoadingStrc;
struct D2UIWidgetStrc;
struct Object_140356B90;
struct Object_1406999A0;
struct UISystem;
struct UNIT;
struct Unk_14010F420_UI;
struct sub_000000014035B680_Arg;
struct sub_000000014035B680_Arg
{
    sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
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
int sub_0000000140367E00();   // 0x0000000140367E00
void sub_000000014036ADF0();   // 0x000000014036ADF0
void* sub_0000000140390D80(void*, void*);   // 0x0000000140390D80
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
void sub_00000001404035B0(int, unsigned char);   // 0x00000001404035B0
void* sub_000000014055F4C0(void*, void*);   // 0x000000014055F4C0
void* sub_0000000140699590(void*);   // 0x0000000140699590
void sub_00000001406999A0(Object_1406999A0*);   // 0x00000001406999A0
void sub_00000001406B4580(void*, int);   // 0x00000001406B4580
void sub_00000001406B4850(void*);   // 0x00000001406B4850
void sub_0000000140746760(BankPanel*, UNIT*);   // 0x0000000140746760
void sub_0000000140746D50(void*, void*);   // 0x0000000140746D50
void sub_0000000140746DF0(void*);   // 0x0000000140746DF0
void sub_00000001407481A0(BankPanel*);   // 0x00000001407481A0
void sub_0000000140749090(void*);   // 0x0000000140749090
Unk_14010F420_UI* GetPropertyStore();   // 0x000000014158F860
void OnOpened(D2RLoadingStrc*);   // 0x00000001415B05C0
void sub_00000001415B5F80(D2UIWidgetStrc*);   // 0x00000001415B5F80

// 0x0000000140745E80
void sub_0000000140745E80(BankPanel* pArg1)
{
    sub_000000014036ADF0();
    sub_00000001407481A0(pArg1);
    sub_0000000140749090(pArg1);
    sub_0000000140746760(pArg1, UnitGetControl(sub_0000000140367E00()));
    sub_0000000140746D50(pArg1, UnitGetControl(sub_0000000140367E00()));
    sub_0000000140746DF0(pArg1);
    sub_00000001404035B0(1, 0);
    if (sub_0000000140336790())
    {
        Object_140356B90 tLocal1;
        void* pLocal2 = sub_0000000140355A80(&tLocal1, sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"OpenPanel", (void*)9));
        ((UISystem*)sub_0000000140390D80(pLocal2, (void*)"ControllerOverlay"))->Broadcast();
        sub_0000000140356B90(&tLocal1);
        Object_1406999A0* pLocal3 = (Object_1406999A0*)sub_0000000140699590((void*)"ControllerOverlay");
        if (pLocal3)
        {
            sub_00000001406999A0(pLocal3);
            sub_00000001406B4850(pLocal3);
            sub_00000001406B4580(pLocal3, 24);
            sub_00000001406B4580(pLocal3, 1);
        }
        sub_00000001415B5F80((D2UIWidgetStrc*)pArg1);
    }
    Unk_14010F420_UI* pLocal4 = GetPropertyStore();
    sub_000000014055F4C0(pLocal4, (void*)0x5C084B9ABBD8DF60);
    OnOpened((D2RLoadingStrc*)pArg1);
}
