// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434026C0;
struct Object_1434026C0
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
    virtual void* Slot17(void*, void*, void*);
};

void* sub_00000001433DDCB0(void*);   // 0x00000001433DDCB0
int Length(void*);   // 0x00000001433DE010
char sub_00000001433FEE70(int);   // 0x00000001433FEE70

// 0x00000001434026C0
unsigned char sub_00000001434026C0(Object_1434026C0* pArg1, void* pArg2, int* pArg3)
{
    if (sub_00000001433FEE70(*pArg3))
        return 0;
    short* pLocal1 = (short*)sub_00000001433DDCB0(pArg2);
    if (!pLocal1)
    {
        *pArg3 = 1;
        return 0;
    }
    void* pLocal2 = &pLocal1[Length(pArg2)];
    return pLocal2 == pArg1->Slot17(pLocal1, pLocal2, pArg3) ? true : false;
}
