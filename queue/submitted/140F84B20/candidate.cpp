// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_000000014035B680_Arg;
struct Object_140356B90;
struct Object_140F84B20;
struct UISystem;
struct sub_000000014035B680_Arg
{
    sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    char _unk0x00[0x88];
};
struct Object_140F84B20
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x17];
    void* p20;                              // 0x20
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
void sub_0000000140F72E90(void*);   // 0x0000000140F72E90
void sub_0000000140FB7770(int, unsigned char);   // 0x0000000140FB7770
bool sub_0000000143C64930();   // 0x0000000143C64930
// iblis: differs the result is used here

// 0x0000000140F84B20
void sub_0000000140F84B20(Object_140F84B20* pArg1)
{
    if (pArg1->n08)
    {
        if (sub_0000000143C64930())
        {
            sub_0000000140F72E90(pArg1->p20);
            return;
        }
        Object_140356B90 tLocal1;
        void* pLocal2 = sub_0000000140355A80(&tLocal1, sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"OpenPanel", (void*)9));
        ((UISystem*)sub_0000000140390D80(pLocal2, (void*)"ConsoleLobbyPanel"))->Broadcast();
        sub_0000000140356B90(&tLocal1);
        sub_0000000140FB7770(16, 1);
    }
}
