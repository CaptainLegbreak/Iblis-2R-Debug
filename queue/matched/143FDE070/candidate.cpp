// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143FDE070;
struct Object_143FDE070_1;
struct Object_143FDE070_1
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
    virtual void* Slot11();
    char _unk0x08[0x164];
    int n16C;                               // 0x16C
};
struct Object_143FDE070
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    int n10;                                // 0x10
};

extern char g_00000001489DD300[];   // 0x00000001489DD300
void* sub_0000000141633680(void*, void*);   // 0x0000000141633680

// 0x0000000143FDE070
void* sub_0000000143FDE070(Object_143FDE070* pArg1, Object_143FDE070_1* pArg2)
{
    sub_0000000141633680(pArg1, pArg2->Slot11());
    pArg1->p00 = g_00000001489DD300;
    pArg1->n10 = pArg2->n16C;
    return pArg1;
}
