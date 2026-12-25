// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_144B2E850)(void*, void*, void*);
struct Object_144B2E850;
struct Object_144B2E850_1;
struct Object_144B2E850_2;
struct Object_144B2E850_3;
struct Object_144B2E850_3
{
    char _unk0x00[0x40];
    Fn_144B2E850 p40;                       // 0x40
};
struct Object_144B2E850_2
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
    virtual void* Slot10();
};
struct Object_144B2E850_1
{
    char _unk0x00[0x58];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x17];
    unsigned char n70;                      // 0x70
};
struct Object_144B2E850
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual int Slot3();
};

void* sub_000000014039A0F0(void*);   // 0x000000014039A0F0
void* sub_0000000140486430(void*);   // 0x0000000140486430
void sub_0000000140486560(void*, void*);   // 0x0000000140486560
void* sub_0000000144B30A70(void*);   // 0x0000000144B30A70
void sub_0000000144B30DC0(void*, void*, void*);   // 0x0000000144B30DC0

// 0x0000000144B2E850
int sub_0000000144B2E850(Object_144B2E850_1* pArg1, void* pArg2)
{
    Object_144B2E850* pLocal1 = (Object_144B2E850*)sub_0000000144B30A70(&pArg1->n70);
    int nLocal2 = pLocal1->Slot3();
    Object_144B2E850_2* pLocal3 = (Object_144B2E850_2*)sub_0000000144B30A70(&pArg1->n70);
    void* pLocal4 = pLocal3->Slot10();
    if (pLocal4 > nullptr)
    {
        if (pLocal4 > sub_000000014039A0F0(&pArg1->n58))
        {
            void* pLocal5 = &pArg1->n58;
            sub_0000000140486560(pLocal5, pLocal4);
        }
        Object_144B2E850_3** pLocal6 = (Object_144B2E850_3**)sub_0000000144B30A70(&pArg1->n70);
        Fn_144B2E850 pLocal7 = (*pLocal6)->p40;
        void* pLocal8 = sub_0000000140486430(&pArg1->n58);
        pLocal7(pLocal6, pLocal8, pLocal4);
        sub_0000000144B30DC0(pArg2, sub_0000000140486430(&pArg1->n58), pLocal4);
        return 0;
    }
    if (nLocal2 != 0)
        return 1;
    return 0;
}
