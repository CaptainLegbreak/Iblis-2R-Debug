// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434CD2D0;
struct Object_1434CD2D0
{
    virtual void Slot0();
    virtual void Slot1(void*, int);
};

// 0x00000001434CD2D0
void sub_00000001434CD2D0(Object_1434CD2D0* pArg1, int nArg2)
{
    unsigned char nLocal1 = (unsigned char)nArg2;
    pArg1->Slot1(&nLocal1, 1);
}
