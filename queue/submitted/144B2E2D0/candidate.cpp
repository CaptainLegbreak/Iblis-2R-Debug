// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144B2E2D0;
struct Object_144B2E2D0_1;
struct Object_144B2E2D0_1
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
    virtual void* Slot10();
};
struct Object_144B2E2D0
{
    char _unk0x00[0x70];
    unsigned char n70;                      // 0x70
    char _unk0x71[0xF];
    unsigned char n80;                      // 0x80
};

bool sub_0000000144B30A30(void*);   // 0x0000000144B30A30
void* sub_0000000144B30A70(void*);   // 0x0000000144B30A70
void* sub_0000000144B30A90(void*);   // 0x0000000144B30A90
void* sub_0000000144B317C0(void*);   // 0x0000000144B317C0

// 0x0000000144B2E2D0
bool sub_0000000144B2E2D0(Object_144B2E2D0* pArg1)
{
    if (!sub_0000000144B30A30(&pArg1->n70))
        return false;
    Object_144B2E2D0_1* pLocal1 = (Object_144B2E2D0_1*)sub_0000000144B30A70(&pArg1->n70);
    return pLocal1->Slot10() > nullptr || sub_0000000144B317C0(sub_0000000144B30A90(&pArg1->n80)) > nullptr;
}
