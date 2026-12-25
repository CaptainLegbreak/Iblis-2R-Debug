// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145791040;
struct Object_145791040_1;
struct Object_145791040_2;
struct Object_145791040_3;
struct Object_145791040_3
{
    virtual void Slot0();
    virtual void* Slot1(void*);
};
struct Object_145791040_2
{
    void* _unk0x00[3];
};
struct Object_145791040_1
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};
struct Object_145791040
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void* Slot5(void*);
};

void* bcFromNanoseconds(void*);   // 0x00000001403478B0
void* sub_0000000140396220(void*);   // 0x0000000140396220
void sub_0000000145157B40(void*);   // 0x0000000145157B40
void* sub_0000000145158440(void*);   // 0x0000000145158440
void* sub_0000000145786680(void*);   // 0x0000000145786680

// 0x0000000145791040
void* sub_0000000145791040(Object_145791040_1* pArg1)
{
    Object_145791040* pLocal1 = (Object_145791040*)sub_0000000145158440(&pArg1->n48);
    Object_145791040_2 tLocal2;
    Object_145791040_3* pLocal3 = (Object_145791040_3*)sub_0000000145786680(pLocal1->Slot5(&tLocal2));
    void* pLocal4;
    void* pLocal5 = bcFromNanoseconds(*(void**)pLocal3->Slot1(&pLocal4));
    void* pLocal6 = sub_0000000140396220(pLocal5);
    sub_0000000145157B40(&tLocal2);
    return pLocal6;
}
