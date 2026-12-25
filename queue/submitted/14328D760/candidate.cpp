// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14328D760;
struct Object_14328D760_1;
struct Object_14328D760_2;
struct Object_14328D760_2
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
    virtual void Slot30(void*);
};
struct Object_14328D760_1
{
    char _unk0x00[0x20];
    Object_14328D760_2* p20;                // 0x20
    char _unk0x28[0x38];
    unsigned char n60;                      // 0x60
    char _unk0x61[0x27];
    unsigned char n88;                      // 0x88
};
struct Object_14328D760
{
    void* _unk0x00[2];
};

void* sub_0000000140A26B90(void*, void*);   // 0x0000000140A26B90
void sub_0000000140A26BD0(void*);   // 0x0000000140A26BD0
void* sub_00000001432B9FE0(void*, void*);   // 0x00000001432B9FE0

// 0x000000014328D760
void sub_000000014328D760(Object_14328D760_1* pArg1, void* pArg2)
{
    if (pArg2)
    {
        Object_14328D760 tLocal1;
        sub_0000000140A26B90(&tLocal1, &pArg1->n60);
        sub_00000001432B9FE0(&pArg1->n88, &pArg2);
        sub_0000000140A26BD0(&tLocal1);
    }
    pArg1->p20->Slot30(pArg2);
}
