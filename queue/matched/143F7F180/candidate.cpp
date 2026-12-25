// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2UIWidgetStrc;
struct Object_140356B90;
struct Object_14038FF10;
struct Object_143F7F180;
struct UISystem;
struct sub_000000014035B680_Arg;
struct sub_000000014035B680_Arg
{
    sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
    char _unk0x00[0x88];
};
struct Object_143F7F180
{
    char _unk0x00[0x168];
    void* p168;                             // 0x168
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
bool sub_000000014038FF10(Object_14038FF10*);   // 0x000000014038FF10
void* sub_0000000140390D80(void*, void*);   // 0x0000000140390D80
void sub_0000000140536DD0(unsigned char);   // 0x0000000140536DD0
// iblis: differs the function keeps parameters of other sizes
void* sub_000000014158F7B0(int);   // 0x000000014158F7B0
void OnClosed(void*);   // 0x00000001415B0680
bool sub_00000001415B5DE0(void*);   // 0x00000001415B5DE0
void sub_00000001415B5F80(D2UIWidgetStrc*);   // 0x00000001415B5F80

// 0x0000000143F7F180
void sub_0000000143F7F180(Object_143F7F180* pArg1)
{
    pArg1->p168 = nullptr;
    Object_140356B90 tLocal1;
    void* pLocal2 = sub_0000000140355A80(&tLocal1, sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"UnloadPanel", (void*)11));
    ((UISystem*)sub_0000000140390D80(pLocal2, (void*)"AdvancedStatsPanel"))->Broadcast();
    sub_0000000140356B90(&tLocal1);
    if (sub_0000000140336790())
    {
        if (sub_00000001415B5DE0(pArg1))
        {
            Object_14038FF10* pLocal3 = (Object_14038FF10*)sub_000000014158F7B0(2);
            Object_14038FF10* pLocal4 = (Object_14038FF10*)sub_000000014158F7B0(30);
            if (pLocal3 && sub_000000014038FF10(pLocal3))
                sub_00000001415B5F80((D2UIWidgetStrc*)pLocal3);
            else if (pLocal4 && sub_000000014038FF10(pLocal4))
                sub_00000001415B5F80((D2UIWidgetStrc*)pLocal4);
        }
        sub_0000000140536DD0(1);
    }
    OnClosed(pArg1);
}
