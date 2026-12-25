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

void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
void* sub_0000000143FB6500(void*, Arg_14035B680, Arg_14035B680, void*);   // 0x0000000143FB6500

// 0x0000000143FB5220
void sub_0000000143FB5220(void* pArg1, int nArg2)
{
    Object_140356B90 tLocal1;
    ((UISystem*)sub_0000000143FB6500(&tLocal1, Arg_14035B680((void*)"LootFilterRuleDetailsPanelMessage", (void*)33), Arg_14035B680((void*)"UpdateNumCheckedItems", (void*)21), &nArg2))->Broadcast();
    sub_0000000140356B90(&tLocal1);
}
