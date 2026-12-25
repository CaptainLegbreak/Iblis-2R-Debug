// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14329BBA0;
struct Object_14329BBA0_1;
struct Object_14329BBA0_2;
struct Object_14329BBA0_2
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
    virtual void Slot29(int, int, int, int, void*);
};
struct Object_14329BBA0_1
{
    char _unk0x00[0x20];
    Object_14329BBA0_2 t20;                 // 0x20
};
struct Object_14329BBA0
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    Object_14329BBA0_1* p10;                // 0x10
    unsigned int n18;                       // 0x18
};

void sub_0000000143290940(void*, int, void*);   // 0x0000000143290940
// iblis: differs this caller does not show the class behind the pointer
void sub_000000014329D740(void*, unsigned char, int, unsigned char);   // 0x000000014329D740

// 0x000000014329BBA0
void sub_000000014329BBA0(Object_14329BBA0* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, void* pArg6)
{
    if (pArg1->n18 >= 2)
    {
        sub_000000014329D740((char*)pArg1 - 32, 0, nArg2, 1);
        sub_0000000143290940(pArg1->p08, nArg5, pArg6);
    }
    (&pArg1->p10->t20)->Slot29(nArg2, nArg3, nArg4, nArg5, pArg6);
}
