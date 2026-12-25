// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_000000014035B680_Arg;
struct Object_140356B90;
struct Object_1406A3D20;
struct Object_140F99A40;
struct UISystem;
struct sub_000000014035B680_Arg
{
    sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
    char _unk0x00[0x88];
};
struct Object_140F99A40
{
    char _unk0x00[0x170];
    Object_1406A3D20* p170;                 // 0x170
};
struct Object_140356B90
{
    char _unk0x00[0x120];
};
struct UISystem
{
    void Broadcast();   // 0x000000014158E890
};

extern int g_000000014A890FD4;   // 0x000000014A890FD4
bool sub_0000000140336690();   // 0x0000000140336690
bool sub_0000000140336790();   // 0x0000000140336790
void* sub_0000000140355A80(void*, sub_000000014035B680_Arg, sub_000000014035B680_Arg);   // 0x0000000140355A80
// iblis: differs its verified types are not declared in this unit
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
int sub_00000001406A3D20(Object_1406A3D20*);   // 0x00000001406A3D20
void sub_0000000140F98220(void*);   // 0x0000000140F98220
void sub_0000000140F994D0(void*);   // 0x0000000140F994D0
void sub_0000000140F99990(void*);   // 0x0000000140F99990
bool sub_00000001415B5DE0(void*);   // 0x00000001415B5DE0

// 0x0000000140F99A40
void sub_0000000140F99A40(Object_140F99A40* pArg1)
{
    g_000000014A890FD4 = !sub_00000001406A3D20(pArg1->p170) ? 1 : 0;
    sub_0000000140F99990(pArg1);
    sub_0000000140F994D0(pArg1);
    if (sub_0000000140336790())
    {
        Object_140356B90 tLocal1;
        ((UISystem*)sub_0000000140355A80(&tLocal1, sub_000000014035B680_Arg((void*)"MainMenuHD", (void*)10), sub_000000014035B680_Arg((void*)"UpdateButtonLegend", (void*)18)))->Broadcast();
        sub_0000000140356B90(&tLocal1);
        if (sub_00000001415B5DE0(pArg1) && !sub_0000000140336690())
            sub_0000000140F98220(pArg1);
    }
}
