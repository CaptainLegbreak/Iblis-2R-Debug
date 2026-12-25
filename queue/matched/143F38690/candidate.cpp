// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140356B90;
struct UISystem;
struct Unk_14010F420_UI;
struct sub_000000014035B680_Arg;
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
void* sub_000000014055F4C0(void*, void*);   // 0x000000014055F4C0
void* sub_0000000140699950(void*);   // 0x0000000140699950
Unk_14010F420_UI* GetPropertyStore();   // 0x000000014158F860
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void sub_00000001415B5F10(void*, void*);   // 0x00000001415B5F10
void sub_00000001415F2180(void*);   // 0x00000001415F2180

// 0x0000000143F38690
void sub_0000000143F38690(void* pArg1)
{
    sub_00000001415B5F10(pArg1, nullptr);
    sub_00000001415F2180(pArg1);
    Unk_14010F420_UI* pLocal1 = GetPropertyStore();
    sub_000000014055F4C0(pLocal1, (void*)0x51F42ADB06DE3BB9);
    Object_140356B90 tLocal2;
    void* pLocal3 = sub_0000000140355A80(&tLocal2, sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"UnloadPanel", (void*)11));
    void* pLocal4 = sub_0000000140699950(pArg1);
    ((UISystem*)sub_0000000140390D80(pLocal3, pLocal4))->Broadcast();
    sub_0000000140356B90(&tLocal2);
}
