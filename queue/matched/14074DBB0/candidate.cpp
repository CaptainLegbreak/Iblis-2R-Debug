// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2InventoryStrc;
struct D2UIWidgetStrc;
struct Object_140356B90;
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

extern char g_0000000149E8DB78[];   // 0x0000000149E8DB78
bool sub_0000000140336790();   // 0x0000000140336790
void* sub_0000000140355A80(void*, sub_000000014035B680_Arg, sub_000000014035B680_Arg);   // 0x0000000140355A80
// iblis: differs its verified types are not declared in this unit
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
int sub_0000000140367E00();   // 0x0000000140367E00
void* sub_0000000140390D80(void*, void*);   // 0x0000000140390D80
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
void sub_0000000140450F60(void*);   // 0x0000000140450F60
void sub_00000001404B8150();   // 0x00000001404B8150
void sub_0000000140536270(UNIT*);   // 0x0000000140536270
void sub_000000014074E2D0(void*);   // 0x000000014074E2D0
void sub_000000014074E310(void*, void*, void*);   // 0x000000014074E310
void sub_000000014074F5A0(void*, unsigned char);   // 0x000000014074F5A0
// iblis: differs this caller does not show the class behind the pointer
D2InventoryStrc* UnitGetInventoryEx(UNIT*, char const*, int);   // 0x00000001409F4B40
UNIT* INVENTORYGetHandItem(void*);   // 0x0000000140A6D450
void OnClosed(void*);   // 0x00000001415B0680
void sub_00000001415B5FB0(D2UIWidgetStrc*);   // 0x00000001415B5FB0

// 0x000000014074DBB0
void sub_000000014074DBB0(D2UIWidgetStrc* pArg1)
{
    sub_0000000140450F60(g_0000000149E8DB78);
    sub_000000014074E310(pArg1, nullptr, nullptr);
    sub_000000014074F5A0(pArg1, 1);
    sub_0000000140536270(INVENTORYGetHandItem(UnitGetInventoryEx(UnitGetControl(sub_0000000140367E00()), (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\VendorPanel.cpp", 335)));
    sub_00000001404B8150();
    Object_140356B90 tLocal1;
    ((UISystem*)sub_0000000140355A80(&tLocal1, sub_000000014035B680_Arg((void*)"PlayerInventoryPanelMessage", (void*)27), sub_000000014035B680_Arg((void*)"Close", (void*)5)))->Broadcast();
    sub_0000000140356B90(&tLocal1);
    if (sub_0000000140336790())
    {
        sub_00000001415B5FB0(pArg1);
        sub_000000014074E2D0(pArg1);
        Object_140356B90 tLocal2;
        void* pLocal3 = sub_0000000140355A80(&tLocal2, sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"ClosePanel", (void*)10));
        ((UISystem*)sub_0000000140390D80(pLocal3, (void*)"ControllerOverlay"))->Broadcast();
        sub_0000000140356B90(&tLocal2);
    }
    OnClosed(pArg1);
}
