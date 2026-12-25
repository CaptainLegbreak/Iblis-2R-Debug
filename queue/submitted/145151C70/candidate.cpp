// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145151C70;
struct Object_145151C70_1;
struct Object_145151C70_1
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
};
struct Object_145151C70
{
    char _unk0x00[0xE8];
    unsigned char nE8;                      // 0xE8
    char _unk0xE9[0xF];
    unsigned char nF8;                      // 0xF8
    char _unk0xF9[0xFF];
    unsigned char n1F8;                     // 0x1F8
};

void* sub_000000014511DF30(void*);   // 0x000000014511DF30
void* sub_0000000145158420(void*);   // 0x0000000145158420

// 0x0000000145151C70
void sub_0000000145151C70(Object_145151C70* pArg1)
{
    if (!*(unsigned char*)sub_000000014511DF30(&pArg1->nF8) || !*(unsigned char*)sub_000000014511DF30(&pArg1->nE8))
        return;
    Object_145151C70_1* pLocal1 = (Object_145151C70_1*)sub_0000000145158420(&pArg1->n1F8);
    pLocal1->Slot9();
}
