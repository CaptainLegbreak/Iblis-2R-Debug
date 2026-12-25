// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14343C7A0;
struct Object_143448F20;
struct Object_143449500;
struct Object_143448F20
{
    char _unk0x00[0x68];
    void* p68;                              // 0x68
};
struct Object_14343C7A0
{
    virtual void* Slot0(int);
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual int Slot9();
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
};
struct Object_143449500
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    Object_143448F20* p10;                  // 0x10
};

int sub_00000001433FEE50(void*);   // 0x00000001433FEE50
void sub_0000000143427580(void*, void*, void*);   // 0x0000000143427580
int sub_000000014343C7A0(Object_14343C7A0*, int);   // 0x000000014343C7A0
void* sub_0000000143449500(Object_143449500*, int);   // 0x0000000143449500
void sub_0000000143449B20(void*, int, int);   // 0x0000000143449B20

// 0x0000000143448F20
void sub_0000000143448F20(Object_143449500* pArg1, Object_14343C7A0* pArg2)
{
    if (!pArg2)
        return;
    pArg2->Slot23();
    int nLocal1 = pArg2->Slot9();
    void* pLocal2;
    void* pLocal3;
    void* pLocal4;
    Object_14343C7A0* pLocal5;
    Object_14343C7A0* pLocal6;
    int nLocal7;
    switch (nLocal1)
    {
    case 0:
        sub_0000000143449B20(pArg1, 1, 0);
        pLocal6 = pArg2;
        if (pLocal6)
            pLocal4 = pLocal6->Slot0(1);
        else
            pLocal4 = nullptr;
        break;
    case 1:
        sub_0000000143449500(pArg1, sub_000000014343C7A0(pArg2, 0));
        pLocal5 = pArg2;
        if (pLocal5)
            pLocal3 = pLocal5->Slot0(1);
        else
            pLocal3 = nullptr;
        break;
    default:
        nLocal7 = sub_00000001433FEE50(pArg1->p10->p68);
        pLocal2 = pArg1->p10->p68;
        sub_0000000143427580(pLocal2, pArg2, pArg1->p08);
        sub_0000000143449B20(pArg1, 11, nLocal7);
    }
}
