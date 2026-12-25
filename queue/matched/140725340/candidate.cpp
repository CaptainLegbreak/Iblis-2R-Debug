// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140725340;
struct Object_140725340_1;
struct Object_140725340_2;
struct Object_140725340_2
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
    virtual void Slot31(void*, void*, void*);
};
struct Object_140725340_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_140725340
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};

// 0x0000000140725340
void* sub_0000000140725340(Object_140725340_2* pArg1, void* pArg2, int nArg3)
{
    Object_140725340 tLocal1;
    tLocal1.n00 = 1;
    tLocal1.n04 = 1;
    Object_140725340_1 tLocal2;
    tLocal2.n00 = nArg3;
    tLocal2.n04 = 0;
    pArg1->Slot31(pArg2, (void*)*(long long*)&tLocal1, (void*)*(long long*)&tLocal2);
    return pArg2;
}
