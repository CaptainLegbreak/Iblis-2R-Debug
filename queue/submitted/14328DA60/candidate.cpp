// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14328DA60;
struct Object_14328DA60_1;
struct Object_14328DA60_2;
struct Object_14328DA60_2
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8(void*);
};
struct Object_14328DA60_1
{
    char _unk0x00[0x20];
    Object_14328DA60_2* p20;                // 0x20
    char _unk0x28[0x38];
    unsigned char n60;                      // 0x60
    char _unk0x61[0x87];
    unsigned char nE8;                      // 0xE8
};
struct Object_14328DA60
{
    void* _unk0x00[2];
};

void* sub_0000000140A26B90(void*, void*);   // 0x0000000140A26B90
void sub_0000000140A26BD0(void*);   // 0x0000000140A26BD0
void* sub_00000001432A9D50(void*, void*);   // 0x00000001432A9D50

// 0x000000014328DA60
void sub_000000014328DA60(Object_14328DA60_1* pArg1, void* pArg2)
{
    if (pArg2)
    {
        Object_14328DA60 tLocal1;
        sub_0000000140A26B90(&tLocal1, &pArg1->n60);
        sub_00000001432A9D50(&pArg1->nE8, &pArg2);
        sub_0000000140A26BD0(&tLocal1);
    }
    pArg1->p20->Slot8(pArg2);
}
