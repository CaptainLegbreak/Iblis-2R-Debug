// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433DFE00;
struct Object_143417BE0;
struct Object_1433DFE00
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
    char _unk0x08[0x18];
    Object_143417BE0* p20;                  // 0x20
    char _unk0x28[0x8];
    long long n30;                          // 0x30
    char _unk0x38[0x38];
    long long n70;                          // 0x70
    long long n78;                          // 0x78
    char _unk0x80[0x2];
    bool b82;                               // 0x82
    char _unk0x83[0xB5];
    char c138;                              // 0x138
    char _unk0x139[0x3];
    int n13C;                               // 0x13C
};
struct Object_143417BE0
{
    char _unk0x00[0x10];
    long long n10;                          // 0x10
    char _unk0x18[0x4];
    int n1C;                                // 0x1C
    void* p20;                              // 0x20
};

char sub_00000001433DF1F0(int);   // 0x00000001433DF1F0
void sub_00000001433E7420(void*, void*, char, void*);   // 0x00000001433E7420
void sub_00000001433F17E0(void*, int, char, void*);   // 0x00000001433F17E0
char sub_00000001433F7A00(void*);   // 0x00000001433F7A00
void* sub_0000000143417BE0(Object_143417BE0*);   // 0x0000000143417BE0

// 0x00000001433DFE00
bool sub_00000001433DFE00(Object_1433DFE00* pArg1, long long nArg2, int* pArg3)
{
    if (sub_00000001433DF1F0(*pArg3))
        return false;
    if (sub_00000001433DF1F0(pArg1->n13C))
    {
        *pArg3 = pArg1->n13C;
        return false;
    }
    pArg1->Slot25();
    if (nArg2 < 0)
    {
        *pArg3 = 8;
        return false;
    }
    if (pArg1->c138 && sub_00000001433F7A00(pArg1->p20))
    {
        pArg1->n30 = (long long)sub_0000000143417BE0(pArg1->p20);
        pArg1->Slot25();
    }
    long long nLocal1 = nArg2;
    if (nLocal1 < pArg1->n70 || nLocal1 > pArg1->n78)
    {
        *pArg3 = 8;
        return false;
    }
    if (!pArg1->p20->p20 && pArg1->n30 == pArg1->p20->n10 && pArg1->n30 == (long long)pArg1->p20->n1C)
        sub_00000001433F17E0(pArg1, (int)nLocal1, 0, pArg3);
    else
        sub_00000001433E7420(pArg1, (void*)nLocal1, 0, pArg3);
    return pArg1->b82;
}
