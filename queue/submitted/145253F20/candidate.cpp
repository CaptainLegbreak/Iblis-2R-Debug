// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145253F20;
struct Object_145253F20_1;
struct Object_145253F20_2;
struct Object_145253F20_2
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5(void*, int, void*, void*);
};
struct Object_145253F20_1
{
    Object_145253F20* p00;                  // 0x00
    void* p08;                              // 0x08
    unsigned char n10;                      // 0x10
    char _unk0x11[0x3F];
    short n50;                              // 0x50
    char _unk0x52[0x6];
    unsigned char n58;                      // 0x58
    char _unk0x59[0xF];
    unsigned char n68;                      // 0x68
};
struct Object_145253F20
{
    char _unk0x00[0x210];
    Object_145253F20_2 t210;                // 0x210
};

void sub_00000001452559F0(void*, int, unsigned short, void*, void*);   // 0x00000001452559F0

// 0x0000000145253F20
void sub_0000000145253F20(Object_145253F20_1* pArg1)
{
    (&pArg1->p00->t210)->Slot5(pArg1->p08, 3, (void*)"\tFailed. UPNP Timed-out.", (void*)"Upnp.Timeout");
    void* pLocal1 = &pArg1->n10;
    sub_00000001452559F0(pLocal1, 0, pArg1->n50, &pArg1->n58, &pArg1->n68);
}
