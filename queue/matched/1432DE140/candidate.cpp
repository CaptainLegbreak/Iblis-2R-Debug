// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432DE140;
struct Object_1432DE140_1;
struct Object_1432DE140_2;
struct Object_1432DE140_2
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4(void*);
};
struct Object_1432DE140_1
{
    char _unk0x00[0x10];
    Object_1432DE140_2* p10;                // 0x10
};
struct Object_1432DE140
{
    char _unk0x00[0x20];
    void* p20;                              // 0x20
};

void sub_00000001432E4D40(void*, void*);   // 0x00000001432E4D40

// 0x00000001432DE140
void sub_00000001432DE140(Object_1432DE140_1* pArg1, Object_1432DE140* pArg2)
{
    Object_1432DE140* pLocal1 = pArg2;
    if (pLocal1)
    {
        pArg1->p10->Slot4(pLocal1->p20);
        sub_00000001432E4D40(pArg1->p10, pLocal1);
    }
}
