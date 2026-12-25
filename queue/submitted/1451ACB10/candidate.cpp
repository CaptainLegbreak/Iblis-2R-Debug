// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1451ACB10;
struct Object_1451ACB10_1;
struct Object_1451ACB10_2;
struct Object_1451ACB10_2
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void* Slot5();
};
struct Object_1451ACB10_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void* Slot5();
};
struct Object_1451ACB10
{
    char _unk0x00[0x68];
    Object_1451ACB10_2* p68;                // 0x68
    char _unk0x70[0x10];
    Object_1451ACB10_1* p80;                // 0x80
};

// 0x00000001451ACB10
void* sub_00000001451ACB10(Object_1451ACB10* pArg1, unsigned char nArg2)
{
    if (nArg2 && pArg1->p80)
        return pArg1->p80->Slot5();
    return pArg1->p68->Slot5();
}
