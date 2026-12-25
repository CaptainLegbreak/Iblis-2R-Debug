// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14352DE30;
struct Object_14352DE30_1;
struct Object_14352DE30_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4(void*);
};
struct Object_14352DE30
{
    virtual void Slot0(int);
};

// 0x000000014352DE30
void sub_000000014352DE30(Object_14352DE30_1* pArg1, Object_14352DE30* pArg2)
{
    if (pArg2)
    {
        Object_14352DE30* pLocal1 = pArg2;
        pLocal1->Slot0(0);
        pArg1->Slot4(pLocal1);
    }
}
