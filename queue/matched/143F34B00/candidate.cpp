// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140356B90;
struct Object_143F34B00;
struct UISystem;
struct sub_000000014035B680_Arg;
struct sub_000000014035B680_Arg
{
    sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    char _unk0x00[0x88];
};
struct Object_143F34B00
{
    char _unk0x00[0x168];
    unsigned char n168;                     // 0x168
    char _unk0x169[0x3];
    int n16C;                               // 0x16C
};
struct Object_140356B90
{
    char _unk0x00[0x120];
};
struct UISystem
{
    void Broadcast();   // 0x000000014158E890
};

bool sub_0000000140336790();   // 0x0000000140336790
void* sub_0000000140355A80(void*, sub_000000014035B680_Arg, sub_000000014035B680_Arg);   // 0x0000000140355A80
// iblis: differs its verified types are not declared in this unit
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
void* sub_0000000140390D80(void*, void*);   // 0x0000000140390D80
void sub_00000001404D6190(int, unsigned char);   // 0x00000001404D6190
void* sub_0000000140512880();   // 0x0000000140512880
void sub_0000000140513140(void*);   // 0x0000000140513140
void sub_0000000140536DD0(unsigned char);   // 0x0000000140536DD0
// iblis: differs the function keeps parameters of other sizes
void* sub_000000014158F760(void*);   // 0x000000014158F760
void OnClosed(void*);   // 0x00000001415B0680
void sub_00000001415B5F10(void*, void*);   // 0x00000001415B5F10
void* sub_0000000143F35580(void*, int);   // 0x0000000143F35580
void sub_0000000143F35820(void*, unsigned char);   // 0x0000000143F35820
void sub_0000000143F35A20(void*);   // 0x0000000143F35A20

// 0x0000000143F34B00
void sub_0000000143F34B00(Object_143F34B00* pArg1)
{
    if (sub_0000000140336790())
    {
        void* pLocal1 = sub_000000014158F760(sub_0000000143F35580(pArg1, pArg1->n16C));
        if (pLocal1)
            sub_00000001415B5F10(pLocal1, nullptr);
    }
    sub_0000000143F35A20(pArg1);
    sub_0000000143F35820(pArg1, 1);
    if (sub_0000000140336790())
        sub_0000000140536DD0(1);
    if (pArg1->n168)
    {
        sub_00000001404D6190(1, 1);
        sub_0000000140513140(sub_0000000140512880());
        pArg1->n168 = 0;
    }
    OnClosed(pArg1);
    Object_140356B90 tLocal2;
    void* pLocal3 = sub_0000000140355A80(&tLocal2, sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"UnloadPanel", (void*)11));
    ((UISystem*)sub_0000000140390D80(pLocal3, (void*)"LootFilterProfilePanel"))->Broadcast();
    sub_0000000140356B90(&tLocal2);
    Object_140356B90 tLocal4;
    void* pLocal5 = sub_0000000140355A80(&tLocal4, sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"UnloadPanel", (void*)11));
    ((UISystem*)sub_0000000140390D80(pLocal5, (void*)"LootFilterRuleDetailsPanel"))->Broadcast();
    sub_0000000140356B90(&tLocal4);
    Object_140356B90 tLocal6;
    void* pLocal7 = sub_0000000140355A80(&tLocal6, sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"UnloadPanel", (void*)11));
    ((UISystem*)sub_0000000140390D80(pLocal7, (void*)"LootFilterEquipmentPanel"))->Broadcast();
    sub_0000000140356B90(&tLocal6);
    Object_140356B90 tLocal8;
    void* pLocal9 = sub_0000000140355A80(&tLocal8, sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"UnloadPanel", (void*)11));
    ((UISystem*)sub_0000000140390D80(pLocal9, (void*)"LootFilterMiscItemPanel"))->Broadcast();
    sub_0000000140356B90(&tLocal8);
    Object_140356B90 tLocal10;
    void* pLocal11 = sub_0000000140355A80(&tLocal10, sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"UnloadPanel", (void*)11));
    ((UISystem*)sub_0000000140390D80(pLocal11, (void*)"LootFilterOptionsPanel"))->Broadcast();
    sub_0000000140356B90(&tLocal10);
}
