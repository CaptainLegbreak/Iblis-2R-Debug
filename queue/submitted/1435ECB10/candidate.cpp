// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435ECB10;
struct Object_1435ECB10_1;
struct Object_1435ECB10_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4(void*);
};
struct Object_1435ECB10
{
    Object_1435ECB10_1* p00;                // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x2F];
    void* p40;                              // 0x40
};

void sub_00000001435EE890(void*);   // 0x00000001435EE890

// 0x00000001435ECB10
void sub_00000001435ECB10(Object_1435ECB10* pArg1)
{
    if (pArg1->p40)
        pArg1->p00->Slot4(pArg1->p40);
    sub_00000001435EE890(&pArg1->n10);
}
