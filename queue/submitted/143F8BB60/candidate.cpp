// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_143F8BB60)(int, int, int);
struct Object_140356B90;
struct Object_143F8BB60;
struct Object_143F8BB60_1;
struct UISystem;
struct sub_000000014035B680_Arg;
struct sub_000000014035B680_Arg
{
    sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
    char _unk0x00[0x88];
};
struct Object_143F8BB60_1
{
    char _unk0x00[0x8];
    Fn_143F8BB60 p08;                       // 0x08
};
struct Object_143F8BB60
{
    char _unk0x00[0x170];
    Object_143F8BB60_1* p170;               // 0x170
    char _unk0x178[0x4];
    unsigned char n17C;                     // 0x17C
    unsigned char n17D;                     // 0x17D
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
void sub_00000001405F8090();   // 0x00000001405F8090
void sub_00000001405FAB40();   // 0x00000001405FAB40

// 0x0000000143F8BB60
void sub_0000000143F8BB60(Object_143F8BB60* pArg1)
{
    Object_140356B90 tLocal1;
    void* pLocal2 = sub_0000000140355A80(&tLocal1, sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"ClosePanel", (void*)10));
    ((UISystem*)sub_0000000140390D80(pLocal2, (void*)"ScrollSpeechPanel"))->Broadcast();
    sub_0000000140356B90(&tLocal1);
    if (pArg1->p170 && pArg1->p170->p08)
        pArg1->p170->p08(0, 1, pArg1->n17C);
    else
        sub_00000001405FAB40();
    if (pArg1->n17D)
        sub_00000001405F8090();
}
