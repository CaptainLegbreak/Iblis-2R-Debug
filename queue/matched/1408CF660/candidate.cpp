// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_000000014035B680_Arg;
struct Object_140356B90;
struct UISystem;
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
void* sub_00000001408CEC60();   // 0x00000001408CEC60

// 0x00000001408CF660
void sub_00000001408CF660()
{
    void* pLocal1 = sub_00000001408CEC60();
    if (pLocal1)
    {
        Object_140356B90 tLocal2;
        ((UISystem*)sub_0000000140355A80(&tLocal2, sub_000000014035B680_Arg((void*)"CharacterSelect", (void*)15), sub_000000014035B680_Arg((void*)"ConvertCharacter", (void*)16)))->Broadcast();
        sub_0000000140356B90(&tLocal2);
    }
}
