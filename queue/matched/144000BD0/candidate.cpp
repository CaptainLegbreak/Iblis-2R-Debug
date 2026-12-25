// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2UIWidgetStrc;
struct LootFilterString;
struct Object_140356B90;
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
struct D2UIWidgetStrc
{
    char _unk0x00[0x178];
    void* p178;                             // 0x178
    char _unk0x180[0x80];
    unsigned char n200;                     // 0x200
};
struct UISystem
{
    void Broadcast();   // 0x000000014158E890
};

extern char g_00000001489E2566[];   // 0x00000001489E2566
extern bool g_0000000149C98580;   // 0x0000000149C98580
extern unsigned char g_000000014B84D480;   // 0x000000014B84D480
extern unsigned char g_000000014B84D481;   // 0x000000014B84D481
extern char g_000000014B84D488[];   // 0x000000014B84D488
bool sub_0000000140336790();   // 0x0000000140336790
void* sub_0000000140355A80(void*, sub_000000014035B680_Arg, sub_000000014035B680_Arg);   // 0x0000000140355A80
// iblis: differs its verified types are not declared in this unit
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
void* sub_0000000140390D80(void*, void*);   // 0x0000000140390D80
void sub_0000000140602070(void*, int, int, unsigned int);   // 0x0000000140602070
void sub_000000014158EFA0(bool);   // 0x000000014158EFA0
void OnClosed(void*);   // 0x00000001415B0680
void sub_00000001415B5FB0(D2UIWidgetStrc*);   // 0x00000001415B5FB0
void* sub_0000000141980FB0(void*, void*);   // 0x0000000141980FB0
void sub_00000001419A41B0(void*);   // 0x00000001419A41B0
void* sub_000000014400BA20(void*, void*);   // 0x000000014400BA20
bool sub_000000014400D320();   // 0x000000014400D320

// 0x0000000144000BD0
void sub_0000000144000BD0(D2UIWidgetStrc* pArg1)
{
    g_000000014B84D480 = 0;
    g_000000014B84D481 = 0;
    g_0000000149C98580 = sub_000000014400D320();
    if (sub_0000000140336790())
    {
        sub_00000001415B5FB0(pArg1);
        Object_140356B90 tLocal1;
        void* pLocal2 = sub_0000000140355A80(&tLocal1, sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"UnloadPanel", (void*)11));
        ((UISystem*)sub_0000000140390D80(pLocal2, (void*)"CharacterOptionsPanel"))->Broadcast();
        sub_0000000140356B90(&tLocal1);
        Object_140356B90 tLocal3;
        void* pLocal4 = sub_0000000140355A80(&tLocal3, sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"UnloadPanel", (void*)11));
        ((UISystem*)sub_0000000140390D80(pLocal4, (void*)"CharacterCreateNamePanel"))->Broadcast();
        sub_0000000140356B90(&tLocal3);
    }
    sub_0000000140602070(pArg1->p178, 0, 0, 10);
    pArg1->p178 = nullptr;
    sub_0000000140387B90((LootFilterString*)g_000000014B84D488, g_00000001489E2566);
    void* pLocal5;
    sub_0000000141980FB0(&pLocal5, nullptr);
    sub_000000014400BA20(&pArg1->n200, &pLocal5);
    sub_00000001419A41B0(&pLocal5);
    sub_000000014158EFA0(false);
    OnClosed(pArg1);
}
