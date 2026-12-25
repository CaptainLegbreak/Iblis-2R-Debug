// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_000000014035B680_Arg;
struct Object_140356B90;
struct UISystem;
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

extern int g_0000000149D5F8C8;   // 0x0000000149D5F8C8
extern void* g_0000000149D5F928;   // 0x0000000149D5F928
void* sub_0000000140355A80(void*, sub_000000014035B680_Arg, sub_000000014035B680_Arg);   // 0x0000000140355A80
// iblis: differs its verified types are not declared in this unit
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
void* sub_0000000140390D80(void*, void*);   // 0x0000000140390D80
void sub_00000001404BBF00();   // 0x00000001404BBF00
void* sub_000000014069F3A0(void*);   // 0x000000014069F3A0
bool sub_000000014158F0B0();   // 0x000000014158F0B0

// 0x00000001404BFA60
void sub_00000001404BFA60()
{
    if (g_0000000149D5F928)
    {
        sub_000000014069F3A0(g_0000000149D5F928);
        g_0000000149D5F928 = nullptr;
    }
    if (!sub_000000014158F0B0())
    {
        Object_140356B90 tLocal1;
        void* pLocal2 = sub_0000000140355A80(&tLocal1, sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"ClosePanel", (void*)10));
        ((UISystem*)sub_0000000140390D80(pLocal2, (void*)"HireMenuPanel"))->Broadcast();
        sub_0000000140356B90(&tLocal1);
    }
    g_0000000149D5F8C8 = 5;
    sub_00000001404BBF00();
}
