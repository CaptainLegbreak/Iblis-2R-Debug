// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_000000014035B680_Arg;
struct Object_140356B90;
struct Object_144010180;
struct UISystem;
struct sub_000000014035B680_Arg
{
    sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
    char _unk0x00[0x88];
};
struct Object_144010180
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x54F];
    int n558;                               // 0x558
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
void* sub_0000000140355A80(void*, sub_000000014035B680_Arg, sub_000000014035B680_Arg);   // 0x0000000140355A80
// iblis: differs its verified types are not declared in this unit
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
void* sub_0000000140390D80(void*, void*);   // 0x0000000140390D80
void sub_0000000140744810(void*);   // 0x0000000140744810
void sub_0000000144010610(void*, int);   // 0x0000000144010610

// 0x0000000144010180
void sub_0000000144010180(Object_144010180* pArg1)
{
    if (pArg1->n558 == 1)
    {
        sub_0000000144010610(pArg1, 0);
        Object_140356B90 tLocal1;
        void* pLocal2 = sub_0000000140355A80(&tLocal1, sub_000000014035B680_Arg((void*)"CharacterCreate", (void*)15), sub_000000014035B680_Arg((void*)"Unhover", (void*)7));
        void* pLocal3 = sub_000000014033DC20(&pArg1->n08);
        ((UISystem*)sub_0000000140390D80(pLocal2, pLocal3))->Broadcast();
        sub_0000000140356B90(&tLocal1);
    }
    sub_0000000140744810(pArg1);
}
