// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415B7850;
struct Object_1415B7850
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

void* sub_0000000140752B00(void*, void*);   // 0x0000000140752B00
void sub_00000001415B7850(Object_1415B7850*, int);   // 0x00000001415B7850
void sub_00000001415FD260(void*, unsigned char);   // 0x00000001415FD260

// 0x00000001408C79D0
void sub_00000001408C79D0(void* pArg1, unsigned char nArg2)
{
    Object_1415B7850* pLocal1 = (Object_1415B7850*)sub_0000000140752B00(pArg1, (void*)"flourish");
    if (pLocal1)
    {
        pLocal1->Slot9(*(bool*)&nArg2);
        pLocal1->Slot10(*(bool*)&nArg2);
        sub_00000001415FD260(pLocal1, nArg2);
        if (nArg2)
            sub_00000001415B7850(pLocal1, 0);
    }
}
