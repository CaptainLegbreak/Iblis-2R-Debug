// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433E6BD0;
struct Object_1433E6BD0_1;
struct Object_1434294C0;
struct Object_1433E6BD0_1
{
    char _unk0x00[0x80];
    int n80;                                // 0x80
};
struct Object_1433E6BD0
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
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    Object_1433E6BD0_1* p08;                // 0x08
    char _unk0x10[0xA0];
    Object_1434294C0* pB0;                  // 0xB0
    char _unk0xB8[0x5C];
    int n114;                               // 0x114
    char _unk0x118[0x24];
    int n13C;                               // 0x13C
};

char sub_00000001433DF1F0(int);   // 0x00000001433DF1F0
void sub_00000001434294C0(Object_1434294C0*, int);   // 0x00000001434294C0

// 0x00000001433E6BD0
void sub_00000001433E6BD0(Object_1433E6BD0* pArg1, int nArg2, int* pArg3)
{
    if (sub_00000001433DF1F0(*pArg3))
        return;
    if (sub_00000001433DF1F0(pArg1->n13C))
    {
        *pArg3 = pArg1->n13C;
        return;
    }
    if (nArg2 < 0)
    {
        *pArg3 = 1;
        return;
    }
    pArg1->Slot25();
    if (nArg2 == 0)
    {
        Object_1434294C0* pLocal1 = pArg1->pB0;
        sub_00000001434294C0(pLocal1, 0);
    }
    else
    {
        int nLocal2 = (int)((unsigned long long)(long long)nArg2 / 4);
        if (nLocal2 < pArg1->p08->n80)
            nLocal2 = pArg1->p08->n80;
        Object_1434294C0* pLocal3 = pArg1->pB0;
        sub_00000001434294C0(pLocal3, nLocal2);
    }
    pArg1->n114 = nArg2;
}
