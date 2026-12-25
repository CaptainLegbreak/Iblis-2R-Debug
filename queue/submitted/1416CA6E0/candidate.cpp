// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1416CA6E0;
struct Object_1416CA6E0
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

void* sub_00000001415B16D0(void*, void*);   // 0x00000001415B16D0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001416CA6E0
void sub_00000001416CA6E0(void* pArg1, unsigned char nArg2)
{
    Object_1416CA6E0* pLocal1 = (Object_1416CA6E0*)sub_00000001415B16D0(pArg1, (void*)"OnlineStatusDropdown");
    if (pLocal1)
    {
        pLocal1->Slot9(*(bool*)&nArg2);
        pLocal1->Slot10(*(bool*)&nArg2);
    }
}
