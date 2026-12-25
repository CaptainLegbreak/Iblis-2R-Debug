// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144B2DEC0;
struct Object_144B2DEC0_1;
struct Object_144B2DEC0_1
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
};
struct Object_144B2DEC0
{
    char _unk0x00[0x70];
    unsigned char n70;                      // 0x70
    char _unk0x71[0xF];
    unsigned char n80;                      // 0x80
};

int sub_0000000144B2E520(void*);   // 0x0000000144B2E520
int sub_0000000144B2E850(void*, void*);   // 0x0000000144B2E850
// iblis: differs this caller does not show the class behind the pointer
bool sub_0000000144B30A30(void*);   // 0x0000000144B30A30
void* sub_0000000144B30A90(void*);   // 0x0000000144B30A90

// 0x0000000144B2DEC0
void sub_0000000144B2DEC0(Object_144B2DEC0* pArg1, void* pArg2, int* pArg3)
{
    if (sub_0000000144B30A30(&pArg1->n70))
        *pArg3 = sub_0000000144B2E850(pArg1, pArg2);
    else
        *pArg3 = sub_0000000144B2E520(pArg1);
    Object_144B2DEC0_1* pLocal1 = (Object_144B2DEC0_1*)sub_0000000144B30A90(&pArg1->n80);
    pLocal1->Slot8();
}
