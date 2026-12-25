// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145360920;
struct Object_145360920_1;
struct Object_145360920_2;
struct Object_145360920_2
{
    Object_145360920_1* p00;                // 0x00
    void** p08;                             // 0x08
    unsigned char* p10;                     // 0x10
};
struct Object_145360920_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_145360920
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7(void*, void*, bool);
};

void* sub_0000000145360680(void*);   // 0x0000000145360680

// 0x0000000145360920
void sub_0000000145360920(Object_145360920_2* pArg1, void* pArg2)
{
    Object_145360920* pLocal1 = (Object_145360920*)sub_0000000145360680(&pArg1->p00->n08);
    pLocal1->Slot7(pArg2, *pArg1->p08, *(bool*)&*pArg1->p10);
}
