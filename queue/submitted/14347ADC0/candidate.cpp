// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14347ADC0;
struct Object_14347ADC0_1;
struct Object_14347ADC0_2;
struct Object_14347ADC0_2
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4(void*);
};
struct Object_14347ADC0_1
{
    char _unk0x00[0x40];
};
struct Object_14347ADC0
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void* Slot7(void*);
};

void* sub_0000000140C5D660(void*);   // 0x0000000140C5D660
void sub_00000001433DA3A0(void*);   // 0x00000001433DA3A0
void* sub_000000014347A820(void*, void*);   // 0x000000014347A820

// 0x000000014347ADC0
unsigned char sub_000000014347ADC0(Object_14347ADC0* pArg1, Object_14347ADC0_2* pArg2, void* pArg3)
{
    void* pLocal1 = pArg1->Slot7(pArg3);
    if (pLocal1)
    {
        Object_14347ADC0_1 tLocal2;
        sub_0000000140C5D660(&tLocal2);
        pArg2->Slot4(&tLocal2);
        unsigned char nLocal3 = sub_000000014347A820(pLocal1, &tLocal2) ? true : false;
        sub_00000001433DA3A0(&tLocal2);
        return nLocal3;
    }
    return 0;
}
