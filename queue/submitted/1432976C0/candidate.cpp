// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432976C0;
struct Object_1432976C0_1;
struct Object_1432976C0_2;
struct Object_1432976C0_2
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
    virtual void Slot28(int, int, int, int, void*);
};
struct Object_1432976C0_1
{
    char _unk0x00[0x20];
    Object_1432976C0_2 t20;                 // 0x20
};
struct Object_1432976C0
{
    char _unk0x00[0x10];
    Object_1432976C0_1* p10;                // 0x10
    unsigned int n18;                       // 0x18
    char _unk0x1C[0x1C];
    void* p38;                              // 0x38
};

void sub_000000014329A230(void*, unsigned char, int, void*, unsigned char);   // 0x000000014329A230

// 0x00000001432976C0
void sub_00000001432976C0(Object_1432976C0* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, void* pArg6)
{
    if (pArg1->n18 >= 2)
        sub_000000014329A230((char*)pArg1 - 32, 0, nArg2, pArg1->p38, 1);
    (&pArg1->p10->t20)->Slot28(nArg2, nArg3, nArg4, nArg5, pArg6);
}
