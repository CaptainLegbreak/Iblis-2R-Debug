// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143EF8410;
struct Object_143EF8410_1;
struct Object_143EF8410_2;
struct Object_143EF8410_3;
struct Object_143EF8410_3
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
    virtual void Slot9(int);
    virtual void Slot10(int);
};
struct Object_143EF8410_2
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
    virtual void Slot9(int);
    virtual void Slot10(int);
};
struct Object_143EF8410_1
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
    virtual void Slot9(int);
    virtual void Slot10(int);
};
struct Object_143EF8410
{
    char _unk0x00[0x850];
    Object_143EF8410_1* p850;               // 0x850
    Object_143EF8410_3* p858;               // 0x858
    Object_143EF8410_2* p860;               // 0x860
    char _unk0x868[0x8];
    unsigned char n870;                     // 0x870
};

void sub_0000000143EF9A90(void*);   // 0x0000000143EF9A90

// 0x0000000143EF8410
void sub_0000000143EF8410(Object_143EF8410* pArg1)
{
    if (pArg1->p850)
    {
        pArg1->p850->Slot9(0);
        pArg1->p850->Slot10(0);
    }
    if (pArg1->p860)
    {
        pArg1->p860->Slot9(0);
        pArg1->p860->Slot10(0);
    }
    if (pArg1->p858)
    {
        pArg1->p858->Slot9(0);
        pArg1->p858->Slot10(0);
    }
    sub_0000000143EF9A90(&pArg1->n870);
}
