// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144AA42B0_1;
struct Object_144AA4410_1;
struct Object_145A433C0;
struct Object_144AA42B0_1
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
    virtual void Slot15();
    virtual void Slot16();
    virtual void* Slot17();
};

void* sub_0000000144AA42B0(Object_144AA42B0_1*);   // 0x0000000144AA42B0
void* sub_0000000144AA4410(Object_144AA4410_1*, int);   // 0x0000000144AA4410
int sub_0000000144AA4440(void*);   // 0x0000000144AA4440
void sub_000000014530CAF0(void*, void*, void*, void*, unsigned char);   // 0x000000014530CAF0
void sub_000000014530D430(void*, void*, void*, void*, unsigned char);   // 0x000000014530D430
bool sub_0000000145311390(void*);   // 0x0000000145311390
bool sub_0000000145A433C0(Object_145A433C0*);   // 0x0000000145A433C0
bool sub_0000000145A43650(void*);   // 0x0000000145A43650

// 0x000000014530C9F0
void sub_000000014530C9F0(Object_145A433C0* pArg1, Object_144AA42B0_1* pArg2, unsigned char nArg3)
{
    if (!sub_0000000145A43650(pArg1) || sub_0000000145A433C0(pArg1))
        return;
    void* pLocal1 = pArg2->Slot17();
    Object_144AA4410_1* pLocal2 = (Object_144AA4410_1*)sub_0000000144AA42B0(pArg2);
    for (int nLocal3 = 0; nLocal3 < sub_0000000144AA4440(pLocal2); ++nLocal3)
    {
        void* pLocal4 = sub_0000000144AA4410(pLocal2, nLocal3);
        if (sub_0000000145311390(pLocal4))
            sub_000000014530CAF0(pArg2, pLocal1, pLocal4, pArg1, nArg3);
        else
            sub_000000014530D430(pArg2, pLocal1, pLocal4, pArg1, nArg3);
    }
}
