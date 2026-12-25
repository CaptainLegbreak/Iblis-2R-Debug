// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14328D630;
struct Object_14328D630_1;
struct Object_14328D630_2;
struct Object_14328D630_2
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
    virtual void Slot25(void*);
};
struct Object_14328D630_1
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    char _unk0x18[0x8];
    Object_14328D630_2* p20;                // 0x20
};
struct Object_14328D630
{
    char _unk0x00[0x30];
    void* p30;                              // 0x30
};

void sub_00000001432A9B90(void*, void*);   // 0x00000001432A9B90

// 0x000000014328D630
void sub_000000014328D630(Object_14328D630_1* pArg1, Object_14328D630* pArg2)
{
    Object_14328D630* pLocal1 = pArg2;
    if (pLocal1)
    {
        pArg1->p20->Slot25(pLocal1->p30);
        sub_00000001432A9B90(pArg1->p10, pLocal1);
    }
}
