// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2RLoadingStrc;
struct D2UIWidgetStrc;
struct Object_140356B90;
struct Object_140513110;
struct Object_1406A3E30;
struct UISystem;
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
struct D2UIWidgetStrc
{
    char _unk0x00[0x168];
    int n168;                               // 0x168
};
struct UISystem
{
    void Broadcast();   // 0x000000014158E890
};

extern int g_0000000149E89BB0;   // 0x0000000149E89BB0
extern char g_0000000149E89C20[];   // 0x0000000149E89C20
bool sub_0000000140336790();   // 0x0000000140336790
void* sub_0000000140355A80(void*, sub_000000014035B680_Arg, sub_000000014035B680_Arg);   // 0x0000000140355A80
// iblis: differs its verified types are not declared in this unit
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
void* sub_0000000140390D80(void*, void*);   // 0x0000000140390D80
void sub_0000000140450F60(void*);   // 0x0000000140450F60
void* sub_0000000140512880();   // 0x0000000140512880
void sub_0000000140513110(Object_140513110*);   // 0x0000000140513110
void* sub_0000000140699590(void*);   // 0x0000000140699590
void sub_00000001406A0EC0(void*, int);   // 0x00000001406A0EC0
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001406A12C0(void*);   // 0x00000001406A12C0
void sub_00000001406A1920(void*, int);   // 0x00000001406A1920
int sub_00000001406A1C60(void*);   // 0x00000001406A1C60
void sub_00000001406A1CE0(void*, int);   // 0x00000001406A1CE0
bool sub_00000001406A37A0(void*);   // 0x00000001406A37A0
void* sub_00000001406A3800(void*);   // 0x00000001406A3800
void sub_00000001406A3E30(Object_1406A3E30*);   // 0x00000001406A3E30
void sub_00000001406B4580(void*, int);   // 0x00000001406B4580
void sub_00000001406B4850(void*);   // 0x00000001406B4850
void OnOpened(D2RLoadingStrc*);   // 0x00000001415B05C0
void sub_00000001415B5F80(D2UIWidgetStrc*);   // 0x00000001415B5F80

// 0x000000014069FEE0
void sub_000000014069FEE0(D2UIWidgetStrc* pArg1)
{
    sub_0000000140513110((Object_140513110*)sub_0000000140512880());
    sub_00000001406A1CE0(pArg1, sub_00000001406A1C60(pArg1));
    sub_00000001406A0EC0(pArg1, g_0000000149E89BB0);
    sub_00000001406A12C0(pArg1);
    sub_00000001406A1920(pArg1, pArg1->n168);
    if (sub_0000000140336790())
    {
        Object_140356B90 tLocal1;
        void* pLocal2 = sub_0000000140355A80(&tLocal1, sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"OpenPanel", (void*)9));
        ((UISystem*)sub_0000000140390D80(pLocal2, (void*)"ControllerOverlay"))->Broadcast();
        sub_0000000140356B90(&tLocal1);
        Object_1406A3E30* pLocal3 = (Object_1406A3E30*)sub_0000000140699590((void*)"ControllerOverlay");
        if (pLocal3)
        {
            sub_00000001406A3E30(pLocal3);
            sub_00000001406B4850(pLocal3);
            sub_00000001406B4580(pLocal3, 19);
        }
        sub_00000001415B5F80(pArg1);
    }
    if (sub_00000001406A37A0(g_0000000149E89C20))
    {
        sub_00000001406A0EC0(pArg1, *(int*)sub_00000001406A3800(g_0000000149E89C20));
        sub_0000000140450F60(g_0000000149E89C20);
    }
    OnOpened((D2RLoadingStrc*)pArg1);
}
