// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1448154B0;
struct Object_1448154B0
{
    virtual void Slot0(int);
    char _unk0x08[0x30];
};

// 0x00000001448154B0
void sub_00000001448154B0(Object_1448154B0* pArg1, Object_1448154B0* pArg2, unsigned char nArg3)
{
    for (; pArg1 != pArg2; ++pArg1)
    {
        pArg1->Slot0(0);
    }
}
