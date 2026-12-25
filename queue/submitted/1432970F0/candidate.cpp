// The code of 0x0000000143296980 with other addresses and constants; the names are placeholders.
struct Object_1432970F0;
struct Object_1432970F0_1;
struct Object_1432970F0_2;
struct Object_1432970F0_2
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
    virtual void Slot104(void*);
};
struct Object_1432970F0_1
{
    char _unk0x00[0x20];
    Object_1432970F0_2 t20;                 // 0x20
};
struct Object_1432970F0
{
    char _unk0x00[0x10];
    Object_1432970F0_1* p10;                // 0x10
};

// 0x00000001432970F0
void sub_00000001432970F0(Object_1432970F0* pArg1, void* pArg2)
{
    (&pArg1->p10->t20)->Slot104(pArg2);
}
