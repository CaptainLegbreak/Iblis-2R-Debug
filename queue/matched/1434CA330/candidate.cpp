// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434CA330;
struct Object_1434CA330_1;
struct Object_1434CA330_2;
struct Object_1434CA330_2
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
    virtual int Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14(int);
    virtual void Slot15();
    virtual void Slot16();
    virtual int Slot17(bool, int, int);
};
struct Object_1434CA330_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4(void*);
};
struct Object_1434CA330
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
    unsigned char n10;                      // 0x10
    char _unk0x11[0x3];
    int n14;                                // 0x14
    int n18;                                // 0x18
    char _unk0x1C[0x4];
    Object_1434CA330_1* p20;                // 0x20
};

// 0x00000001434CA330
void sub_00000001434CA330(Object_1434CA330* pArg1, Object_1434CA330_2* pArg2)
{
    pArg1->p20->Slot4(pArg2);
    if (pArg1->n18 <= pArg2->Slot11())
    {
        pArg1->n0C = pArg2->Slot17(*(bool*)&pArg1->n10, pArg1->n14, pArg1->n18 - 1);
        return;
    }
    pArg2->Slot14(pArg1->n18 - 1);
    pArg1->n0C = pArg2->Slot17(*(bool*)&pArg1->n10, pArg1->n14, 0);
}
