// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2UIManagerStrc;
struct D2UIWidgetStrc;
struct Object_14038FF10;
struct UISystem;
struct D2UIWidgetStrc
{
    char _unk0x00[0x170];
    Object_14038FF10* p170;                 // 0x170
    unsigned char n178;                     // 0x178
    char _unk0x179[0x7];
    unsigned char n180;                     // 0x180
    char _unk0x181[0x87];
    unsigned char n208;                     // 0x208
};
struct UISystem
{
    void Broadcast();   // 0x000000014158E890
};

bool sub_0000000140336790();   // 0x0000000140336790
bool sub_000000014038FF10(Object_14038FF10*);   // 0x000000014038FF10
void* sub_0000000140512880();   // 0x0000000140512880
void sub_0000000140513140(void*);   // 0x0000000140513140
void sub_0000000140536DD0(unsigned char);   // 0x0000000140536DD0
// iblis: differs the function keeps parameters of other sizes
void* sub_0000000140699710(void*);   // 0x0000000140699710
D2UIManagerStrc* sub_000000014158F8B0();   // 0x000000014158F8B0
void OnClosed(void*);   // 0x00000001415B0680
void sub_00000001415B5FB0(D2UIWidgetStrc*);   // 0x00000001415B5FB0
void sub_00000001415CD9E0(D2UIManagerStrc*, D2UIWidgetStrc*);   // 0x00000001415CD9E0

// 0x00000001415F2180
void sub_00000001415F2180(void* pArg1)
{
    if (sub_0000000140699710(&((D2UIWidgetStrc*)pArg1)->n180) && sub_0000000140699710(&((D2UIWidgetStrc*)pArg1)->n208))
        ((UISystem*)(&((D2UIWidgetStrc*)pArg1)->n180))->Broadcast();
    sub_00000001415B5FB0((D2UIWidgetStrc*)pArg1);
    if (((D2UIWidgetStrc*)pArg1)->p170)
    {
        if (sub_000000014038FF10(((D2UIWidgetStrc*)pArg1)->p170))
        {
            D2UIManagerStrc* pLocal1 = sub_000000014158F8B0();
            Object_14038FF10* pLocal2 = ((D2UIWidgetStrc*)pArg1)->p170;
            sub_00000001415CD9E0(pLocal1, (D2UIWidgetStrc*)pLocal2);
        }
        ((D2UIWidgetStrc*)pArg1)->p170 = nullptr;
    }
    sub_0000000140513140(sub_0000000140512880());
    if (sub_0000000140336790() && ((D2UIWidgetStrc*)pArg1)->n178)
    {
        sub_0000000140536DD0(1);
        ((D2UIWidgetStrc*)pArg1)->n178 = 0;
    }
    OnClosed(pArg1);
}
