// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144AA42B0_1;
struct Object_14530B7D0;
struct Object_145311370;
struct Object_14530B7D0
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual bool Slot4(void*, void*);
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
    virtual int Slot16(void*, void*);
    virtual void* Slot17(void*, void*);
    virtual int Slot18(void*, void*);
    virtual void* Slot19(void*, void*);
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23(void*, void*, void*);
};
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

void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_000000014376F6D0(void*, int);   // 0x000000014376F6D0
void* sub_000000014376F860(void*, void*);   // 0x000000014376F860
void* sub_000000014376F930(void*, int);   // 0x000000014376F930
void* sub_000000014376FAD0(void*, void*);   // 0x000000014376FAD0
void* sub_0000000144AA42B0(Object_144AA42B0_1*);   // 0x0000000144AA42B0
void Trap();   // 0x00000001450398C0
int sub_0000000145311370(Object_145311370*);   // 0x0000000145311370
void* sub_00000001456932C0(void*, int);   // 0x00000001456932C0

// 0x000000014530B7D0
void* sub_000000014530B7D0(void* pArg1, Object_144AA42B0_1* pArg2, int nArg3)
{
    Object_14530B7D0* pLocal1 = (Object_14530B7D0*)pArg2->Slot17();
    void* pLocal2 = sub_0000000144AA42B0(pArg2);
    Object_145311370* pLocal3 = (Object_145311370*)sub_00000001456932C0(pLocal2, nArg3);
    if (!pLocal3 || !pLocal1->Slot4(pArg2, pLocal3))
    {
        unsigned char nLocal4;
        sub_00000001403353E0(pArg1, (void const*)"unknown", (unsigned long long)sub_0000000140335370(&nLocal4));
        return pArg1;
    }
    switch (sub_0000000145311370(pLocal3))
    {
    case 1:
        sub_000000014376F6D0(pArg1, pLocal1->Slot16(pArg2, pLocal3));
        return pArg1;
    case 2:
        sub_000000014376F860(pArg1, pLocal1->Slot17(pArg2, pLocal3));
        return pArg1;
    case 3:
        sub_000000014376F930(pArg1, pLocal1->Slot18(pArg2, pLocal3));
        return pArg1;
    case 4:
        sub_000000014376FAD0(pArg1, pLocal1->Slot19(pArg2, pLocal3));
        return pArg1;
    case 9:
        pLocal1->Slot23(pArg1, pArg2, pLocal3);
        return pArg1;
    }
    if (0 != 1)
        Trap();
    unsigned char nLocal5;
    sub_00000001403353E0(pArg1, (void const*)"unknown", (unsigned long long)sub_0000000140335370(&nLocal5));
    return pArg1;
}
