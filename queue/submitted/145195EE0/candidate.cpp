// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14517BF50;
struct Object_145195EE0;
struct Object_145195EE0_1;
struct Object_145195EE0_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual bool Slot5();
};
struct Object_145195EE0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    int n10;                                // 0x10
};
struct Object_14517BF50
{
    void* operator->();   // 0x000000014517BF50
};

// 0x0000000145195EE0
bool sub_0000000145195EE0(int** pArg1, Object_145195EE0* pArg2)
{
    if ((unsigned int)(**pArg1 - pArg2->n10) > 0xBB8)
        return true;
    Object_145195EE0_1* pLocal1 = (Object_145195EE0_1*)((Object_14517BF50*)(&pArg2->n00))->operator->();
    return !pLocal1->Slot5();
}
