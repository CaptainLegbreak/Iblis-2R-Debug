// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D38010;
struct Object_143D38010
{
    virtual void Slot0(int);
    char _unk0x08[0x18];
};

// 0x0000000143D38010
void sub_0000000143D38010(Object_143D38010* pArg1, Object_143D38010* pArg2, unsigned char nArg3)
{
    for (; pArg1 != pArg2; ++pArg1)
    {
        pArg1->Slot0(0);
    }
}
