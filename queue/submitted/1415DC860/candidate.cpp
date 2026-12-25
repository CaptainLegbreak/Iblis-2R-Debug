// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415DC860;
struct Object_1415DC860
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
    char _unk0x08[0x670];
    bool b678;                              // 0x678
    bool b679;                              // 0x679
};

void sub_00000001415DC7B0(void*);   // 0x00000001415DC7B0
bool sub_00000001415E72B0(void*);   // 0x00000001415E72B0

// 0x00000001415DC860
bool sub_00000001415DC860(Object_1415DC860* pArg1, unsigned char nArg2)
{
    bool bLocal1 = pArg1->b679;
    if (pArg1->b679)
    {
        pArg1->b679 = false;
        pArg1->b678 = sub_00000001415E72B0(pArg1);
        if (nArg2)
        {
            sub_00000001415DC7B0(pArg1);
            pArg1->Slot24();
        }
    }
    return bLocal1;
}
