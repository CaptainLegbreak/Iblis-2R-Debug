// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433C5C40;
struct Object_1433C5C40_1;
struct Object_1433C5C40_2;
struct Object_1433C5C40_3;
struct Object_1433C5C40_3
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
    virtual void Slot28(int, void*);
};
struct Object_1433C5C40_2
{
    char _unk0x00[0x8E0];
    void* p8E0;                             // 0x8E0
    char _unk0x8E8[0x208];
    void* pAF0;                             // 0xAF0
};
struct Object_1433C5C40_1
{
    char _unk0x00[0x28];
    Object_1433C5C40_2* p28;                // 0x28
    Object_1433C5C40_3* p30;                // 0x30
};
struct Object_1433C5C40
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};

// 0x00000001433C5C40
void sub_00000001433C5C40(Object_1433C5C40_1* pArg1)
{
    Object_1433C5C40 tLocal1;
    tLocal1.p00 = pArg1->p28->pAF0;
    tLocal1.p08 = pArg1->p28->p8E0;
    pArg1->p30->Slot28(2, &tLocal1);
}
