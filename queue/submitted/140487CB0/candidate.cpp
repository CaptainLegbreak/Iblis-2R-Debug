// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140356B90;
struct Object_140487CB0;
struct UISystem;
struct sub_000000014035B680_Arg;
struct sub_000000014035B680_Arg
{
    sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    char _unk0x00[0x88];
};
struct Object_140487CB0
{
    char _unk0x00[0x88];
    int n88;                                // 0x88
    int n8C;                                // 0x8C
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
bool sub_000000014036B040();   // 0x000000014036B040
void* sub_0000000140390D80(void*, void*);   // 0x0000000140390D80

// 0x0000000140487CB0
void sub_0000000140487CB0(Object_140487CB0* pArg1)
{
    pArg1->n88 = 0;
    if (pArg1->n8C == 5 && sub_000000014036B040())
    {
        Object_140356B90 tLocal1;
        void* pLocal2 = sub_0000000140355A80(&tLocal1, sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"OpenExclusivePanel", (void*)18));
        ((UISystem*)sub_0000000140390D80(pLocal2, (void*)"EndScreenPanel"))->Broadcast();
        sub_0000000140356B90(&tLocal1);
        return;
    }
    if (pArg1->n8C == 7)
    {
        Object_140356B90 tLocal3;
        void* pLocal4 = sub_0000000140355A80(&tLocal3, sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"OpenExclusivePanel", (void*)18));
        ((UISystem*)sub_0000000140390D80(pLocal4, (void*)"EndScreenPanelExpansion"))->Broadcast();
        sub_0000000140356B90(&tLocal3);
    }
}
