// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Arg_14035B680;
struct Object_140356B90;
struct UISystem;
struct Arg_14035B680
{
    Arg_14035B680(void*, void*);   // 0x000000014035B680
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

extern char g_000000014B8463B0[];   // 0x000000014B8463B0
extern char g_000000014B8463B8[];   // 0x000000014B8463B8
extern unsigned char g_000000014B8463C8;   // 0x000000014B8463C8
extern unsigned char g_000000014B8463C9;   // 0x000000014B8463C9
extern unsigned char g_000000014B8463CA;   // 0x000000014B8463CA
bool sub_0000000140336790();   // 0x0000000140336790
void* sub_0000000140355A80(void*, Arg_14035B680, Arg_14035B680);   // 0x0000000140355A80
// iblis: differs its verified types are not declared in this unit
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
void* sub_0000000140390D80(void*, void*);   // 0x0000000140390D80
void sub_0000000140450F60(void*);   // 0x0000000140450F60
void OnClosed(void*);   // 0x00000001415B0680

// 0x0000000143F94A40
void sub_0000000143F94A40(void* pArg1)
{
    sub_0000000140450F60(g_000000014B8463B8);
    sub_0000000140450F60(g_000000014B8463B0);
    g_000000014B8463C8 = 0;
    g_000000014B8463C9 = 0;
    g_000000014B8463CA = 0;
    if (sub_0000000140336790())
    {
        Object_140356B90 tLocal1;
        void* pLocal2 = sub_0000000140355A80(&tLocal1, Arg_14035B680((void*)"PanelManager", (void*)12), Arg_14035B680((void*)"ClosePanel", (void*)10));
        ((UISystem*)sub_0000000140390D80(pLocal2, (void*)"PaladinAuraPanel"))->Broadcast();
        sub_0000000140356B90(&tLocal1);
    }
    OnClosed(pArg1);
}
