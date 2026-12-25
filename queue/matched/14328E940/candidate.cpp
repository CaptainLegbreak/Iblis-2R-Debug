// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14328E940;
struct Object_14328E940_1;
struct Object_14328E940_2;
struct Object_14328E940_2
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
    virtual void Slot13(void*, int, int);
};
struct Object_14328E940_1
{
    char _unk0x00[0x20];
    Object_14328E940_2* p20;                // 0x20
    char _unk0x28[0x38];
    unsigned char n60;                      // 0x60
    char _unk0x61[0x7];
    unsigned char n68;                      // 0x68
};
struct Object_14328E940
{
    void* _unk0x00[2];
};

void* sub_0000000140A26B90(void*, void*);   // 0x0000000140A26B90
void sub_0000000140A26BD0(void*);   // 0x0000000140A26BD0
void sub_00000001432AA430(void*, void*);   // 0x00000001432AA430

// 0x000000014328E940
void sub_000000014328E940(Object_14328E940_1* pArg1, void* pArg2, int nArg3, int nArg4)
{
    Object_14328E940 tLocal1;
    sub_0000000140A26B90(&tLocal1, &pArg1->n60);
    sub_00000001432AA430(&pArg1->n68, &pArg2);
    sub_0000000140A26BD0(&tLocal1);
    pArg1->p20->Slot13(pArg2, nArg3, nArg4);
}
