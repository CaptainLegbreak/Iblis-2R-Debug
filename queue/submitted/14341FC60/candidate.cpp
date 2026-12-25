// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14341FC60;
struct Object_14341FC60_1;
struct Object_14341FC60_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void* Slot4(void*);
};
struct Object_14341FC60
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
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23(void*);
    char _unk0x08[0x134];
    int n13C;                               // 0x13C
};

// 0x000000014341FC60
void* sub_000000014341FC60(Object_14341FC60_1* pArg1, void* pArg2, int* pArg3)
{
    Object_14341FC60* pLocal1 = (Object_14341FC60*)pArg1->Slot4(pArg3);
    if (pLocal1)
    {
        pLocal1->n13C = *pArg3;
        pLocal1->Slot23(pArg2);
    }
    return pLocal1;
}
