// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_000000014035B680_Arg;
struct Object_140356B90;
struct UISystem;
struct sub_000000014088DE60_Widget;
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
struct sub_000000014088DE60_Widget
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x54F];
    int n558;                               // 0x558
};
struct UISystem
{
    void Broadcast();   // 0x000000014158E890
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_0000000140355A80(void*, sub_000000014035B680_Arg, sub_000000014035B680_Arg);   // 0x0000000140355A80
// iblis: differs its verified types are not declared in this unit
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
void* sub_0000000140390D80(void*, void*);   // 0x0000000140390D80
void sub_00000001415E71A0(sub_000000014088DE60_Widget*);   // 0x00000001415E71A0
void sub_0000000144010610(void*, int);   // 0x0000000144010610

// 0x0000000144010010
void sub_0000000144010010(sub_000000014088DE60_Widget* pArg1)
{
    if (pArg1->n558 == 0)
    {
        sub_0000000144010610(pArg1, 1);
        Object_140356B90 tLocal1;
        void* pLocal2 = sub_0000000140355A80(&tLocal1, sub_000000014035B680_Arg((void*)"CharacterCreate", (void*)15), sub_000000014035B680_Arg((void*)"Hover", (void*)5));
        void* pLocal3 = sub_000000014033DC20(&pArg1->n08);
        ((UISystem*)sub_0000000140390D80(pLocal2, pLocal3))->Broadcast();
        sub_0000000140356B90(&tLocal1);
    }
    sub_00000001415E71A0(pArg1);
}
