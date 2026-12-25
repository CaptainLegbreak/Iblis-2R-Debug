// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433A9EE0;
struct Object_1433A9EE0_1;
struct Object_1433A9EE0_2;
struct Object_1433A9EE0_2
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
    virtual void Slot38(int, void*);
};
struct Object_1433A9EE0_1
{
    char _unk0x00[0x10];
    Object_1433A9EE0_2* p10;                // 0x10
    char _unk0x18[0x20];
    void* p38;                              // 0x38
};
struct Object_1433A9EE0
{
    char _unk0x00[0x20];
    void* p20;                              // 0x20
    char _unk0x28[0x28];
    void* p50;                              // 0x50
};

bool sub_0000000143365E10(void*, void*);   // 0x0000000143365E10

// 0x00000001433A9EE0
bool sub_00000001433A9EE0(Object_1433A9EE0_1* pArg1, int nArg2, Object_1433A9EE0* pArg3)
{
    Object_1433A9EE0* pLocal1 = pArg3;
    if (pLocal1)
    {
        pArg1->p10->Slot38(nArg2, pLocal1->p20);
        return sub_0000000143365E10(pArg1->p38, pLocal1->p50);
    }
}
