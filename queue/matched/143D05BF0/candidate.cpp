// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D05BF0;
struct Object_143D05BF0_1;
struct Object_143D05BF0_1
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
    virtual bool Slot23(void*, void*, void*);
};
struct Object_143D05BF0
{
    char _unk0x00[0x50];
    Object_143D05BF0_1 t50;                 // 0x50
};

// 0x0000000143D05BF0
bool sub_0000000143D05BF0(Object_143D05BF0* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    bool bLocal1 = false;
    bLocal1 = (&pArg1->t50)->Slot23(pArg2, pArg3, pArg4);
    return bLocal1;
}
