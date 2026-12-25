// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14531D7D0;
struct Object_14531D7D0_1;
struct Object_14531D7D0_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3(void*, void*);
};
struct Object_14531D7D0
{
    char _unk0x00[0x20];
    Object_14531D7D0_1* p20;                // 0x20
};

// 0x000000014531D7D0
void sub_000000014531D7D0(Object_14531D7D0* pArg1, void* pArg2, void* pArg3)
{
    pArg1->p20->Slot3(pArg2, pArg3);
}
