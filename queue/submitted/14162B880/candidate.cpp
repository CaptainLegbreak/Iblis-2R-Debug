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

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_0000000140355A80(void*, Arg_14035B680, Arg_14035B680);   // 0x0000000140355A80
// iblis: differs its verified types are not declared in this unit
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
void* sub_0000000140390D80(void*, void*);   // 0x0000000140390D80

// 0x000000014162B880
void sub_000000014162B880(void* pArg1, void* pArg2)
{
    Object_140356B90 tLocal1;
    void* pLocal2 = sub_0000000140355A80(&tLocal1, Arg_14035B680((void*)"NotificationMessage", (void*)19), Arg_14035B680((void*)"UpdateMessageOfTheDayTitle", (void*)26));
    void* pLocal3 = sub_000000014033DC20(pArg2);
    ((UISystem*)sub_0000000140390D80(pLocal2, pLocal3))->Broadcast();
    sub_0000000140356B90(&tLocal1);
}
