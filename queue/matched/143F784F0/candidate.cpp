// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140356B90;
struct Object_143F784F0;
struct UISystem;
struct sub_000000014035B680_Arg;
struct sub_000000014035B680_Arg
{
    sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    char _unk0x00[0x88];
};
struct Object_143F784F0
{
    char _unk0x00[0x248];
    unsigned char n248;                     // 0x248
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
bool GetRenderingToHD();   // 0x000000014158F0B0
void OnClosed(void*);   // 0x00000001415B0680
void* sub_0000000143F4A1D0(void*);   // 0x0000000143F4A1D0
void sub_0000000143F78E60(void*);   // 0x0000000143F78E60
void sub_0000000143F7C680(void*, unsigned char);   // 0x0000000143F7C680
void sub_0000000143F95AB0(void*);   // 0x0000000143F95AB0

// 0x0000000143F784F0
void sub_0000000143F784F0(Object_143F784F0* pArg1)
{
    if (pArg1->n248)
    {
        Object_140356B90 tLocal1;
        void* pLocal2 = sub_0000000140355A80(&tLocal1, sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"ClosePanel", (void*)10));
        ((UISystem*)sub_0000000140390D80(pLocal2, (void*)"ConfirmationModal"))->Broadcast();
        sub_0000000140356B90(&tLocal1);
        sub_0000000143F7C680(pArg1, 0);
    }
    if (GetRenderingToHD())
    {
        void* pLocal3 = sub_0000000143F4A1D0((void*)"HUDPanel");
        if (pLocal3)
            sub_0000000143F95AB0(pLocal3);
    }
    if (sub_0000000140336790())
        sub_0000000143F78E60(pArg1);
    Object_140356B90 tLocal4;
    void* pLocal5 = sub_0000000140355A80(&tLocal4, sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"ClosePanel", (void*)10));
    ((UISystem*)sub_0000000140390D80(pLocal5, (void*)"AdvancedStatsPanel"))->Broadcast();
    sub_0000000140356B90(&tLocal4);
    OnClosed(pArg1);
}
