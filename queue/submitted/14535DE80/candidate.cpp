// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14535DE80;
struct Object_14535DE80_1;
struct Object_14535DE80_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_14535DE80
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
    virtual void Slot9(void*);
};

void* sub_0000000145360680(void*);   // 0x0000000145360680

// 0x000000014535DE80
void* sub_000000014535DE80(Object_14535DE80_1* pArg1, void* pArg2)
{
    Object_14535DE80* pLocal1 = (Object_14535DE80*)sub_0000000145360680(&pArg1->n08);
    pLocal1->Slot9(pArg2);
    return pArg2;
}
