// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140356B90;
struct Object_143F0F810;
struct UISystem;
struct sub_000000014035B680_Arg;
struct sub_000000014035B680_Arg
{
    sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    char _unk0x00[0x88];
};
struct Object_143F0F810
{
    char _unk0x00[0x1CCF0];
    unsigned char n1CCF0;                   // 0x1CCF0
    unsigned char n1CCF1;                   // 0x1CCF1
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
void sub_00000001404035E0(int, unsigned char);   // 0x00000001404035E0
void* sub_0000000140512880();   // 0x0000000140512880
void sub_0000000140513140(void*);   // 0x0000000140513140
void OnClosed(void*);   // 0x00000001415B0680

// 0x0000000143F0F810
void sub_0000000143F0F810(Object_143F0F810* pArg1)
{
    if (pArg1->n1CCF0)
        sub_00000001404035E0(20, 0);
    if (pArg1->n1CCF1)
    {
        sub_0000000140513140(sub_0000000140512880());
        pArg1->n1CCF1 = 0;
    }
    sub_00000001404035E0(27, 0);
    Object_140356B90 tLocal1;
    void* pLocal2 = sub_0000000140355A80(&tLocal1, sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"ClosePanel", (void*)10));
    ((UISystem*)sub_0000000140390D80(pLocal2, (void*)"HelpPanelBackground"))->Broadcast();
    sub_0000000140356B90(&tLocal1);
    OnClosed(pArg1);
    Object_140356B90 tLocal3;
    void* pLocal4 = sub_0000000140355A80(&tLocal3, sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"UnloadPanel", (void*)11));
    ((UISystem*)sub_0000000140390D80(pLocal4, (void*)"HelpPanel"))->Broadcast();
    sub_0000000140356B90(&tLocal3);
}
