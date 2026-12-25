// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14527DDB0;
struct Object_14527DDB0_1;
struct Object_14527DDB0_2;
struct Object_14527DDB0_2
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6(void*);
};
struct Object_14527DDB0_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
};
struct Object_14527DDB0
{
    char _unk0x00[0x18];
    Object_14527DDB0_2* p18;                // 0x18
    char _unk0x20[0x8];
    Object_14527DDB0_1 t28;                 // 0x28
    char _unk0x30[0x30];
    unsigned char n60;                      // 0x60
    char _unk0x61[0x7];
    void* p68;                              // 0x68
    unsigned char n70;                      // 0x70
};

void sub_0000000145283C90(void*);   // 0x0000000145283C90

// 0x000000014527DDB0
void sub_000000014527DDB0(void* pArg1)
{
    (&((Object_14527DDB0*)pArg1)->t28)->Slot3();
    ((Object_14527DDB0*)pArg1)->p18->Slot6(((Object_14527DDB0*)pArg1)->p68);
    ((Object_14527DDB0*)pArg1)->n60 = 0;
    sub_0000000145283C90(&((Object_14527DDB0*)pArg1)->n70);
}
