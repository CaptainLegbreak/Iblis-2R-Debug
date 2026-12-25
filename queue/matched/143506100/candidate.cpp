// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143506100;
struct Object_143506100_1;
struct Object_143506100_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2(void*);
};
struct Object_143506100
{
    char _unk0x00[0x88];
    Object_143506100_1* p88;                // 0x88
};

// 0x0000000143506100
void sub_0000000143506100(Object_143506100* pArg1, void* pArg2)
{
    pArg1->p88->Slot2(pArg2);
}
