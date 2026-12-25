// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14349D9B0;
struct Object_14349D9B0_1;
struct Object_14349D9B0_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual char Slot6(int);
};
struct Object_14349D9B0
{
    char _unk0x00[0x8];
    Object_14349D9B0_1* ap08[1];            // 0x08
};

// 0x000000014349D9B0
bool sub_000000014349D9B0(Object_14349D9B0* pArg1, int nArg2, int nArg3)
{
    return nArg3 >= 0 && nArg3 < 4 && pArg1->ap08[nArg3] && pArg1->ap08[nArg3]->Slot6(nArg2) ? true : false;
}
