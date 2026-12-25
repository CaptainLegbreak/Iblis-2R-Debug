// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14530B050;
struct Object_14530B050_1;
struct Object_14530B050_1
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_14530B050
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
};

void* sub_000000014516A110(void*);   // 0x000000014516A110

// 0x000000014530B050
void sub_000000014530B050(Object_14530B050_1* pArg1)
{
    Object_14530B050* pLocal1 = (Object_14530B050*)sub_000000014516A110(&pArg1->n10);
    pLocal1->Slot5();
}
