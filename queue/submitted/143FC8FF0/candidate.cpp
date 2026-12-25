// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Arg_14035B680;
struct Object_140356B90;
struct Object_143FB4C10;
struct Object_143FC8FF0;
struct UISystem;
struct Arg_14035B680
{
    Arg_14035B680(void*, void*);   // 0x000000014035B680
    char _unk0x00[0x88];
};
struct Object_143FC8FF0
{
    char _unk0x00[0x8];
    Object_143FB4C10* p08;                  // 0x08
    unsigned char n10;                      // 0x10
};
struct Object_140356B90
{
    char _unk0x00[0x120];
};
struct UISystem
{
    void Broadcast();   // 0x000000014158E890
};

void* sub_0000000140355A80(void*, Arg_14035B680, Arg_14035B680);   // 0x0000000140355A80
// iblis: differs its verified types are not declared in this unit
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
void sub_0000000143FB4C10(Object_143FB4C10*, unsigned char, unsigned char);   // 0x0000000143FB4C10

// 0x0000000143FC8FF0
void sub_0000000143FC8FF0(Object_143FC8FF0* pArg1)
{
    if (pArg1->p08)
    {
        Object_143FB4C10* pLocal1 = pArg1->p08;
        sub_0000000143FB4C10(pLocal1, Byte(pArg1->n10) == Byte(1) ? true : false, 1);
        Object_140356B90 tLocal2;
        ((UISystem*)sub_0000000140355A80(&tLocal2, Arg_14035B680((void*)"LootFilterItemPanelMessage", (void*)26), Arg_14035B680((void*)"RefreshEthSocketedCheckbox", (void*)26)))->Broadcast();
        sub_0000000140356B90(&tLocal2);
    }
}
