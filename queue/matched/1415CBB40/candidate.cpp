// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_000000014035B680_Arg;
struct Object_140356B90;
struct Owner_00000001413418C0;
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

void* sub_0000000140355A80(void*, sub_000000014035B680_Arg, sub_000000014035B680_Arg);   // 0x0000000140355A80
// iblis: differs its verified types are not declared in this unit
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
void* sub_0000000140390D80(void*, void*);   // 0x0000000140390D80
float sub_0000000141591E70(int);   // 0x0000000141591E70
int sub_0000000141591F00();   // 0x0000000141591F00
void Update(Owner_00000001413418C0*);   // 0x00000001415B02A0
bool sub_00000001415CBCA0(void*);   // 0x00000001415CBCA0

// 0x00000001415CBB40
void sub_00000001415CBB40(Owner_00000001413418C0* pArg1)
{
    if (sub_0000000141591F00() == 2 && sub_00000001415CBCA0(pArg1))
    {
        Object_140356B90 tLocal1;
        void* pLocal2 = sub_0000000140355A80(&tLocal1, sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"ClosePanel", (void*)10));
        ((UISystem*)sub_0000000140390D80(pLocal2, (void*)"SaveIndicatorPanel"))->Broadcast();
        sub_0000000140356B90(&tLocal1);
        sub_0000000141591E70(0);
    }
    Update(pArg1);
}
