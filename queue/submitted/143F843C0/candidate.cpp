// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140356B90;
struct UISystem;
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
void* sub_0000000140390D80(void*, void*);   // 0x0000000140390D80
void OnClosed(void*);   // 0x00000001415B0680
void sub_0000000143F848F0(void*);   // 0x0000000143F848F0
void sub_0000000143F84930(void*, void*);   // 0x0000000143F84930

// 0x0000000143F843C0
void sub_0000000143F843C0(void* pArg1)
{
    sub_0000000143F84930(pArg1, nullptr);
    Object_140356B90 tLocal1;
    void* pLocal2 = sub_0000000140355A80(&tLocal1, sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"ClosePanel", (void*)10));
    ((UISystem*)sub_0000000140390D80(pLocal2, (void*)"AdvancedStatsPanel"))->Broadcast();
    sub_0000000140356B90(&tLocal1);
    if (sub_0000000140336790())
    {
        Object_140356B90 tLocal3;
        ((UISystem*)sub_0000000140355A80(&tLocal3, sub_000000014035B680_Arg((void*)"PlayerInventoryPanelMessage", (void*)27), sub_000000014035B680_Arg((void*)"Close", (void*)5)))->Broadcast();
        sub_0000000140356B90(&tLocal3);
        sub_0000000143F848F0(pArg1);
    }
    OnClosed(pArg1);
}
