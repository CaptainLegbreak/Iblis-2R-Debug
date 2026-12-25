// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141618520;
struct Object_143F6CE10;
struct Widget;
struct sub_00000001415F2B80_Object;
struct Object_143F6CE10
{
    char _unk0x00[0x8];
};
struct Widget
{
    char _unk0x00[0x2A0];
    Object_143F6CE10 t2A0;                  // 0x2A0
    Widget* p2A8;                           // 0x2A8
    Object_141618520* p2B0;                 // 0x2B0
};

void* sub_0000000140728570(void*, void*);   // 0x0000000140728570
void* sub_00000001407A4360(void*, void*);   // 0x00000001407A4360
void* sub_0000000140FAE990(void*, void*);   // 0x0000000140FAE990
void sub_00000001415B01F0(sub_00000001415F2B80_Object*);   // 0x00000001415B01F0
Widget* FindDescendant(Widget*, char const*);   // 0x00000001415B17F0
void sub_0000000141618520(Object_141618520*, void*);   // 0x0000000141618520

// 0x0000000143F6CE10
void sub_0000000143F6CE10(Widget* pArg1)
{
    pArg1->p2A8 = FindDescendant(pArg1, (char const*)"ScrollingSpeechParent");
    if (pArg1->p2A8)
    {
        Widget* pLocal1 = pArg1->p2A8;
        void* pLocal2;
        pArg1->t2A0 = *(Object_143F6CE10*)sub_0000000140728570(pLocal1, &pLocal2);
    }
    pArg1->p2B0 = (Object_141618520*)sub_00000001407A4360(pArg1, (void*)"ScrollSpeechWidget");
    if (pArg1->p2B0)
    {
        Object_141618520* pLocal3 = pArg1->p2B0;
        void* pLocal4 = sub_0000000140FAE990(pArg1, (void*)"ScrollController");
        sub_0000000141618520(pLocal3, pLocal4);
    }
    sub_00000001415B01F0((sub_00000001415F2B80_Object*)pArg1);
}
