// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143387F30;
struct Object_143387F30_1;
struct Object_143387F30_2;
struct Object_143387F30_3;
struct Object_143387F30_3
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
    virtual void Slot28(int, void*);
};
struct Object_143387F30_2
{
    char _unk0x00[0x8E0];
    void* p8E0;                             // 0x8E0
    char _unk0x8E8[0x208];
    void* pAF0;                             // 0xAF0
};
struct Object_143387F30_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};
struct Object_143387F30
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    Object_143387F30_2* p08;                // 0x08
    Object_143387F30_3* p10;                // 0x10
    char _unk0x18[0x35A];
    unsigned char n372;                     // 0x372
};

int sub_0000000143388170(void*, void*);   // 0x0000000143388170

// 0x0000000143387F30
void sub_0000000143387F30(Object_143387F30* pArg1, void* pArg2)
{
    sub_0000000143388170(&pArg1->n00, pArg2);
    Object_143387F30_1 tLocal1;
    tLocal1.p00 = pArg1->p08->pAF0;
    tLocal1.p08 = pArg1->p08->p8E0;
    pArg1->p10->Slot28(2, &tLocal1);
    pArg1->n372 = 0;
}
