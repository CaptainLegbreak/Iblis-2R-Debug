// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144B2E450;
struct Object_144B2E450_1;
struct Object_144B2E450_2;
struct Object_144B2E450_3;
struct Object_144B2E450_3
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
struct Object_144B2E450_2
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual int Slot5(void*, void*);
};
struct Object_144B2E450_1
{
    char _unk0x00[0x70];
    unsigned char n70;                      // 0x70
    char _unk0x71[0xF];
    unsigned char n80;                      // 0x80
};
struct Object_144B2E450
{
    virtual void Slot0();
    virtual int Slot1();
};

void* sub_0000000144B30A70(void*);   // 0x0000000144B30A70
void* sub_0000000144B30A90(void*);   // 0x0000000144B30A90

// 0x0000000144B2E450
int sub_0000000144B2E450(Object_144B2E450_1* pArg1, void* pArg2, void* pArg3)
{
    Object_144B2E450* pLocal1 = (Object_144B2E450*)sub_0000000144B30A90(&pArg1->n80);
    if (pLocal1->Slot1() != 1)
        return 0;
    Object_144B2E450_2* pLocal2 = (Object_144B2E450_2*)sub_0000000144B30A90(&pArg1->n80);
    int nLocal3 = pLocal2->Slot5(pArg2, pArg3);
    if (nLocal3 != 0)
    {
        Object_144B2E450_3* pLocal4 = (Object_144B2E450_3*)sub_0000000144B30A70(&pArg1->n70);
        pLocal4->Slot11();
        return 0;
    }
    return (int)pArg3;
}
