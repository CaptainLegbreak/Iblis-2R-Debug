// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433DFFA0;
struct Object_1433DFFA0
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual bool Slot7(void*);
    char _unk0x08[0x134];
    int n13C;                               // 0x13C
};

char sub_00000001433DF1F0(int);   // 0x00000001433DF1F0

// 0x00000001433DFFA0
unsigned char sub_00000001433DFFA0(Object_1433DFFA0* pArg1)
{
    if (sub_00000001433DF1F0(pArg1->n13C))
        return 0;
    int nLocal1 = 0;
    bool bLocal2 = pArg1->Slot7(&nLocal1);
    return bLocal2;
}
