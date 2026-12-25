// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433AB650;
struct Object_1433AB650_1;
struct Object_1433AB650_2;
struct Object_1433AB650_3;
struct Object_1433AB650_3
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
    virtual void Slot22(int, void*);
};
struct Object_1433AB650_2
{
    char _unk0x00[0x10];
    Object_1433AB650_3* p10;                // 0x10
};
struct Object_1433AB650_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_1433AB650
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};

// 0x00000001433AB650
void sub_00000001433AB650(Object_1433AB650_2* pArg1, Object_1433AB650_1* pArg2)
{
    Object_1433AB650 tLocal1;
    tLocal1.n00 = pArg2->n00;
    tLocal1.n04 = pArg2->n04;
    tLocal1.n08 = tLocal1.n00 + pArg2->n08;
    tLocal1.n0C = tLocal1.n04 + pArg2->n0C;
    pArg1->p10->Slot22(1, &tLocal1);
}
