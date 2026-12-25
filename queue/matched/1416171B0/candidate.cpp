// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1416171B0;
struct Object_141618520;
struct Widget;
struct Object_1416171B0
{
    char _unk0x00[0x5C8];
    unsigned char n5C8;                     // 0x5C8
    char _unk0x5C9[0x3];
    float f5CC;                             // 0x5CC
    char _unk0x5D0[0x8];
    unsigned char n5D8;                     // 0x5D8
    char _unk0x5D9[0x27];
    Widget* p600;                           // 0x600
};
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
    virtual void Slot9();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual float Slot14(bool);
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_00000001415B12B0(void*);   // 0x00000001415B12B0
Widget* FindDescendant(Widget*, char const*);   // 0x00000001415B17F0
void sub_0000000141618520(Object_141618520*, void*);   // 0x0000000141618520

// 0x00000001416171B0
void* sub_00000001416171B0(Object_1416171B0* pArg1)
{
    if (!pArg1->p600)
    {
        Widget* pLocal1 = (Widget*)sub_00000001415B12B0(pArg1);
        void* pLocal2 = sub_000000014033DC20(&pArg1->n5D8);
        Widget* pLocal3 = FindDescendant(pLocal1, (char const*)pLocal2);
        if (pLocal3)
        {
            pArg1->p600 = pLocal3;
            pArg1->f5CC = pArg1->p600->Slot14(*(bool*)&pArg1->n5C8);
            Widget* pLocal4 = pArg1->p600;
            sub_0000000141618520((Object_141618520*)pLocal4, pArg1);
        }
    }
    return pArg1->p600;
}
