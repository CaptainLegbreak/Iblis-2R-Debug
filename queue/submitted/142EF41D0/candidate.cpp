// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142EF41D0;
struct Object_142EF41D0_1;
struct Object_142EF41D0_2;
struct Object_142EF41D0_2
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
};
struct Object_142EF41D0_1
{
    char _unk0x00[0x20];
    Object_142EF41D0_2 t20;                 // 0x20
};
struct Object_142EF41D0
{
    char _unk0x00[0x8];
    Object_142EF41D0_1* p08;                // 0x08
};

int sub_0000000142EF8070();   // 0x0000000142EF8070

// 0x0000000142EF41D0
void sub_0000000142EF41D0(Object_142EF41D0* pArg1)
{
    if (sub_0000000142EF8070() > 0)
        (&pArg1->p08->t20)->Slot6();
}
