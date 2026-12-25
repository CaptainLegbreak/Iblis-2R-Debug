// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434C9990;
struct Object_1434C9990_1;
struct Object_1434C9990_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual int Slot3(int);
};
struct Object_1434C9990
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
    char _unk0x10[0x8];
    Object_1434C9990_1* p18;                // 0x18
};

// 0x00000001434C9990
int sub_00000001434C9990(Object_1434C9990* pArg1, int nArg2)
{
    if (pArg1->n0C == 0)
    {
        nArg2 = pArg1->p18->Slot3(nArg2);
        pArg1->n0C = nArg2;
    }
    return nArg2;
}
