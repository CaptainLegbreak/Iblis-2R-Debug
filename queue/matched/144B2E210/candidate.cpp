// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144B2E210;
struct Object_144B2E210_1;
struct Object_144B2E210_2;
struct Object_144B2E210_2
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
};
struct Object_144B2E210_1
{
    char _unk0x00[0x70];
    unsigned char n70;                      // 0x70
    char _unk0x71[0xF];
    unsigned char n80;                      // 0x80
};
struct Object_144B2E210
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual int Slot4();
};

bool sub_0000000144B30A30(void*);   // 0x0000000144B30A30
void* sub_0000000144B30A70(void*);   // 0x0000000144B30A70
void* sub_0000000144B30A90(void*);   // 0x0000000144B30A90

// 0x0000000144B2E210
int sub_0000000144B2E210(Object_144B2E210_1* pArg1)
{
    Object_144B2E210* pLocal1 = (Object_144B2E210*)sub_0000000144B30A90(&pArg1->n80);
    int nLocal2 = pLocal1->Slot4();
    if (nLocal2 != 0)
        return nLocal2;
    if (sub_0000000144B30A30(&pArg1->n70))
    {
        Object_144B2E210_2* pLocal3 = (Object_144B2E210_2*)sub_0000000144B30A70(&pArg1->n70);
        pLocal3->Slot11();
    }
    return 0;
}
