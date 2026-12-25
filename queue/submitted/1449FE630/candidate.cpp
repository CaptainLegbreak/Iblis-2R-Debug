// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1449FE630;
struct Object_1449FE630
{
    virtual void Slot0(int);
    char _unk0x08[0x50];
    unsigned char n58;                      // 0x58
};

// 0x00000001449FE630
void sub_00000001449FE630(Object_1449FE630* pArg1)
{
    if (pArg1->n58 && 0 != 1)
    {
        Object_1449FE630* pLocal1 = pArg1;
        pLocal1->Slot0(0);
    }
    pArg1->n58 = 0;
}
