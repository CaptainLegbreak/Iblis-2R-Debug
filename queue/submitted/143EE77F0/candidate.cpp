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

extern char g_000000014B843258[];   // 0x000000014B843258
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_0000000140355A80(void*, sub_000000014035B680_Arg, sub_000000014035B680_Arg);   // 0x0000000140355A80
// iblis: differs its verified types are not declared in this unit
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
bool sub_0000000140362490(void*, void*);   // 0x0000000140362490
void* sub_0000000140390D80(void*, void*);   // 0x0000000140390D80
void* sub_0000000140699950(void*);   // 0x0000000140699950
void sub_0000000143EDD4A0(void*, void*);   // 0x0000000143EDD4A0
void* sub_0000000143EDECB0(void*);   // 0x0000000143EDECB0
void sub_0000000143EE75A0(void*, void*);   // 0x0000000143EE75A0
void* sub_0000000143EE8250(void*);   // 0x0000000143EE8250

// 0x0000000143EE77F0
void sub_0000000143EE77F0(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000143EE8250(sub_000000014033DC20(g_000000014B843258));
    if (pLocal1)
    {
        sub_0000000143EDD4A0(pLocal1, pArg2);
        return;
    }
    if (!pArg2 || sub_0000000140362490(pArg2, (void*)"Close"))
    {
        void* pLocal2 = sub_0000000143EDECB0(pArg1);
        if (pLocal2)
        {
            Object_140356B90 tLocal3;
            void* pLocal4 = sub_0000000140355A80(&tLocal3, sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"ClosePanel", (void*)10));
            void* pLocal5 = sub_0000000140699950(pLocal2);
            ((UISystem*)sub_0000000140390D80(pLocal4, pLocal5))->Broadcast();
            sub_0000000140356B90(&tLocal3);
        }
        return;
    }
    sub_0000000143EE75A0(pArg1, pArg2);
}
