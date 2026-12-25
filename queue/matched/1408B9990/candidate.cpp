// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1408B9990;
struct Object_1408B9990_1;
struct Object_1408B9990_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_1408B9990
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
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual bool Slot18(void*);
};

void* sub_00000001408BE5F0(void*, void*, void*);   // 0x00000001408BE5F0

// 0x00000001408B9990
void* sub_00000001408B9990(Object_1408B9990* pArg1, Object_1408B9990_1* pArg2, void* pArg3)
{
    void* pLocal1;
    sub_00000001408BE5F0(pArg1, &pLocal1, pArg3);
    Object_1408B9990_1* pLocal2;
    if (pArg1->Slot18(pLocal1))
    {
        void* pLocal3 = pLocal1;
        pLocal2 = (Object_1408B9990_1*)(&pLocal3);
    }
    else
    {
        Object_1408B9990_1 tLocal4;
        tLocal4.n00 = -1;
        tLocal4.n04 = -1;
        pLocal2 = &tLocal4;
    }
    Object_1408B9990_1* pLocal5 = pLocal2;
    *pArg2 = *pLocal5;
    return pArg2;
}
