// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433AAE40;
struct Object_1433AAE40_1;
struct Object_1433AAE40_2;
struct Object_1433AAE40_3;
struct Object_1433AAE40_3
{
    char _unk0x00[0xB28];
    void* pB28;                             // 0xB28
    char _unk0xB30[0x8];
    void* pB38;                             // 0xB38
    char _unk0xB40[0x8];
    void* pB48;                             // 0xB48
    char _unk0xB50[0x28];
    void* pB78;                             // 0xB78
};
struct Object_1433AAE40_2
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
struct Object_1433AAE40_1
{
    char _unk0x00[0x28];
    Object_1433AAE40_3* p28;                // 0x28
    Object_1433AAE40_2* p30;                // 0x30
    char _unk0x38[0xC0];
    unsigned char nF8;                      // 0xF8
};
struct Object_1433AAE40
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    int n20;                                // 0x20
};

void sub_00000001433A0F80(void*, int, void*, void*, void*, void*, void*);   // 0x00000001433A0F80

// 0x00000001433AAE40
void sub_00000001433AAE40(Object_1433AAE40_1* pArg1, Object_1433AAE40* pArg2)
{
    Object_1433AAE40* pLocal1 = pArg2;
    pArg1->p30->Slot30(pLocal1->p10);
    void* pLocal2 = pArg1->p28->pB78;
    void* pLocal3 = pArg1->p28->pB48;
    void* pLocal4 = pArg1->p28->pB38;
    void* pLocal5 = pArg1->p28->pB28;
    sub_00000001433A0F80(&pArg1->nF8, pLocal1->n20, pLocal1->p18, pLocal5, pLocal4, pLocal3, pLocal2);
}
