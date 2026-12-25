// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14383B6F0;
struct Object_14383B6F0_1;
struct Object_14383B6F0_2;
struct Object_14383B6F0_2
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6(void*, void*, void*, void*, void*, void*);
};
struct Object_14383B6F0_1
{
    void* _unk0x00[2];
};
struct Object_14383B6F0
{
    void* _unk0x00[2];
};

// 0x000000014383B6F0
void* sub_000000014383B6F0(Object_14383B6F0_2* pArg1, void* pArg2, Object_14383B6F0_1* pArg3, Object_14383B6F0* pArg4, void* pArg5, void* pArg6, void* pArg7)
{
    Object_14383B6F0 tLocal1;
    tLocal1 = *pArg4;
    Object_14383B6F0_1 tLocal2;
    tLocal2 = *pArg3;
    pArg1->Slot6(pArg2, &tLocal2, &tLocal1, pArg5, pArg6, pArg7);
    return pArg2;
}
