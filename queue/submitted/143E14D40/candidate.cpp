// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E14D40;
struct Object_143E14D40_1;
struct Object_143E14D40_1
{
    virtual void Slot0();
    virtual void Slot1(int, void*, void*, void*, int);
};
struct Object_143E14D40
{
    char _unk0x00[0x8];
    Object_143E14D40_1* p08;                // 0x08
};

// 0x0000000143E14D40
void sub_0000000143E14D40(Object_143E14D40* pArg1, int nArg2, void* pArg3, void* pArg4, void* pArg5, int nArg6)
{
    pArg1->p08->Slot1(nArg2, pArg3, pArg4, pArg5, nArg6);
}
