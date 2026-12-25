// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143289040;
struct Object_143289040_1;
struct Object_143289040_1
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
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13(void*);
};
struct Object_143289040
{
    char _unk0x00[0x20];
    Object_143289040_1* p20;                // 0x20
};

// 0x0000000143289040
void sub_0000000143289040(Object_143289040* pArg1, void* pArg2)
{
    pArg1->p20->Slot13(pArg2);
}
