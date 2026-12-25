// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14385C620;
struct Object_14385C620_1;
struct Object_14385C620_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7(void*, void*, void*, bool, void*);
};
struct Object_14385C620
{
    void* _unk0x00[2];
};

// 0x000000014385C620
void* sub_000000014385C620(Object_14385C620_1* pArg1, void* pArg2, Object_14385C620* pArg3, void* pArg4, unsigned char nArg5, void* pArg6)
{
    Object_14385C620 tLocal1;
    tLocal1 = *pArg3;
    pArg1->Slot7(pArg2, &tLocal1, pArg4, *(bool*)&nArg5, pArg6);
    return pArg2;
}
