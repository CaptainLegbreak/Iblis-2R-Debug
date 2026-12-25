// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434722D0;
struct Object_1434722D0_1;
struct Object_1434722D0_1
{
    char _unk0x00[0x150];
    unsigned char n150;                     // 0x150
};
struct Object_1434722D0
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
    virtual int Slot12(int);
};

int sub_00000001434723D0(void*, int);   // 0x00000001434723D0
// iblis: differs its result is used here
void* sub_00000001434747B0(void*);   // 0x00000001434747B0

// 0x00000001434722D0
int sub_00000001434722D0(Object_1434722D0_1* pArg1, int nArg2)
{
    Object_1434722D0* pLocal1 = (Object_1434722D0*)sub_00000001434747B0(&pArg1->n150);
    return sub_00000001434723D0(pArg1, pLocal1->Slot12(nArg2));
}
