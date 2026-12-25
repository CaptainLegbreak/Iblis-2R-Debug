// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_000000014035B680_Arg;
struct D2UIWidgetStrc;
struct Object_140356B90;
struct UISystem;
struct sub_000000014035B680_Arg
{
    sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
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
void* sub_000000014040CB30(void*, void*);   // 0x000000014040CB30
void sub_0000000140744810(void*);   // 0x0000000140744810
void sub_0000000143F6F2C0(D2UIWidgetStrc*);   // 0x0000000143F6F2C0

// 0x0000000143F6E930
void sub_0000000143F6E930(D2UIWidgetStrc* pArg1)
{
    sub_0000000140744810(pArg1);
    sub_0000000143F6F2C0(pArg1);
    Object_140356B90 tLocal1;
    void* pLocal2 = sub_0000000140355A80(&tLocal1, sub_000000014035B680_Arg((void*)"QuestLogPanelMessage", (void*)20), sub_000000014035B680_Arg((void*)"SelectQuest", (void*)11));
    int nLocal3 = -1;
    ((UISystem*)sub_000000014040CB30(pLocal2, &nLocal3))->Broadcast();
    sub_0000000140356B90(&tLocal1);
}
