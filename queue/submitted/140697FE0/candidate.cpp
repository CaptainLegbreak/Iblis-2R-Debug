// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2UIWidgetStrc;
struct Object_140356B90;
struct Object_14088DB70;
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

extern int g_0000000149E89AC8;   // 0x0000000149E89AC8
extern int g_0000000149E89ACC;   // 0x0000000149E89ACC
bool sub_0000000140336790();   // 0x0000000140336790
void* sub_0000000140355A80(void*, sub_000000014035B680_Arg, sub_000000014035B680_Arg);   // 0x0000000140355A80
// iblis: differs its verified types are not declared in this unit
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
void* sub_0000000140390D80(void*, void*);   // 0x0000000140390D80
void sub_00000001404B9000();   // 0x00000001404B9000
void sub_0000000140536270(UNIT*);   // 0x0000000140536270
void* GetItemInCursor();   // 0x000000014054CA80
void sub_00000001406989D0();   // 0x00000001406989D0
void* sub_00000001406994B0(void*, void*);   // 0x00000001406994B0
void sub_000000014088DB70(Object_14088DB70*, UNIT*);   // 0x000000014088DB70
void OnClosed(void*);   // 0x00000001415B0680
void sub_00000001415B5FB0(D2UIWidgetStrc*);   // 0x00000001415B5FB0

// 0x0000000140697FE0
void sub_0000000140697FE0(D2UIWidgetStrc* pArg1)
{
    Object_14088DB70* pLocal1 = (Object_14088DB70*)sub_00000001406994B0(pArg1, (void*)"ItemDropRegion");
    if (pLocal1)
        sub_000000014088DB70(pLocal1, nullptr);
    if (g_0000000149E89ACC == 2)
        sub_0000000140536270((UNIT*)GetItemInCursor());
    if (g_0000000149E89AC8 != 0)
        sub_00000001404B9000();
    sub_00000001406989D0();
    Object_140356B90 tLocal2;
    ((UISystem*)sub_0000000140355A80(&tLocal2, sub_000000014035B680_Arg((void*)"PlayerInventoryPanelMessage", (void*)27), sub_000000014035B680_Arg((void*)"Close", (void*)5)))->Broadcast();
    sub_0000000140356B90(&tLocal2);
    if (sub_0000000140336790())
    {
        sub_00000001415B5FB0(pArg1);
        Object_140356B90 tLocal3;
        void* pLocal4 = sub_0000000140355A80(&tLocal3, sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"ClosePanel", (void*)10));
        ((UISystem*)sub_0000000140390D80(pLocal4, (void*)"ControllerOverlay"))->Broadcast();
        sub_0000000140356B90(&tLocal3);
    }
    OnClosed(pArg1);
}
