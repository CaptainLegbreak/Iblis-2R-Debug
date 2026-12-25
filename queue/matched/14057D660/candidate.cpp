// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140356B90;
struct UISystem;
struct Unk_14010F420_UI;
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

extern void* g_0000000145C370C8;   // 0x0000000145C370C8
extern int g_0000000149967A04;   // 0x0000000149967A04
void* sub_0000000140355A80(void*, sub_000000014035B680_Arg, sub_000000014035B680_Arg);   // 0x0000000140355A80
// iblis: differs its verified types are not declared in this unit
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
void* sub_000000014037A860(void*, void*);   // 0x000000014037A860
void* sub_0000000140390D80(void*, void*);   // 0x0000000140390D80
void* sub_000000014057F0F0(void*, void*, void*);   // 0x000000014057F0F0
Unk_14010F420_UI* GetPropertyStore();   // 0x000000014158F860
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
unsigned long long TIME_GetNanoseconds();   // 0x0000000143794D00

// 0x000000014057D660
void sub_000000014057D660()
{
    void* pLocal1 = (void*)TIME_GetNanoseconds();
    void* pLocal2 = sub_000000014037A860(pLocal1, g_0000000145C370C8);
    Unk_14010F420_UI* pLocal3 = GetPropertyStore();
    sub_000000014057F0F0(pLocal3, (void*)-5897700587956241437LL, &pLocal2);
    Object_140356B90 tLocal4;
    void* pLocal5 = sub_0000000140355A80(&tLocal4, sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"OpenPanel", (void*)9));
    ((UISystem*)sub_0000000140390D80(pLocal5, (void*)"EndGameTimerPanel"))->Broadcast();
    sub_0000000140356B90(&tLocal4);
    g_0000000149967A04 = 0;
}
