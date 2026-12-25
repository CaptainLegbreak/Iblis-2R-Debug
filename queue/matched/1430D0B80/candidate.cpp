// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14101D820;
struct Object_1430D0B80;
struct Object_1430D0B80_1;
struct Object_1430D0B80_2;
struct Object_1430D0B80_3;
struct Object_1430D0B80_3
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6(void*, void*);
};
struct Object_1430D0B80_2
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x47];
    unsigned char n50;                      // 0x50
    char _unk0x51[0xDF];
    Object_1430D0B80_3* p130;               // 0x130
    char _unk0x138[0x20];
    void** p158;                            // 0x158
};
struct Object_1430D0B80_1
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
    virtual void Slot10(void*, void*);
};
struct Object_1430D0B80
{
    char _unk0x00[0x10];
    Object_1430D0B80_1* p10;                // 0x10
};
struct Object_14101D820
{
    char _unk0x00[0x50];
};

void* sub_000000014101D820(Object_14101D820*);   // 0x000000014101D820
void sub_00000001430D0D20(void*);   // 0x00000001430D0D20
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001430D0B80
void sub_00000001430D0B80(Object_1430D0B80_2* pArg1, Object_1430D0B80* pArg2, void* pArg3, void* pArg4)
{
    Object_14101D820 tLocal1;
    sub_000000014101D820(&tLocal1);
    pArg2->p10->Slot10(*pArg1->p158, &tLocal1);
    sub_00000001430D0D20(pArg1);
    pArg1->p130->Slot6(&pArg1->n08, &pArg1->n50);
}
