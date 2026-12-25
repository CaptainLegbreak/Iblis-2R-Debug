// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433AD1C0;
struct Object_1433AE660;
struct Object_1433AE660_1;
struct Object_1433AE660_1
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
    virtual int Slot15(void*, void*);
};
struct Object_1433AE660
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};
struct Object_1433AD1C0
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x7];
    Object_1433AE660_1* p30;                // 0x30
    char _unk0x38[0x70];
    int nA8;                                // 0xA8
    char _unk0xAC[0x4];
    void* pB0;                              // 0xB0
};

void* sub_0000000140A26B90(void*, void*);   // 0x0000000140A26B90
void sub_0000000140A26BD0(void*);   // 0x0000000140A26BD0
// iblis: differs a destructor, called for a part of the object
void sub_00000001433AD1C0(Object_1433AD1C0*);   // 0x00000001433AD1C0

// 0x00000001433AE660
void sub_00000001433AE660(Object_1433AD1C0* pArg1, Object_1433AE660* pArg2, void* pArg3)
{
    Object_1433AE660* pLocal1 = pArg2;
    void* pLocal2;
    sub_0000000140A26B90(&pLocal2, &pArg1->n28);
    if (pArg1->nA8 < 0)
    {
        sub_0000000140A26BD0(&pLocal2);
        return;
    }
    sub_00000001433AD1C0(pArg1);
    int nLocal3 = pArg1->p30->Slot15(pLocal1->p10, pArg3);
    if (nLocal3 < 0)
    {
        pArg1->nA8 = nLocal3;
        pArg1->pB0 = (void*)"Wait";
        sub_0000000140A26BD0(&pLocal2);
        return;
    }
    sub_0000000140A26BD0(&pLocal2);
}
