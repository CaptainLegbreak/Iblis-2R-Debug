// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144AC3F40;
struct Object_144AC3F40_1;
struct Object_144AC3F40_1
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_144AC3F40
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
};

void* sub_0000000144AD2EF0(void*);   // 0x0000000144AD2EF0

// 0x0000000144AC3F40
void sub_0000000144AC3F40(Object_144AC3F40_1* pArg1)
{
    Object_144AC3F40* pLocal1 = (Object_144AC3F40*)sub_0000000144AD2EF0(&pArg1->n10);
    pLocal1->Slot12();
}
