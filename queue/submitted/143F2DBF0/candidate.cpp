// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_000000014035B680_Arg;
struct Object_140356B90;
struct Object_143F2DDE0;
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
struct Object_143F2DDE0
{
    char _unk0x00[0x168];
    unsigned char n168;                     // 0x168
};
struct UISystem
{
    void Broadcast();   // 0x000000014158E890
};

void* sub_0000000140355A80(void*, sub_000000014035B680_Arg, sub_000000014035B680_Arg);   // 0x0000000140355A80
// iblis: differs its verified types are not declared in this unit
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
void sub_0000000143F2DDE0(Object_143F2DDE0*);   // 0x0000000143F2DDE0
bool sub_0000000143F31BA0(void*);   // 0x0000000143F31BA0
void* sub_0000000143F31C10(void*);   // 0x0000000143F31C10
void sub_0000000143FB4A60(void*, int);   // 0x0000000143FB4A60

// 0x0000000143F2DBF0
void sub_0000000143F2DBF0(Object_143F2DDE0* pArg1, int nArg2)
{
    if (!sub_0000000143F31BA0(&pArg1->n168))
        return;
    void* pLocal1 = sub_0000000143F31C10(&pArg1->n168);
    sub_0000000143FB4A60(pLocal1, nArg2);
    sub_0000000143F2DDE0(pArg1);
    Object_140356B90 tLocal2;
    ((UISystem*)sub_0000000140355A80(&tLocal2, sub_000000014035B680_Arg((void*)"LootFilterItemPanelMessage", (void*)26), sub_000000014035B680_Arg((void*)"RuleTypeUpdated", (void*)15)))->Broadcast();
    sub_0000000140356B90(&tLocal2);
}
