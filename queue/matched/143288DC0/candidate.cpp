// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143288DC0;
struct Object_143288DC0_1;
struct Object_143288DC0_2;
struct Object_143288DC0_2
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3(void*);
};
struct Object_143288DC0_1
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    char _unk0x18[0x8];
    Object_143288DC0_2* p20;                // 0x20
};
struct Object_143288DC0
{
    char _unk0x00[0x20];
    void* p20;                              // 0x20
};

void sub_00000001432A9BF0(void*, void*);   // 0x00000001432A9BF0

// 0x0000000143288DC0
void sub_0000000143288DC0(Object_143288DC0_1* pArg1, Object_143288DC0* pArg2)
{
    Object_143288DC0* pLocal1 = pArg2;
    if (pLocal1)
    {
        pArg1->p20->Slot3(pLocal1->p20);
        sub_00000001432A9BF0(pArg1->p10, pLocal1);
    }
}
