// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1414DE8A0;
struct Object_1414DE8A0
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2(void*, int, void*, void*, bool, bool);
};

// 0x00000001414DE8A0
void sub_00000001414DE8A0(Object_1414DE8A0* pArg1, void* pArg2, int nArg3, void* pArg4, void* pArg5, unsigned char nArg6, unsigned char nArg7)
{
    pArg1->Slot2(pArg2, nArg3, pArg4, pArg5, *(bool*)&nArg6, *(bool*)&nArg7);
}
