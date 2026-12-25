// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E13090;
struct Object_143E13090_1;
struct Object_143E13090_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9();
    virtual void Slot10(int, short, int, short, void*, void*);
};
struct Object_143E13090
{
    char _unk0x00[0x10];
    Object_143E13090_1* p10;                // 0x10
};

// 0x0000000143E13090
void sub_0000000143E13090(Object_143E13090* pArg1, int nArg2, unsigned short nArg3, int nArg4, unsigned short nArg5, void* pArg6, void* pArg7)
{
    pArg1->p10->Slot10(nArg2, nArg3, nArg4, nArg5, pArg6, pArg7);
}
