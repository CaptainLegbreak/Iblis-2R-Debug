// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_14531D890;
struct Object_14531D890_1;
struct Object_14531D890_1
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
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void* Slot16(void*);
};
struct Object_14531D890
{
    char _unk0x00[0x18];
    Object_14531D890_1* p18;                // 0x18
};
struct Buffer
{
    char _unk0x00[0x28];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014515E7B0(void*, void*);   // 0x000000014515E7B0

// 0x000000014531D890
void* sub_000000014531D890(Object_14531D890* pArg1, void* pArg2)
{
    Buffer tLocal1;
    sub_000000014515E7B0(pArg2, pArg1->p18->Slot16(&tLocal1));
    FreeBuffer(tLocal1);
    return pArg2;
}
