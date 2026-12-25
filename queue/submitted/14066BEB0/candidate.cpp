// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14066BEB0;
struct Object_14066BEB0_1;
struct Object_14066BEB0_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4(void*);
};
struct Object_14066BEB0
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3(int);
};

// 0x000000014066BEB0
void sub_000000014066BEB0(Object_14066BEB0_1* pArg1, Object_14066BEB0* pArg2)
{
    if (pArg2)
    {
        Object_14066BEB0* pLocal1 = pArg2;
        pLocal1->Slot3(0);
        pArg1->Slot4(pLocal1);
    }
}
