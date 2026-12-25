// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_000000014035B680_Arg;
struct Object_140356B90;
struct Object_14038FF10;
struct UISystem;
struct UNIT;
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
bool sub_000000014038FF10(Object_14038FF10*);   // 0x000000014038FF10
void* sub_0000000140390D80(void*, void*);   // 0x0000000140390D80
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void* sub_000000014040CAD0(void*);   // 0x000000014040CAD0
int sub_00000001409F67C0(UNIT*);   // 0x00000001409F67C0

// 0x0000000140408E40
void sub_0000000140408E40()
{
    UNIT* pLocal1 = sub_000000014039CEC0(sub_0000000140367E00());
    if (!pLocal1)
        return;
    Object_14038FF10* pLocal2 = (Object_14038FF10*)sub_000000014040CAD0((void*)"YouDiedModal");
    if (sub_00000001409F67C0(pLocal1) && (!pLocal2 || !sub_000000014038FF10(pLocal2)))
    {
        Object_140356B90 tLocal3;
        void* pLocal4 = sub_0000000140355A80(&tLocal3, sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"OpenPanel", (void*)9));
        ((UISystem*)sub_0000000140390D80(pLocal4, (void*)"YouDiedModal"))->Broadcast();
        sub_0000000140356B90(&tLocal3);
    }
}
