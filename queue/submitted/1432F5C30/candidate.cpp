// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432F5C30;
struct Object_1432F5C30_1;
struct Object_1432F5C30_2;
struct Object_1432F5C30_2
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
    virtual void Slot15(void*, int);
};
struct Object_1432F5C30_1
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x4F];
    Object_1432F5C30_2* p80;                // 0x80
};
struct Object_1432F5C30
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    char _unk0x18[0x8];
    void* p20;                              // 0x20
};

void* sub_0000000140A26B90(void*, void*);   // 0x0000000140A26B90
void sub_0000000140A26BD0(void*);   // 0x0000000140A26BD0

// 0x00000001432F5C30
void sub_00000001432F5C30(Object_1432F5C30_1* pArg1, Object_1432F5C30* pArg2)
{
    Object_1432F5C30* pLocal1 = pArg2;
    if (pLocal1->p20)
        return;
    void* pLocal2;
    sub_0000000140A26B90(&pLocal2, &pArg1->n30);
    pArg1->p80->Slot15(pLocal1->p10, 0);
    sub_0000000140A26BD0(&pLocal2);
}
