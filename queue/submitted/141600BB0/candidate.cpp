// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141600BB0;
struct Object_141600BB0_1;
struct Object_141600BB0_1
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
    virtual void Slot9(bool);
};
struct Object_141600BB0
{
    char _unk0x00[0xC0];
    void* pC0;                              // 0xC0
    char _unk0xC8[0x178];
    Object_141600BB0_1* p240;               // 0x240
};

void sub_0000000141600CB0(void*);   // 0x0000000141600CB0
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000141615C10(void*);   // 0x0000000141615C10
void sub_0000000141617540(void*, unsigned char);   // 0x0000000141617540
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000141600BB0
void sub_0000000141600BB0(Object_141600BB0* pArg1)
{
    sub_0000000141600CB0(pArg1);
    pArg1->p240->Slot9(true);
    if (!pArg1->pC0)
        sub_0000000141615C10(pArg1);
    void* pLocal1 = pArg1->pC0;
    sub_0000000141617540(pLocal1, 0);
}
