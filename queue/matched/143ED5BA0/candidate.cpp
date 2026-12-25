// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143ED5BA0;
struct Object_143ED5BA0_1;
struct Object_143ED5BA0_1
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
struct Object_143ED5BA0
{
    char _unk0x00[0x1E8];
    unsigned short n1E8;                    // 0x1E8
};

bool sub_0000000140336790();   // 0x0000000140336790
void* sub_0000000140699470(void*, void*);   // 0x0000000140699470
void sub_0000000143ED5ED0(void*);   // 0x0000000143ED5ED0

// 0x0000000143ED5BA0
void sub_0000000143ED5BA0(Object_143ED5BA0* pArg1)
{
    if (sub_0000000140336790())
    {
        sub_0000000143ED5ED0(pArg1);
        return;
    }
    Object_143ED5BA0_1* pLocal1 = (Object_143ED5BA0_1*)sub_0000000140699470(pArg1, (void*)"LeavePartyButton");
    if (pLocal1)
    {
        pLocal1->Slot9(pArg1->n1E8 != 0xFFFF ? true : false);
        pLocal1->Slot10(pArg1->n1E8 != 0xFFFF ? true : false);
    }
}
