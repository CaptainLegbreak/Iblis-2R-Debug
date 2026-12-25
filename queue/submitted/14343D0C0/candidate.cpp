// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14343D0C0;
struct Object_14343D0C0_1;
struct Object_14343D0C0_1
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
    virtual void Slot17(void*);
};
struct Object_14343D0C0
{
    void* _unk0x00[12];
};

void* sub_0000000143439DC0(void*);   // 0x0000000143439DC0
// iblis: differs this caller does not show the class behind the pointer
void sub_000000014343A540(void*);   // 0x000000014343A540
// iblis: differs this caller does not show the class behind the pointer
void* sub_000000014343CF30(void*, void*);   // 0x000000014343CF30

// 0x000000014343D0C0
void* sub_000000014343D0C0(Object_14343D0C0_1* pArg1, void* pArg2)
{
    Object_14343D0C0 tLocal1;
    sub_0000000143439DC0(&tLocal1);
    sub_000000014343CF30(&tLocal1, pArg2);
    pArg1->Slot17(&tLocal1);
    Object_14343D0C0_1* pLocal2 = pArg1;
    sub_000000014343A540(&tLocal1);
    return pLocal2;
}
