// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1451EF490;
struct Object_1451EF490_1;
struct Object_1451EF490_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4(void*);
};
struct Object_1451EF490
{
    char _unk0x00[0x28];
    void* p28;                              // 0x28
    Object_1451EF490_1* p30;                // 0x30
};

void sub_00000001451EF690(void*, void*, unsigned char);   // 0x00000001451EF690
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001451EF490
void sub_00000001451EF490(Object_1451EF490* pArg1, unsigned char nArg2)
{
    Object_1451EF490* pLocal1 = pArg1;
    sub_00000001451EF690(pLocal1, pArg1->p28, nArg2);
    if (!nArg2)
        pArg1->p30->Slot4(pArg1->p28);
}
