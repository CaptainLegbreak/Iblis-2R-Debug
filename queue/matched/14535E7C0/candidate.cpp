// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14535E7C0;
struct Object_14535E7C0_1;
struct Object_14535E7C0_2;
struct Object_145360EE0;
struct Object_145361100;
struct Object_14535E7C0_2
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
    virtual bool Slot11();
};
struct Object_14535E7C0_1
{
    char _unk0x00[0x20];
    unsigned long long n20;                 // 0x20
    unsigned long long n28;                 // 0x28
};
struct Object_14535E7C0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x5F];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x27];
    unsigned char n90;                      // 0x90
};

void* sub_0000000145360680(void*);   // 0x0000000145360680
void sub_0000000145360EE0(Object_145360EE0*, long long);   // 0x0000000145360EE0
void sub_0000000145361100(Object_145361100*, long long);   // 0x0000000145361100
void sub_0000000145361260(void*);   // 0x0000000145361260

// 0x000000014535E7C0
bool sub_000000014535E7C0(Object_14535E7C0* pArg1, Object_14535E7C0_1* pArg2)
{
    sub_0000000145361100((Object_145361100*)(&pArg1->n90), pArg2->n20);
    sub_0000000145360EE0((Object_145360EE0*)(&pArg1->n68), pArg2->n28);
    Object_14535E7C0_2* pLocal1 = (Object_14535E7C0_2*)sub_0000000145360680(&pArg1->n08);
    if (!pLocal1->Slot11())
        sub_0000000145361260(&pArg1->n90);
    return pArg2->n20 > 0 || pArg2->n28 > 0;
}
