// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433E2FE0;
struct Object_1433E2FE0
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
    char _unk0x08[0x28];
    long long n30;                          // 0x30
    char _unk0x38[0x8];
    long long n40;                          // 0x40
    long long n48;                          // 0x48
    long long n50;                          // 0x50
    long long n58;                          // 0x58
    long long n60;                          // 0x60
    long long n68;                          // 0x68
    long long n70;                          // 0x70
    long long n78;                          // 0x78
    char c80;                               // 0x80
    char c81;                               // 0x81
    char _unk0x82[0xE];
    long long n90;                          // 0x90
};

char sub_00000001433DF1F0(int);   // 0x00000001433DF1F0
void sub_00000001433E7390(void*);   // 0x00000001433E7390

// 0x00000001433E2FE0
void* sub_00000001433E2FE0(Object_1433E2FE0* pArg1, long long nArg2, long long nArg3, long long nArg4, int* pArg5)
{
    if (sub_00000001433DF1F0(*pArg5))
        return pArg1;
    if (nArg2 > nArg3 || nArg2 < 0 || nArg3 < 0)
        *pArg5 = 1;
    long long nLocal1 = nArg2;
    long long nLocal2 = nArg3;
    if (nLocal1 > pArg1->n30 || nLocal2 > pArg1->n30)
        *pArg5 = 1;
    if (nArg4 == -1)
        pArg1->Slot25();
    else
        sub_00000001433E7390(pArg1);
    pArg1->n40 = nLocal1;
    pArg1->n48 = nLocal2;
    pArg1->n70 = nLocal1;
    pArg1->n78 = nLocal2;
    if (nArg4 != -1)
    {
        if (nArg4 < pArg1->n70 || nArg4 > pArg1->n78)
            *pArg5 = 8;
        pArg1->n90 = nArg4;
    }
    if (!pArg1->c80)
    {
        pArg1->n60 = nLocal1;
        pArg1->n68 = nLocal2;
    }
    if (pArg1->c81)
    {
        pArg1->n50 = nLocal1;
        pArg1->n58 = nLocal2;
    }
    return pArg1;
}
