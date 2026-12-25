// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1451AC530;
struct Object_1451AC530
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4(void*, void*, void*);
    unsigned char n08;                      // 0x08
};

// 0x00000001451AC530
void sub_00000001451AC530(Object_1451AC530* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    pArg1->n08 = 1;
    pArg1->Slot4(pArg2, pArg3, pArg4);
}
