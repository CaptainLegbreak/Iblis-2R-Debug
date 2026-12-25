// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434761C0;
struct Object_1434761C0
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4(void*);
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8(void*);
};

void* sub_0000000143442070(void*, short);   // 0x0000000143442070

// 0x00000001434761C0
void sub_00000001434761C0(Object_1434761C0* pArg1, void* pArg2)
{
    pArg1->Slot8(pArg2);
    sub_0000000143442070(pArg2, 47);
    pArg1->Slot4(pArg2);
}
