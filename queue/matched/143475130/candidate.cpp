// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143475130;
struct Object_143475130_1;
struct Object_143475130_1
{
    char _unk0x00[0x150];
    unsigned char n150;                     // 0x150
};
struct Object_143475130
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
};

void* sub_00000001434747B0(void*);   // 0x00000001434747B0

// 0x0000000143475130
void sub_0000000143475130(Object_143475130_1* pArg1)
{
    Object_143475130* pLocal1 = (Object_143475130*)sub_00000001434747B0(&pArg1->n150);
    pLocal1->Slot4();
}
