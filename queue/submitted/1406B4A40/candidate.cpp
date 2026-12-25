// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406B4A40;
struct Object_1406B4A40_1;
struct Object_1406B4A40_2;
struct Object_1406B4A40_3;
struct Object_1406B4A40_3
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
struct Object_1406B4A40_2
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
struct Object_1406B4A40_1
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
struct Object_1406B4A40
{
    char _unk0x00[0x448];
    Object_1406B4A40_1* p448;               // 0x448
    Object_1406B4A40_2* p450;               // 0x450
};

void* sub_00000001406B49D0(void*);   // 0x00000001406B49D0

// 0x00000001406B4A40
void sub_00000001406B4A40(Object_1406B4A40* pArg1)
{
    if (pArg1->p448)
    {
        pArg1->p448->Slot9(0);
        pArg1->p448->Slot10(0);
    }
    if (pArg1->p450)
    {
        pArg1->p450->Slot9(0);
        pArg1->p450->Slot10(0);
    }
    Object_1406B4A40_3* pLocal1 = (Object_1406B4A40_3*)sub_00000001406B49D0(pArg1);
    if (pLocal1)
    {
        pLocal1->Slot9(true);
        pLocal1->Slot10(true);
    }
}
