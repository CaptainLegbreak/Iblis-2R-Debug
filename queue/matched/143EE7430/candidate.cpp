// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_000000014035B680_Arg;
struct LootFilterString;
struct Object_140356B90;
struct Object_14038FF10;
struct UISystem;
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

extern char g_00000001489B398D[];   // 0x00000001489B398D
extern char g_000000014B843258[];   // 0x000000014B843258
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_0000000140355A80(void*, sub_000000014035B680_Arg, sub_000000014035B680_Arg);   // 0x0000000140355A80
// iblis: differs its verified types are not declared in this unit
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
void* sub_0000000140390D80(void*, void*);   // 0x0000000140390D80
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void sub_0000000143EE72B0(Object_14038FF10*, bool);   // 0x0000000143EE72B0

// 0x0000000143EE7430
void sub_0000000143EE7430(Object_14038FF10* pArg1)
{
    if (!sub_00000001403975D0(g_000000014B843258))
    {
        Object_140356B90 tLocal1;
        void* pLocal2 = sub_0000000140355A80(&tLocal1, sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"ClosePanel", (void*)10));
        void* pLocal3 = sub_000000014033DC20(g_000000014B843258);
        ((UISystem*)sub_0000000140390D80(pLocal2, pLocal3))->Broadcast();
        sub_0000000140356B90(&tLocal1);
    }
    sub_0000000140387B90((LootFilterString*)g_000000014B843258, g_00000001489B398D);
    sub_0000000143EE72B0(pArg1, true);
}
