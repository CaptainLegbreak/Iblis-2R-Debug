// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433DFCB0;
struct Object_143417BE0;
struct Object_1433DFCB0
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
    void* p70;                              // 0x70
    char _unk0x78[0xA];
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
void sub_00000001433E7390(void*);   // 0x00000001433E7390
void sub_00000001433E7420(void*, void*, char, void*);   // 0x00000001433E7420
void sub_00000001433F17E0(void*, int, char, void*);   // 0x00000001433F17E0
char sub_00000001433F7A00(void*);   // 0x00000001433F7A00
void* sub_0000000143417BE0(Object_143417BE0*);   // 0x0000000143417BE0

// 0x00000001433DFCB0
bool sub_00000001433DFCB0(Object_1433DFCB0* pArg1, int* pArg2)
{
    if (sub_00000001433DF1F0(*pArg2))
        return false;
    if (sub_00000001433DF1F0(pArg1->n13C))
    {
        *pArg2 = pArg1->n13C;
        return false;
    }
    if (pArg1->c138)
    {
        if (sub_00000001433F7A00(pArg1->p20))
        {
            pArg1->n30 = (long long)sub_0000000143417BE0(pArg1->p20);
            pArg1->Slot25();
        }
    }
    else
        sub_00000001433E7390(pArg1);
    if (!pArg1->p20->p20 && pArg1->n30 == pArg1->p20->n10 && pArg1->n30 == (long long)pArg1->p20->n1C)
        sub_00000001433F17E0(pArg1, (int)pArg1->p70, 0, pArg2);
    else
        sub_00000001433E7420(pArg1, pArg1->p70, 0, pArg2);
    return pArg1->b82;
}
