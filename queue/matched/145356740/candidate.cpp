// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145356740;
struct Object_145356740_1;
struct Object_145356740_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_145356740
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
};

void* sub_0000000145356240(void*);   // 0x0000000145356240

// 0x0000000145356740
void sub_0000000145356740(Object_145356740_1* pArg1)
{
    Object_145356740* pLocal1 = (Object_145356740*)sub_0000000145356240(&pArg1->n08);
    pLocal1->Slot4();
}
