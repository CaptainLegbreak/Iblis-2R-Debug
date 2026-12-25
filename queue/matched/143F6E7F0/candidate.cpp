// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_000000014035B680_Arg;
struct D2UIWidgetStrc;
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
struct D2UIWidgetStrc
{
    char _unk0x00[0xBB4];
    unsigned char nBB4;                     // 0xBB4
};
struct UISystem
{
    void Broadcast();   // 0x000000014158E890
};

void* sub_0000000140355A80(void*, sub_000000014035B680_Arg, sub_000000014035B680_Arg);   // 0x0000000140355A80
// iblis: differs its verified types are not declared in this unit
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
void* sub_000000014040CB30(void*, void*);   // 0x000000014040CB30
void sub_00000001415DAA80(void*);   // 0x00000001415DAA80
void sub_0000000143F6F2C0(D2UIWidgetStrc*);   // 0x0000000143F6F2C0

// 0x0000000143F6E7F0
void sub_0000000143F6E7F0(D2UIWidgetStrc* pArg1)
{
    sub_00000001415DAA80(pArg1);
    sub_0000000143F6F2C0(pArg1);
    Object_140356B90 tLocal1;
    void* pLocal2 = sub_0000000140355A80(&tLocal1, sub_000000014035B680_Arg((void*)"QuestLogPanelMessage", (void*)20), sub_000000014035B680_Arg((void*)"SelectQuest", (void*)11));
    ((UISystem*)sub_000000014040CB30(pLocal2, &pArg1->nBB4))->Broadcast();
    sub_0000000140356B90(&tLocal1);
}
