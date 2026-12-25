// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14197D510;
struct Object_14197D510_1;
struct Object_14197D510_2;
struct Object_14197D510_2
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
struct Object_14197D510_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7(void*);
};
struct Object_14197D510
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void* sub_0000000141983FA0();   // 0x0000000141983FA0

// 0x000000014197D510
unsigned char sub_000000014197D510(Object_14197D510* pArg1, void* pArg2)
{
    if (pArg1->n08)
    {
        Object_14197D510_1* pLocal1 = (Object_14197D510_1*)sub_0000000141983FA0();
        pLocal1->Slot7(pArg2);
        Object_14197D510_2* pLocal2 = (Object_14197D510_2*)sub_0000000141983FA0();
        return pLocal2->Slot10();
    }
    return 0;
}
