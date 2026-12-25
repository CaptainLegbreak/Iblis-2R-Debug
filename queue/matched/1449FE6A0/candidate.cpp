// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1449FE6A0;
struct Object_1449FE6A0
{
    virtual void Slot0(int);
    char _unk0x08[0x58];
    unsigned char n60;                      // 0x60
};

// 0x00000001449FE6A0
void sub_00000001449FE6A0(Object_1449FE6A0* pArg1)
{
    if (pArg1->n60 && 0 != 1)
    {
        Object_1449FE6A0* pLocal1 = pArg1;
        pLocal1->Slot0(0);
    }
    pArg1->n60 = 0;
}
