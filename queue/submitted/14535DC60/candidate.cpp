// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14535DC60;
struct Object_14535DC60_1;
struct Object_14535DC60_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x5F];
    unsigned char n68;                      // 0x68
};
struct Object_14535DC60
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual int Slot8();
};

void* sub_0000000145360680(void*);   // 0x0000000145360680
void* sub_00000001453614F0(void*);   // 0x00000001453614F0
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014535DC60
void* sub_000000014535DC60(Object_14535DC60_1* pArg1)
{
    Object_14535DC60* pLocal1 = (Object_14535DC60*)sub_0000000145360680(&pArg1->n08);
    if (pLocal1->Slot8() == 2)
        return nullptr;
    return sub_00000001453614F0(&pArg1->n68);
}
