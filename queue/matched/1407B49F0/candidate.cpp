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

extern void* g_0000000149E8DEC8;   // 0x0000000149E8DEC8
void* sub_0000000140355A80(void*, Arg_14035B680, Arg_14035B680);   // 0x0000000140355A80
// iblis: differs its verified types are not declared in this unit
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
void* sub_000000014158F7B0(int);   // 0x000000014158F7B0

// 0x00000001407B49F0
void sub_00000001407B49F0(void* pArg1)
{
    g_0000000149E8DEC8 = sub_000000014158F7B0(11);
    Object_140356B90 tLocal1;
    ((UISystem*)sub_0000000140355A80(&tLocal1, Arg_14035B680((void*)"VendorPanelMessage", (void*)18), Arg_14035B680((void*)"RepairAll", (void*)9)))->Broadcast();
    sub_0000000140356B90(&tLocal1);
}
