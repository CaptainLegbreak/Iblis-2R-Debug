// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141618E90;
struct Object_141618E90_1;
struct Object_141618E90_2;
struct Widget;
struct Object_141618E90_2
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
    virtual void Slot10(bool);
};
struct Object_141618E90_1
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
    virtual void Slot9(bool);
};
struct Object_141618E90
{
    char _unk0x00[0x8];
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
    virtual void Slot9(bool);
    virtual void Slot10(bool);
};

void* sub_000000014069DE00(void*);   // 0x000000014069DE00
void* sub_0000000141598490(void*);   // 0x0000000141598490
void* sub_00000001415991D0(void*);   // 0x00000001415991D0
void* sub_0000000141599280(void*);   // 0x0000000141599280
Widget* FindDescendant(Widget*, char const*);   // 0x00000001415B17F0

// 0x0000000141618E90
void sub_0000000141618E90(Widget* pArg1, unsigned char nArg2)
{
    Widget* pLocal1 = FindDescendant(pArg1, (char const*)"AutoSuggestContainer");
    if (pLocal1)
    {
        void* pLocal2 = sub_0000000141598490(pLocal1);
        Object_141618E90* pLocal3 = (Object_141618E90*)sub_00000001415991D0(pLocal2);
        for (Object_141618E90* pLocal4 = (Object_141618E90*)sub_0000000141599280(pLocal2); pLocal3 != pLocal4; ++pLocal3)
        {
            Object_141618E90* pLocal5 = pLocal3;
            Object_141618E90_1* pLocal6 = (Object_141618E90_1*)sub_000000014069DE00(pLocal5);
            pLocal6->Slot9(*(bool*)&nArg2);
            Object_141618E90_2* pLocal7 = (Object_141618E90_2*)sub_000000014069DE00(pLocal5);
            pLocal7->Slot10(*(bool*)&nArg2);
        }
        pLocal1->Slot9(*(bool*)&nArg2);
        pLocal1->Slot10(*(bool*)&nArg2);
    }
}
