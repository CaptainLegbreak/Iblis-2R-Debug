// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144B3CCF0;
struct Object_144B3CCF0
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    char _unk0x08[0x8];
    void* p10;                              // 0x10
};

bool sub_0000000144B3A410(void*, unsigned char);   // 0x0000000144B3A410
void sub_0000000144B3C360(void*, int);   // 0x0000000144B3C360
void sub_0000000144B3C8F0(void*, int);   // 0x0000000144B3C8F0
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000144B3C910(void*, int);   // 0x0000000144B3C910
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000144B3CCF0
void sub_0000000144B3CCF0(Object_144B3CCF0* pArg1, unsigned char nArg2, int nArg3)
{
    sub_0000000144B3C8F0(pArg1, 2);
    pArg1->Slot6();
    sub_0000000144B3A410(pArg1->p10, nArg2);
    sub_0000000144B3C910(pArg1, 0);
    sub_0000000144B3C8F0(pArg1, 3);
    if (nArg3 != 0)
        sub_0000000144B3C360(pArg1, nArg3);
}
