// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140356B90;
struct UISystem;
struct UNIT;
struct sub_000000014035B680_Arg;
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
struct UISystem
{
    void Broadcast();   // 0x000000014158E890
};

void* sub_0000000140355A80(void*, sub_000000014035B680_Arg, sub_000000014035B680_Arg);   // 0x0000000140355A80
// iblis: differs its verified types are not declared in this unit
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
int sub_0000000140367E00();   // 0x0000000140367E00
void* sub_0000000140390D80(void*, void*);   // 0x0000000140390D80
void* sub_00000001404032D0(int);   // 0x00000001404032D0
void sub_00000001404B8F70();   // 0x00000001404B8F70
void sub_00000001404D1C10(int);   // 0x00000001404D1C10
void sub_0000000140536270(UNIT*);   // 0x0000000140536270
void sub_0000000140578380();   // 0x0000000140578380
bool sub_000000014069EF70();   // 0x000000014069EF70
void sub_00000001406A4620();   // 0x00000001406A4620

// 0x0000000140403B20
void sub_0000000140403B20()
{
    Object_140356B90 tLocal1;
    void* pLocal2 = sub_0000000140355A80(&tLocal1, sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"UnloadPanel", (void*)11));
    void* pLocal3 = sub_00000001404032D0(3);
    ((UISystem*)sub_0000000140390D80(pLocal2, pLocal3))->Broadcast();
    sub_0000000140356B90(&tLocal1);
    Object_140356B90 tLocal4;
    void* pLocal5 = sub_0000000140355A80(&tLocal4, sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"UnloadPanel", (void*)11));
    void* pLocal6 = sub_00000001404032D0(4);
    ((UISystem*)sub_0000000140390D80(pLocal5, pLocal6))->Broadcast();
    sub_0000000140356B90(&tLocal4);
    sub_0000000140578380();
    sub_00000001404B8F70();
    sub_00000001406A4620();
    int nLocal7 = sub_0000000140367E00();
    sub_00000001404D1C10(nLocal7);
    sub_000000014069EF70();
    sub_0000000140536270(nullptr);
}
