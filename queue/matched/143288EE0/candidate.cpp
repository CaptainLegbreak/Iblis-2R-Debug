// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143288EE0;
struct Object_143288EE0_1;
struct Object_143288EE0_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7(void*, void*, void*);
};
struct Object_143288EE0
{
    char _unk0x00[0x20];
    Object_143288EE0_1* p20;                // 0x20
};

// 0x0000000143288EE0
void* sub_0000000143288EE0(Object_143288EE0* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    pArg1->p20->Slot7(pArg2, pArg3, pArg4);
    return pArg2;
}
