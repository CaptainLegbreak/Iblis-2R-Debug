// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_00000001415F2B80_Object;
struct Widget
{
    char _unk0x00[0x1C0];
    Widget* p1C0;                           // 0x1C0
    Widget* p1C8;                           // 0x1C8
};

void sub_00000001415B01F0(sub_00000001415F2B80_Object*);   // 0x00000001415B01F0
Widget* FindDescendant(Widget*, char const*);   // 0x00000001415B17F0

// 0x0000000140844C80
void sub_0000000140844C80(Widget* pArg1)
{
    pArg1->p1C0 = FindDescendant(pArg1, (char const*)"AgeDescriptorImage");
    pArg1->p1C8 = FindDescendant(pArg1, (char const*)"ViolenceDescriptorImage");
    sub_00000001415B01F0((sub_00000001415F2B80_Object*)pArg1);
}
