// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Arg_14035B680;
struct Object_140356B90;
struct Object_1408CF500;
struct UISystem;
struct Arg_14035B680
{
    Arg_14035B680(void*, void*);   // 0x000000014035B680
    char _unk0x00[0x88];
};
struct Object_1408CF500
{
    char _unk0x00[0x30];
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
void* sub_00000001404109E0(void*, void*, ...);   // 0x00000001404109E0
float sub_0000000140877DB0(void*);   // 0x0000000140877DB0
void* sub_00000001408D6900(void*);   // 0x00000001408D6900

// 0x00000001408CF500
void sub_00000001408CF500(int nArg1)
{
    Object_1408CF500 tLocal1;
    sub_00000001408D6900(&tLocal1);
    sub_00000001404109E0(&tLocal1, (void*)"%d", nArg1);
    Object_140356B90 tLocal2;
    void* pLocal3 = sub_0000000140355A80(&tLocal2, Arg_14035B680((void*)"CharacterSelect", (void*)15), Arg_14035B680((void*)"LoadCharacter", (void*)13));
    void* pLocal4 = sub_000000014033DC20(&tLocal1);
    ((UISystem*)sub_0000000140390D80(pLocal3, pLocal4))->Broadcast();
    sub_0000000140356B90(&tLocal2);
    sub_0000000140877DB0(&tLocal1);
}
