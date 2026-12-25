// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_14101D820;
struct Object_143291B20;
struct Object_143291B20_1;
struct Object_143291B20_2;
struct Object_143291B20_2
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
    virtual void Slot10(void*, void*);
};
struct Object_143291B20_1
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    unsigned char n09;                      // 0x09
};
struct Object_143291B20
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
};
struct Object_14101D820
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x47];
};

void* sub_000000014101D820(Object_14101D820*);   // 0x000000014101D820

// 0x0000000143291B20
void sub_0000000143291B20(Object_143291B20_2* pArg1, Object_143291B20_1* pArg2, Object_143291B20* pArg3)
{
    pArg3->n00 = pArg2->n09;
    pArg3->n01 = pArg2->n08;
    if (pArg2->p00 && (Byte(pArg3->n00) == Byte(136) || Byte(pArg3->n01) == Byte(9)))
    {
        Object_14101D820 tLocal1;
        sub_000000014101D820(&tLocal1);
        pArg1->Slot10(pArg2->p00, &tLocal1);
        if (Byte(pArg3->n00) == Byte(136))
            pArg3->n00 = tLocal1.n08;
        if (Byte(pArg3->n01) == Byte(9))
            pArg3->n01 = tLocal1.n00;
    }
}
