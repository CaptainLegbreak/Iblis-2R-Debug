// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140356B90;
struct UISystem;
struct Unk_14010F420_UI;
struct sub_000000014035B680_Arg;
struct sub_000000014035B680_Arg
{
    sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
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

bool sub_0000000140336790();   // 0x0000000140336790
void* sub_0000000140355A80(void*, sub_000000014035B680_Arg, sub_000000014035B680_Arg);   // 0x0000000140355A80
// iblis: differs its verified types are not declared in this unit
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
void* sub_0000000140390D80(void*, void*);   // 0x0000000140390D80
unsigned char sub_00000001404032B0(int);   // 0x00000001404032B0
void sub_0000000140403610(int, bool);   // 0x0000000140403610
bool sub_000000014040C970(void*, void*);   // 0x000000014040C970
void* sub_00000001404A9F60(void*, void*, void*);   // 0x00000001404A9F60
Unk_14010F420_UI* GetPropertyStore();   // 0x000000014158F860

// 0x00000001404D6530
void sub_00000001404D6530()
{
    if (sub_0000000140336790())
    {
        Unk_14010F420_UI* pLocal1;
        if (sub_00000001404032B0(24) || (pLocal1 = GetPropertyStore(), sub_000000014040C970(pLocal1, (void*)0x5C084B9ABBD8DF60)))
        {
            Unk_14010F420_UI* pLocal2 = GetPropertyStore();
            unsigned char nLocal3 = 1;
            sub_00000001404A9F60(pLocal2, (void*)0x56E7D51BC75D3895, &nLocal3);
        }
        Object_140356B90 tLocal4;
        void* pLocal5 = sub_0000000140355A80(&tLocal4, sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"OpenPanel", (void*)9));
        ((UISystem*)sub_0000000140390D80(pLocal5, (void*)"UISwitcher"))->Broadcast();
        sub_0000000140356B90(&tLocal4);
        return;
    }
    if (!sub_00000001404032B0(8))
        sub_0000000140403610(1, true);
}
