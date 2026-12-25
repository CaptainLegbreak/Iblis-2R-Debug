// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432995A0;
struct Object_1432995A0_1;
struct Object_1432995A0_2;
struct Object_1432995A0_2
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
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual void Slot33();
    virtual void Slot34();
    virtual void Slot35();
    virtual void Slot36();
    virtual void Slot37();
    virtual void Slot38();
    virtual void Slot39();
    virtual void Slot40();
    virtual void Slot41();
    virtual void Slot42();
    virtual void Slot43();
    virtual void Slot44();
    virtual void Slot45();
    virtual void Slot46();
    virtual void Slot47();
    virtual void Slot48();
    virtual void Slot49();
    virtual void Slot50(void*, void*);
};
struct Object_1432995A0_1
{
    char _unk0x00[0x20];
    Object_1432995A0_2 t20;                 // 0x20
};
struct Object_1432995A0
{
    char _unk0x00[0x10];
    Object_1432995A0_1* p10;                // 0x10
};

// 0x00000001432995A0
void sub_00000001432995A0(Object_1432995A0* pArg1, void* pArg2, void* pArg3)
{
    (&pArg1->p10->t20)->Slot50(pArg2, pArg3);
}
