// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433A60A0;
struct Object_1433A60A0_1;
struct Object_1433A60A0_1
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
};
struct Object_1433A60A0
{
    char _unk0x00[0x10];
    Object_1433A60A0_1* p10;                // 0x10
};

// 0x00000001433A60A0
void sub_00000001433A60A0(Object_1433A60A0* pArg1, void* pArg2)
{
    pArg1->p10->Slot23(pArg2);
}
