// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14535E190;
struct Object_14535E190_1;
struct Object_14535E190_2;
struct Object_14535E190_3;
struct Object_14535E190_4;
struct Object_14535E190_5;
struct Object_14535E190_5
{
    void* _unk0x00[2];
};
struct Object_14535E190_4
{
    void* _unk0x00[3];
};
struct Object_14535E190_3
{
    void* _unk0x00[2];
};
struct Object_14535E190_2
{
    char _unk0x00[0x50];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x6F];
    unsigned char nC0;                      // 0xC0
};
struct Object_14535E190_1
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
    virtual void Slot12(void*);
};
struct Object_14535E190
{
    void* _unk0x00[3];
};

bool sub_000000014535B640(void*);   // 0x000000014535B640
bool sub_000000014535E900(void*, void*, void*);   // 0x000000014535E900
bool sub_000000014535EA90(void*, void*, void*);   // 0x000000014535EA90
void* sub_000000014535EBD0(void*, void*);   // 0x000000014535EBD0
bool sub_0000000145360640(void*);   // 0x0000000145360640
void* sub_00000001453606E0(void*);   // 0x00000001453606E0
bool sub_00000001453617C0(void*);   // 0x00000001453617C0
void* sub_0000000145361800(void*);   // 0x0000000145361800

// 0x000000014535E190
bool sub_000000014535E190(Object_14535E190_1* pArg1, void* pArg2)
{
    Object_14535E190 tLocal1;
    pArg1->Slot12(&tLocal1);
    if (sub_00000001453617C0(&tLocal1))
    {
        bool bLocal2 = false;
        sub_000000014535B640(&tLocal1);
        return bLocal2;
    }
    Object_14535E190_2* pLocal3 = (Object_14535E190_2*)sub_0000000145361800(&tLocal1);
    if (sub_0000000145360640(&pLocal3->nC0))
    {
        Object_14535E190_3 tLocal4;
        bool bLocal5 = sub_000000014535EA90(pArg1, sub_00000001453606E0(&pLocal3->nC0), sub_000000014535EBD0(&tLocal4, pArg2));
        sub_000000014535B640(&tLocal1);
        return bLocal5;
    }
    else
    {
        Object_14535E190_4 tLocal6;
        Object_14535E190_5 tLocal7;
        bool bLocal8 = sub_000000014535E900(pArg1, sub_000000014535EBD0(&tLocal6, &pLocal3->n50), sub_000000014535EBD0(&tLocal7, pArg2));
        sub_000000014535B640(&tLocal1);
        return bLocal8;
    }
    return sub_000000014535B640(&tLocal1);
}
