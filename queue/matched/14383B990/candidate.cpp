// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14383B990;
struct Object_14383B990_1;
struct Object_14383B990_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5(void*, void*, void*, bool, double);
};
struct Object_14383B990
{
    void* _unk0x00[2];
};

// 0x000000014383B990
void* sub_000000014383B990(Object_14383B990_1* pArg1, void* pArg2, Object_14383B990* pArg3, void* pArg4, unsigned char nArg5, double dArg6)
{
    Object_14383B990 tLocal1;
    tLocal1 = *pArg3;
    pArg1->Slot5(pArg2, &tLocal1, pArg4, *(bool*)&nArg5, dArg6);
    return pArg2;
}
