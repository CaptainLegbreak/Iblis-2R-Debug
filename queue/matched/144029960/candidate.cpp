// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Arg_14035B680;
struct Object_140356B90;
struct UISystem;
struct Unk_14156D0E0;
struct Arg_14035B680
{
    Arg_14035B680(void*, void*);   // 0x000000014035B680
    char _unk0x00[0x88];
};
struct Object_140356B90
{
    char _unk0x00[0x120];
};
struct Unk_14156D0E0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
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
void sub_000000014158F900();   // 0x000000014158F900
void sub_0000000144029630(Unk_14156D0E0*, int);   // 0x0000000144029630

// 0x0000000144029960
void sub_0000000144029960(Unk_14156D0E0* pArg1)
{
    sub_000000014158F900();
    sub_0000000144029630(pArg1, 3);
    Object_140356B90 tLocal1;
    void* pLocal2 = sub_0000000140355A80(&tLocal1, Arg_14035B680((void*)"CharacterCreate", (void*)15), Arg_14035B680((void*)"Unselect", (void*)8));
    void* pLocal3 = sub_000000014033DC20(&pArg1->n08);
    ((UISystem*)sub_0000000140390D80(pLocal2, pLocal3))->Broadcast();
    sub_0000000140356B90(&tLocal1);
}
