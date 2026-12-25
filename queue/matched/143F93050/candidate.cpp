// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_143F93050)(void*, bool);
struct D2RLoadingStrc;
struct D2UIWidgetStrc;
struct Object_140513110;
struct Object_143F93050;
struct Widget;
struct Object_143F93050
{
    char _unk0x00[0x48];
    Fn_143F93050 p48;                       // 0x48
    Fn_143F93050 p50;                       // 0x50
};
struct Widget
{
    Object_143F93050* p00;                  // 0x00
};

bool sub_0000000140336790();   // 0x0000000140336790
void sub_00000001403486C0(int);   // 0x00000001403486C0
bool sub_000000014036B040();   // 0x000000014036B040
void* sub_0000000140512880();   // 0x0000000140512880
void sub_0000000140513110(Object_140513110*);   // 0x0000000140513110
bool sub_000000014158F0B0();   // 0x000000014158F0B0
void OnOpened(D2RLoadingStrc*);   // 0x00000001415B05C0
Widget* FindDescendant(Widget*, char const*);   // 0x00000001415B17F0
void sub_00000001415B5F80(D2UIWidgetStrc*);   // 0x00000001415B5F80
void sub_0000000143F93500(void*);   // 0x0000000143F93500

// 0x0000000143F93050
void sub_0000000143F93050(Widget* pArg1)
{
    if (!sub_000000014158F0B0())
    {
        sub_0000000143F93500(pArg1);
        sub_00000001403486C0(!sub_000000014036B040() ? 1 : 0);
    }
    Widget* pLocal1 = FindDescendant(pArg1, (char const*)"ConfirmLegend");
    if (pLocal1)
    {
        Fn_143F93050 pLocal2 = pLocal1->p00->p48;
        bool bLocal3 = sub_0000000140336790();
        pLocal2(pLocal1, bLocal3);
        Fn_143F93050 pLocal4 = pLocal1->p00->p50;
        bool bLocal5 = sub_0000000140336790();
        pLocal4(pLocal1, bLocal5);
    }
    sub_0000000140513110((Object_140513110*)sub_0000000140512880());
    if (sub_0000000140336790())
        sub_00000001415B5F80((D2UIWidgetStrc*)pArg1);
    OnOpened((D2RLoadingStrc*)pArg1);
}
