// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140356B90;
struct Object_140FAAB10;
struct UISystem;
struct sub_000000014035B680_Arg;
struct sub_000000014035B680_Arg
{
    sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    char _unk0x00[0x88];
};
struct Object_140FAAB10
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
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
void* sub_0000000140390D80(void*, void*);   // 0x0000000140390D80
void* sub_0000000140699710(void*);   // 0x0000000140699710
void* sub_0000000140699950(void*);   // 0x0000000140699950

// 0x0000000140FAAB10
void sub_0000000140FAAB10(void* pArg1, Object_140FAAB10* pArg2)
{
    Object_140356B90 tLocal1;
    void* pLocal2;
    void* pLocal3;
    switch ((unsigned long long)sub_0000000140699710(&pArg2->n88))
    {
    case 0x3F250BBA61A38894ULL:
        pLocal2 = sub_0000000140355A80(&tLocal1, sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"ClosePanel", (void*)10));
        pLocal3 = sub_0000000140699950(pArg1);
        ((UISystem*)sub_0000000140390D80(pLocal2, pLocal3))->Broadcast();
        sub_0000000140356B90(&tLocal1);
    }
}
