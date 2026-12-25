// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143170580;
struct Object_143170580_1;
struct Object_143170580_1
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
};
struct Object_143170580
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void* Slot4();
    virtual void Slot5();
    virtual void* Slot6(void*, void*);
    virtual void Slot7();
    virtual void Slot8(void*);
    char _unk0x08[0x50];
    int n58;                                // 0x58
};

// 0x0000000143170580
void sub_0000000143170580(Object_143170580* pArg1, Object_143170580_1* pArg2, void* pArg3)
{
    pArg1->n58 = pArg2->n10;
    void* pLocal1 = pArg1->Slot4();
    if (pLocal1 != pArg1->Slot6(pArg2, pArg3))
        pArg1->Slot8(pLocal1);
}
