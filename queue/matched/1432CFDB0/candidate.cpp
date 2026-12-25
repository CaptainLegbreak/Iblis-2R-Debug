// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432CFDB0;
struct Object_1432CFDB0_1;
struct Object_1432CFDB0_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2(void*, void*);
};
struct Object_1432CFDB0
{
    char _unk0x00[0x108];
    Object_1432CFDB0_1* p108;               // 0x108
};

// 0x00000001432CFDB0
void* sub_00000001432CFDB0(void* pArg1, void* pArg2, Object_1432CFDB0* pArg3)
{
    pArg3->p108->Slot2(pArg2, pArg3);
    return pArg2;
}
