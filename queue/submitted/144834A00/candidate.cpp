// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144834A00;
struct Object_144834A00
{
    virtual void Slot0(int);
    char _unk0x08[0x28];
};

// 0x0000000144834A00
void sub_0000000144834A00(Object_144834A00* pArg1, Object_144834A00* pArg2, unsigned char nArg3)
{
    for (; pArg1 != pArg2; ++pArg1)
    {
        pArg1->Slot0(0);
    }
}
