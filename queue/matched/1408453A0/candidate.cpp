// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_000000014035B680_Arg;
struct Object_140356B90;
struct Object_1408453A0;
struct UISystem;
struct sub_000000014035B680_Arg
{
    sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
    char _unk0x00[0x88];
};
struct Object_1408453A0
{
    char _unk0x00[0x1B4];
    unsigned char n1B4;                     // 0x1B4
    char _unk0x1B5[0x3];
    int n1B8;                               // 0x1B8
};
struct Object_140356B90
{
    char _unk0x00[0x120];
};
struct UISystem
{
    void Broadcast();   // 0x000000014158E890
};

extern char g_0000000149E8E960[];   // 0x0000000149E8E960
void* sub_0000000140355A80(void*, sub_000000014035B680_Arg, sub_000000014035B680_Arg);   // 0x0000000140355A80
// iblis: differs its verified types are not declared in this unit
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
void* sub_0000000140390D80(void*, void*);   // 0x0000000140390D80
void sub_00000001406A28F0(void*, void*);   // 0x00000001406A28F0
int sub_0000000140845C70(void*);   // 0x0000000140845C70
void sub_0000000140845CB0(void*, int, unsigned char);   // 0x0000000140845CB0
void OnClosed(void*);   // 0x00000001415B0680

// 0x00000001408453A0
void sub_00000001408453A0(Object_1408453A0* pArg1)
{
    int nLocal1 = pArg1->n1B4 ? pArg1->n1B8 : sub_0000000140845C70(pArg1);
    sub_00000001406A28F0(g_0000000149E8E960, &nLocal1);
    sub_0000000140845CB0(pArg1, -1, 1);
    Object_140356B90 tLocal2;
    void* pLocal3 = sub_0000000140355A80(&tLocal2, sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"ClosePanel", (void*)10));
    ((UISystem*)sub_0000000140390D80(pLocal3, (void*)"ControllerOverlay"))->Broadcast();
    sub_0000000140356B90(&tLocal2);
    OnClosed(pArg1);
}
