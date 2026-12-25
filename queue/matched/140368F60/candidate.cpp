// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_000000014035B680_Arg;
struct Object_140356B90;
struct UISystem;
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

void sub_0000000140348680(int);   // 0x0000000140348680
void* sub_0000000140355A80(void*, sub_000000014035B680_Arg, sub_000000014035B680_Arg);   // 0x0000000140355A80
// iblis: differs its verified types are not declared in this unit
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
int sub_0000000140367E00();   // 0x0000000140367E00
void sub_000000014036A080(int);   // 0x000000014036A080
void sub_000000014036ADC0(int);   // 0x000000014036ADC0
void* sub_0000000140390D80(void*, void*);   // 0x0000000140390D80
bool sub_000000014158F9C0();   // 0x000000014158F9C0
void* sub_00000001416CC800();   // 0x00000001416CC800
void sub_0000000141979E70(int, unsigned char);   // 0x0000000141979E70
void sub_00000001436ED4A0(void*);   // 0x00000001436ED4A0

// 0x0000000140368F60
void sub_0000000140368F60()
{
    if (sub_000000014158F9C0())
    {
        Object_140356B90 tLocal1;
        void* pLocal2 = sub_0000000140355A80(&tLocal1, sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"OpenExclusivePanel", (void*)18));
        ((UISystem*)sub_0000000140390D80(pLocal2, (void*)"TitleScreenPanel"))->Broadcast();
        sub_0000000140356B90(&tLocal1);
    }
    else
    {
        sub_000000014036A080(2);
        sub_0000000140348680(0);
        sub_00000001436ED4A0(sub_00000001416CC800());
        sub_000000014036ADC0(1);
    }
    sub_0000000141979E70(sub_0000000140367E00(), 0);
}
