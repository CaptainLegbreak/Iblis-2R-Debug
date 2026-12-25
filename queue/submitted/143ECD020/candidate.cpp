// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2UIWidgetStrc;
struct Object_140356B90;
struct Object_14038FF10;
struct Object_143ECD620;
struct Object_143ECDF90;
struct Panel_140C8F130;
struct UISystem;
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

extern char g_00000001489B0ECE[];   // 0x00000001489B0ECE
extern char g_000000014B842F20[];   // 0x000000014B842F20
bool sub_0000000140336790();   // 0x0000000140336790
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_0000000140355A80(void*, sub_000000014035B680_Arg, sub_000000014035B680_Arg);   // 0x0000000140355A80
// iblis: differs its verified types are not declared in this unit
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
bool sub_000000014038FF10(Object_14038FF10*);   // 0x000000014038FF10
void* sub_0000000140390D80(void*, void*);   // 0x0000000140390D80
void sub_0000000140536DD0(unsigned char);   // 0x0000000140536DD0
// iblis: differs the function keeps parameters of other sizes
void* sub_000000014158F760(void*);   // 0x000000014158F760
void sub_00000001415B5F80(D2UIWidgetStrc*);   // 0x00000001415B5F80
void* sub_0000000143CD6CF0(void*, void*);   // 0x0000000143CD6CF0
void sub_0000000143ECDD10(void*, unsigned char);   // 0x0000000143ECDD10
void sub_0000000143ECDE10(Object_143ECD620*);   // 0x0000000143ECDE10
void sub_0000000143ECDF90(Object_143ECDF90*);   // 0x0000000143ECDF90
void sub_0000000143EDCC00(Panel_140C8F130*);   // 0x0000000143EDCC00

// 0x0000000143ECD020
void sub_0000000143ECD020(Object_143ECD620* pArg1)
{
    if (sub_0000000140336790())
        sub_0000000140536DD0(1);
    sub_0000000143ECDE10(pArg1);
    sub_0000000143ECDF90((Object_143ECDF90*)pArg1);
    sub_0000000143ECDD10(pArg1, 1);
    if (sub_0000000140336790())
    {
        Object_14038FF10* pLocal1 = (Object_14038FF10*)sub_000000014158F760(sub_000000014033DC20(g_000000014B842F20));
        if (pLocal1 && sub_000000014038FF10(pLocal1))
            sub_00000001415B5F80((D2UIWidgetStrc*)pLocal1);
    }
    sub_0000000143CD6CF0(g_000000014B842F20, g_00000001489B0ECE);
    sub_0000000143EDCC00((Panel_140C8F130*)pArg1);
    Object_140356B90 tLocal2;
    void* pLocal3 = sub_0000000140355A80(&tLocal2, sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"UnloadPanel", (void*)11));
    ((UISystem*)sub_0000000140390D80(pLocal3, (void*)"ChroniclePanel"))->Broadcast();
    sub_0000000140356B90(&tLocal2);
    Object_140356B90 tLocal4;
    void* pLocal5 = sub_0000000140355A80(&tLocal4, sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"UnloadPanel", (void*)11));
    ((UISystem*)sub_0000000140390D80(pLocal5, (void*)"ChronicleUniquesListPanel"))->Broadcast();
    sub_0000000140356B90(&tLocal4);
    Object_140356B90 tLocal6;
    void* pLocal7 = sub_0000000140355A80(&tLocal6, sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"UnloadPanel", (void*)11));
    ((UISystem*)sub_0000000140390D80(pLocal7, (void*)"ChronicleSetsListPanel"))->Broadcast();
    sub_0000000140356B90(&tLocal6);
    Object_140356B90 tLocal8;
    void* pLocal9 = sub_0000000140355A80(&tLocal8, sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"UnloadPanel", (void*)11));
    ((UISystem*)sub_0000000140390D80(pLocal9, (void*)"ChronicleRunewordsListPanel"))->Broadcast();
    sub_0000000140356B90(&tLocal8);
    Object_140356B90 tLocal10;
    void* pLocal11 = sub_0000000140355A80(&tLocal10, sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"UnloadPanel", (void*)11));
    ((UISystem*)sub_0000000140390D80(pLocal11, (void*)"ChronicleRewardsListPanel"))->Broadcast();
    sub_0000000140356B90(&tLocal10);
}
