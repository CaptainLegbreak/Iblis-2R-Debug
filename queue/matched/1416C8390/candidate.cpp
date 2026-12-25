// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2UIWidgetStrc;
struct Object_140356B90;
struct UISystem;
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
struct D2UIWidgetStrc
{
    char _unk0x00[0x180];
    D2UIWidgetStrc* p180;                   // 0x180
};

bool sub_0000000140336690();   // 0x0000000140336690
bool sub_0000000140336790();   // 0x0000000140336790
void* sub_0000000140355A80(void*, sub_000000014035B680_Arg, sub_000000014035B680_Arg);   // 0x0000000140355A80
// iblis: differs its verified types are not declared in this unit
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
void* sub_0000000140390D80(void*, void*);   // 0x0000000140390D80
bool sub_000000014040F370(void*);   // 0x000000014040F370
void* sub_00000001406B4530();   // 0x00000001406B4530
void OnClosed(void*);   // 0x00000001415B0680
void sub_00000001415B5F80(D2UIWidgetStrc*);   // 0x00000001415B5F80
void sub_00000001415B5FB0(D2UIWidgetStrc*);   // 0x00000001415B5FB0
void sub_00000001415DE6A0(void*, int);   // 0x00000001415DE6A0

// 0x00000001416C8390
void sub_00000001416C8390(D2UIWidgetStrc* pArg1)
{
    Object_140356B90 tLocal1;
    void* pLocal2 = sub_0000000140355A80(&tLocal1, sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"ClosePanel", (void*)10));
    ((UISystem*)sub_0000000140390D80(pLocal2, (void*)"AddFriendModal"))->Broadcast();
    sub_0000000140356B90(&tLocal1);
    Object_140356B90 tLocal3;
    void* pLocal4 = sub_0000000140355A80(&tLocal3, sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"ClosePanel", (void*)10));
    ((UISystem*)sub_0000000140390D80(pLocal4, (void*)"ContextMenu"))->Broadcast();
    sub_0000000140356B90(&tLocal3);
    if (sub_0000000140336790() && pArg1->p180 && sub_000000014040F370(pArg1->p180))
    {
        sub_00000001415B5F80(pArg1->p180);
        pArg1->p180 = nullptr;
    }
    if (sub_0000000140336690())
    {
        void* pLocal5 = sub_00000001406B4530();
        if (pLocal5)
        {
            sub_00000001415DE6A0(pLocal5, 0);
            sub_00000001415DE6A0(pLocal5, 10);
            sub_00000001415DE6A0(pLocal5, 1);
            sub_00000001415DE6A0(pLocal5, 2);
        }
    }
    sub_00000001415B5FB0(pArg1);
    OnClosed(pArg1);
}
