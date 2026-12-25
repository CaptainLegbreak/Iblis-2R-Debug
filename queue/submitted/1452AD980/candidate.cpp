// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1452AD980;
struct Object_1452AD980_1;
struct Object_1452AD980_1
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
struct Object_1452AD980
{
    char _unk0x00[0xA0];
    Object_1452AD980_1 tA0;                 // 0xA0
    char _unk0xA8[0x40];
    void* pE8;                              // 0xE8
};

bool sub_00000001452ADA20(void*);   // 0x00000001452ADA20

// 0x00000001452AD980
void sub_00000001452AD980(Object_1452AD980* pArg1)
{
    if (sub_00000001452ADA20(pArg1))
        (&pArg1->tA0)->Slot7(pArg1->pE8);
}
