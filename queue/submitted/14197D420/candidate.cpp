// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14197D420;
struct Object_14197D420_1;
struct Object_141980990;
struct Object_14197D420_1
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
    virtual int Slot9();
};
struct Object_14197D420
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
};

void sub_000000014197D4A0(void*);   // 0x000000014197D4A0
// iblis: differs its result is read at the size this caller uses
void sub_000000014197D600(char*, void**);   // 0x000000014197D600
void* sub_0000000141980990(Object_141980990*, void*, void*);   // 0x0000000141980990
void* sub_0000000141983FC0();   // 0x0000000141983FC0

// 0x000000014197D420
void* sub_000000014197D420(Object_14197D420* pArg1)
{
    pArg1->p00 = nullptr;
    pArg1->n08 = 0;
    void* pLocal1 = &pArg1->n10;
    sub_0000000141980990((Object_141980990*)pLocal1, pArg1, (void*)sub_000000014197D600);
    Object_14197D420_1* pLocal2 = (Object_14197D420_1*)sub_0000000141983FC0();
    pArg1->p00 = (void*)(unsigned long long)(unsigned int)pLocal2->Slot9();
    sub_000000014197D4A0(pArg1);
    return pArg1;
}
