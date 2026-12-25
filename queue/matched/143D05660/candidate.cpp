// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D05660;
struct Object_143D05660_1;
struct Object_143D05660_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual bool Slot5(void*, void*);
};
struct Object_143D05660
{
    char _unk0x00[0x40];
    Object_143D05660_1 t40;                 // 0x40
};

// 0x0000000143D05660
bool sub_0000000143D05660(Object_143D05660* pArg1, void* pArg2, void* pArg3)
{
    bool bLocal1 = false;
    bLocal1 = (&pArg1->t40)->Slot5(pArg2, pArg3);
    return bLocal1;
}
