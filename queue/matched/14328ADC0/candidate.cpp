// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14328ADC0;
struct Object_14328ADC0_1;
struct Object_14328ADC0_2;
struct Object_14328ADC0_3;
struct Object_14328ADC0_3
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
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual void Slot33();
    virtual void Slot34();
    virtual void Slot35();
    virtual void Slot36();
    virtual void Slot37();
    virtual void Slot38(void*, void*, void*);
};
struct Object_14328ADC0_2
{
    char _unk0x00[0x20];
    Object_14328ADC0_3* p20;                // 0x20
};
struct Object_14328ADC0_1
{
    char _unk0x00[0x28];
    Object_14328ADC0_1* p28;                // 0x28
};
struct Object_14328ADC0
{
    Object_14328ADC0_1* p00;                // 0x00
    void* _unk0x08[1];
};

// 0x000000014328ADC0
void* sub_000000014328ADC0(Object_14328ADC0_2* pArg1, void* pArg2, Object_14328ADC0* pArg3, void* pArg4)
{
    Object_14328ADC0 tLocal1;
    tLocal1 = *pArg3;
    tLocal1.p00 = pArg3->p00->p28;
    pArg1->p20->Slot38(pArg2, &tLocal1, pArg4);
    return pArg2;
}
