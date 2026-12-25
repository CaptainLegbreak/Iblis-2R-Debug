// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145233E70;
struct Object_145233E70_1;
struct Object_145233E70_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4(void*);
};
struct Object_145233E70
{
    char _unk0x00[0x28];
    Object_145233E70_1* p28;                // 0x28
    char _unk0x30[0x2E0];
    void* p310;                             // 0x310
    char _unk0x318[0x68];
    unsigned char n380;                     // 0x380
};

void sub_0000000145262B90(void*);   // 0x0000000145262B90

// 0x0000000145233E70
void sub_0000000145233E70(Object_145233E70* pArg1)
{
    sub_0000000145262B90(&pArg1->n380);
    pArg1->p28->Slot4(pArg1->p310);
    pArg1->p310 = nullptr;
}
