// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144B2E3A0;
struct Object_144B2E3A0_1;
struct Object_144B2E3A0_2;
struct Object_144B2E3A0_2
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
struct Object_144B2E3A0_1
{
    char _unk0x00[0x70];
    unsigned char n70;                      // 0x70
    char _unk0x71[0xF];
    unsigned char n80;                      // 0x80
};
struct Object_144B2E3A0
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual int Slot7(void*, void*, void*);
};

void* sub_0000000144B30A70(void*);   // 0x0000000144B30A70
void* sub_0000000144B30A90(void*);   // 0x0000000144B30A90

// 0x0000000144B2E3A0
int sub_0000000144B2E3A0(Object_144B2E3A0_1* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = nullptr;
    Object_144B2E3A0* pLocal2 = (Object_144B2E3A0*)sub_0000000144B30A90(&pArg1->n80);
    int nLocal3 = pLocal2->Slot7(pArg2, pArg3, &pLocal1);
    if (nLocal3 != 0 && nLocal3 != 1022)
    {
        Object_144B2E3A0_2* pLocal4 = (Object_144B2E3A0_2*)sub_0000000144B30A70(&pArg1->n70);
        pLocal4->Slot11();
        return -1;
    }
    return (int)pLocal1;
}
