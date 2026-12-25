// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143475180;
struct Object_143475180_1;
struct Object_143475180_1
{
    char _unk0x00[0x150];
    unsigned char n150;                     // 0x150
};
struct Object_143475180
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5(void*, void*);
};

void* sub_00000001434747B0(void*);   // 0x00000001434747B0

// 0x0000000143475180
void sub_0000000143475180(Object_143475180_1* pArg1, void* pArg2, void* pArg3)
{
    Object_143475180* pLocal1 = (Object_143475180*)sub_00000001434747B0(&pArg1->n150);
    pLocal1->Slot5(pArg2, pArg3);
}
