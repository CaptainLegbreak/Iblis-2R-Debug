// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433C3020;
struct Object_1433C3020_1;
struct Object_1433C3020_1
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
    virtual void Slot23(int, void*, void*, int, void*, void*, int);
};
struct Object_1433C3020
{
    char _unk0x00[0x68];
    Object_1433C3020_1* p68;                // 0x68
};

// 0x00000001433C3020
void sub_00000001433C3020(Object_1433C3020* pArg1, void* pArg2, int nArg3, void* pArg4, int nArg5)
{
    pArg1->p68->Slot23(1, &pArg2, &nArg3, nArg3, pArg4, nullptr, nArg5);
}
