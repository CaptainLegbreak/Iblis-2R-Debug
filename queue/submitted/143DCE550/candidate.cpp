// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143DCE550;
struct Object_143DCE550_1;
struct Object_143DCE550_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5(int);
};
struct Object_143DCE550
{
    char _unk0x00[0x8];
    Object_143DCE550_1* p08;                // 0x08
};

// 0x0000000143DCE550
void sub_0000000143DCE550(Object_143DCE550* pArg1, int nArg2)
{
    pArg1->p08->Slot5(nArg2);
}
