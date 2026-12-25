// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143474FD0;
struct Object_143474FD0_1;
struct Object_143474FD0_1
{
    char _unk0x00[0x150];
    unsigned char n150;                     // 0x150
};
struct Object_143474FD0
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
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
};

void* sub_00000001434747B0(void*);   // 0x00000001434747B0

// 0x0000000143474FD0
void sub_0000000143474FD0(Object_143474FD0_1* pArg1)
{
    Object_143474FD0* pLocal1 = (Object_143474FD0*)sub_00000001434747B0(&pArg1->n150);
    pLocal1->Slot14();
}
