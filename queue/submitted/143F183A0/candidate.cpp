// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_000000014035B680_Arg;
struct Object_140356B90;
struct UISystem;
struct Unk_14010F420_UI;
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

void* sub_0000000140355A80(void*, sub_000000014035B680_Arg, sub_000000014035B680_Arg);   // 0x0000000140355A80
// iblis: differs its verified types are not declared in this unit
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
void* sub_0000000140390D80(void*, void*);   // 0x0000000140390D80
void* sub_00000001404C5B80(void*);   // 0x00000001404C5B80
void* sub_00000001408AEBB0(void*, void*, void*);   // 0x00000001408AEBB0
Unk_14010F420_UI* sub_000000014158F860();   // 0x000000014158F860

// 0x0000000143F183A0
void sub_0000000143F183A0(void* pArg1, void* pArg2)
{
    Unk_14010F420_UI* pLocal1 = sub_000000014158F860();
    void* pLocal2 = sub_00000001404C5B80(pArg2);
    sub_00000001408AEBB0(pLocal1, (void*)0x51F42ADB06DE3BB9, pLocal2);
    Object_140356B90 tLocal3;
    void* pLocal4 = sub_0000000140355A80(&tLocal3, sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"OpenPanel", (void*)9));
    ((UISystem*)sub_0000000140390D80(pLocal4, (void*)"LootFilterRenameRuleModal"))->Broadcast();
    sub_0000000140356B90(&tLocal3);
}
