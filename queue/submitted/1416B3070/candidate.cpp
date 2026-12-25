// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1416B3070;
struct sub_00000001415F2B80_Object;
struct Object_1416B3070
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
    virtual void Slot10(bool);
};
struct sub_00000001415F2B80_Object
{
    char _unk0x00[0x8C];
    int n8C;                                // 0x8C
    Object_1416B3070 t90;                   // 0x90
    char _unk0x98[0x228];
    unsigned char n2C0;                     // 0x2C0
};

void sub_00000001415B01F0(sub_00000001415F2B80_Object*);   // 0x00000001415B01F0
int sub_0000000143701630();   // 0x0000000143701630

// 0x00000001416B3070
void sub_00000001416B3070(sub_00000001415F2B80_Object* pArg1)
{
    pArg1->n8C = sub_0000000143701630();
    (&pArg1->t90)->Slot1();
    (&pArg1->t90)->Slot10(*(bool*)&pArg1->n2C0);
    sub_00000001415B01F0(pArg1);
}
