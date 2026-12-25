// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143381B30;
struct Object_143381B30_1;
struct Object_143381B30_1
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
    virtual void Slot10(int, void*);
};
struct Object_143381B30
{
    Object_143381B30_1* p00;                // 0x00
    void* p08;                              // 0x08
    int n10;                                // 0x10
};

// 0x0000000143381B30
void sub_0000000143381B30(Object_143381B30* pArg1)
{
    pArg1->p00->Slot10(pArg1->n10, pArg1->p08);
}
