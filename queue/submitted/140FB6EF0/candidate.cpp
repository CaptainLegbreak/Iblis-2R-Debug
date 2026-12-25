// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Widget;
struct Widget
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9(int);
    virtual void Slot10(int);
};

bool sub_0000000140336790();   // 0x0000000140336790
Widget* FindDescendant(Widget*, char const*);   // 0x00000001415B17F0
void sub_00000001415F20C0(void*);   // 0x00000001415F20C0

// 0x0000000140FB6EF0
void sub_0000000140FB6EF0(Widget* pArg1)
{
    if (!sub_0000000140336790())
    {
        Widget* pLocal1 = FindDescendant(pArg1, (char const*)"ConfirmLegend");
        if (pLocal1)
        {
            pLocal1->Slot10(0);
            pLocal1->Slot9(0);
        }
        Widget* pLocal2 = FindDescendant(pArg1, (char const*)"DismissLegend");
        if (pLocal2)
        {
            pLocal2->Slot10(0);
            pLocal2->Slot9(0);
        }
    }
    sub_00000001415F20C0(pArg1);
}
