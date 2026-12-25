// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2RLoadingStrc;
struct Object_143F90810;
struct Object_143F90810_1;
struct Object_143F90810_1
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
};
struct Object_143F90810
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
};
struct D2RLoadingStrc
{
    char _unk0x00[0x168];
    Object_143F90810* p168;                 // 0x168
    Object_143F90810_1* p170;               // 0x170
};

void OnOpened(D2RLoadingStrc*);   // 0x00000001415B05C0
void sub_0000000143F90E30(void*);   // 0x0000000143F90E30
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143F90810
void sub_0000000143F90810(D2RLoadingStrc* pArg1)
{
    if (pArg1->p168)
        pArg1->p168->Slot24();
    if (pArg1->p170)
        pArg1->p170->Slot24();
    sub_0000000143F90E30(pArg1);
    OnOpened(pArg1);
}
