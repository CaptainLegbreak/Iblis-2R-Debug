// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140356B90;
struct Object_143FF5080;
struct UISystem;
struct sub_000000014035B680_Arg;
struct sub_000000014035B680_Arg
{
    sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
    char _unk0x00[0x88];
};
struct Object_143FF5080
{
    char _unk0x00[0x511];
    unsigned char n511;                     // 0x511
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
void* sub_0000000140699950(void*);   // 0x0000000140699950

// 0x0000000143FF5080
void sub_0000000143FF5080(Object_143FF5080* pArg1)
{
    pArg1->n511 = 0;
    Object_140356B90 tLocal1;
    ((UISystem*)sub_0000000140355A80(&tLocal1, sub_000000014035B680_Arg((void*)"CharacterSelect", (void*)15), sub_000000014035B680_Arg((void*)"DeleteCharacter", (void*)15)))->Broadcast();
    sub_0000000140356B90(&tLocal1);
    Object_140356B90 tLocal2;
    void* pLocal3 = sub_0000000140355A80(&tLocal2, sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"ClosePanel", (void*)10));
    void* pLocal4 = sub_0000000140699950(pArg1);
    ((UISystem*)sub_0000000140390D80(pLocal3, pLocal4))->Broadcast();
    sub_0000000140356B90(&tLocal2);
}
