// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145027850;
struct Object_145027850_1;
struct Object_145027850_1
{
    char _unk0x00[0x30];
    void* p30;                              // 0x30
    void* p38;                              // 0x38
};
struct Object_145027850
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5(void*, void*, void*, void*, void*);
};

// 0x0000000145027850
void* sub_0000000145027850(Object_145027850* pArg1, void* pArg2, void* pArg3, void* pArg4, Object_145027850_1* pArg5)
{
    pArg1->Slot5(pArg2, pArg3, pArg4, pArg5->p30, pArg5->p38);
    return pArg2;
}
