// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14197D580;
struct Object_14197D580_1;
struct Object_14197D580_2;
struct Object_14197D580_2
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
    virtual bool Slot10();
};
struct Object_14197D580_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4(void*, int);
};
struct Object_14197D580
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void* sub_0000000141983FA0();   // 0x0000000141983FA0

// 0x000000014197D580
unsigned char sub_000000014197D580(Object_14197D580* pArg1, void* pArg2, void* pArg3)
{
    if (pArg1->n08)
    {
        Object_14197D580_1* pLocal1 = (Object_14197D580_1*)sub_0000000141983FA0();
        pLocal1->Slot4(pArg2, (int)pArg3);
        Object_14197D580_2* pLocal2 = (Object_14197D580_2*)sub_0000000141983FA0();
        return pLocal2->Slot10();
    }
    return 0;
}
