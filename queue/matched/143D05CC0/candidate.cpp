// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D05CC0;
struct Object_143D05CC0_1;
struct Object_143D05CC0_1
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
    virtual bool Slot18(short);
};
struct Object_143D05CC0
{
    char _unk0x00[0x50];
    Object_143D05CC0_1 t50;                 // 0x50
};

// 0x0000000143D05CC0
bool sub_0000000143D05CC0(Object_143D05CC0* pArg1, unsigned short nArg2)
{
    bool bLocal1 = false;
    bLocal1 = (&pArg1->t50)->Slot18(nArg2);
    return bLocal1;
}
