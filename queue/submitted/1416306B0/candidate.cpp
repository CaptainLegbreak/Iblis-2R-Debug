// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_000000014035B680_Arg;
struct Object_140356B90;
struct Object_1416306B0;
struct UISystem;
struct sub_000000014035B680_Arg
{
    sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
    char _unk0x00[0x88];
};
struct Object_1416306B0
{
    char _unk0x00[0x178];
    int n178;                               // 0x178
    char _unk0x17C[0x4];
    void* p180;                             // 0x180
    char _unk0x188[0x30];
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

void* sub_0000000140355A80(void*, sub_000000014035B680_Arg, sub_000000014035B680_Arg);   // 0x0000000140355A80
// iblis: differs its verified types are not declared in this unit
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
void* sub_0000000140390D80(void*, void*);   // 0x0000000140390D80
void* sub_0000000140512880();   // 0x0000000140512880
void sub_0000000140513140(void*);   // 0x0000000140513140
void OnClosed(void*);   // 0x00000001415B0680

// 0x00000001416306B0
void sub_00000001416306B0(Object_1416306B0* pArg1)
{
    sub_0000000140513140(sub_0000000140512880());
    if (pArg1->n1B8 == 2)
    {
        Object_140356B90 tLocal1;
        void* pLocal2 = sub_0000000140355A80(&tLocal1, sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"ClosePanel", (void*)10));
        ((UISystem*)sub_0000000140390D80(pLocal2, (void*)"ConfirmationModal"))->Broadcast();
        sub_0000000140356B90(&tLocal1);
    }
    pArg1->n1B8 = 0;
    pArg1->n178 = 0;
    pArg1->p180 = nullptr;
    OnClosed(pArg1);
}
