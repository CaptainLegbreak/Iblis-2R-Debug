// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432B3770;
struct Object_1432B3770_1;
struct Object_1432B3770_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6(void*);
};
struct Object_1432B3770
{
    char _unk0x00[0x28];
    Object_1432B3770_1* p28;                // 0x28
    unsigned char n30;                      // 0x30
};

void sub_00000001432AB6C0(void*, void*);   // 0x00000001432AB6C0

// 0x00000001432B3770
void* sub_00000001432B3770(Object_1432B3770* pArg1, void* pArg2)
{
    void* pLocal1 = nullptr;
    sub_00000001432AB6C0(&pArg1->n30, &pLocal1);
    pArg1->p28->Slot6(pArg2);
    return pArg2;
}
