// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E71480;
struct Object_142E71480_1;
struct Object_142E71480_2;
struct Object_142E71480_2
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
    virtual void* Slot12(void*);
};
struct Object_142E71480_1
{
    char _unk0x00[0x8];
    Object_142E71480_2* p08;                // 0x08
};
struct Object_142E71480
{
    char _unk0x00[0x20];
};

// 0x0000000142E71480
void* sub_0000000142E71480(Object_142E71480_1* pArg1, Object_142E71480* pArg2, void* pArg3)
{
    *pArg2 = *(Object_142E71480*)pArg1->p08->Slot12(pArg3);
    return pArg2;
}
