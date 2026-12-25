// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_000000014035B680_Arg;
struct Object_140356B90;
struct Object_143F5F180;
struct UISystem;
struct sub_000000014035B680_Arg
{
    sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
    char _unk0x00[0x88];
};
struct Object_143F5F180
{
    char _unk0x00[0x1AA];
    unsigned char n1AA;                     // 0x1AA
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
void sub_00000001404D5D40();   // 0x00000001404D5D40

// 0x0000000143F5F180
void sub_0000000143F5F180(Object_143F5F180* pArg1)
{
    pArg1->n1AA = 0;
    sub_00000001404D5D40();
    Object_140356B90 tLocal1;
    void* pLocal2 = sub_0000000140355A80(&tLocal1, sub_000000014035B680_Arg((void*)"SettingsPanelMessage", (void*)20), sub_000000014035B680_Arg((void*)"ToggleChildPanel", (void*)16));
    ((UISystem*)sub_0000000140390D80(pLocal2, (void*)"KeyBindingMenu"))->Broadcast();
    sub_0000000140356B90(&tLocal1);
}
