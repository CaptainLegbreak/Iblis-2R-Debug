// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144B05A30;
struct Object_144B05A30_1;
struct Object_144B05A30_1
{
    char _unk0x00[0x108];
    unsigned char n108;                     // 0x108
};
struct Object_144B05A30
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
};

void* sub_0000000144B08B10(void*);   // 0x0000000144B08B10

// 0x0000000144B05A30
void sub_0000000144B05A30(Object_144B05A30_1* pArg1)
{
    Object_144B05A30* pLocal1 = (Object_144B05A30*)sub_0000000144B08B10(&pArg1->n108);
    pLocal1->Slot9();
}
