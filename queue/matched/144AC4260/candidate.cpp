// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144AC4260;
struct Object_144AC4260_1;
struct Object_144AC4950;
struct Object_144AC6430;
struct Object_144AC4260_1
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
};
struct Object_144AC4260
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual int Slot7();
};
struct Object_144AC4950
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x167];
    unsigned char n178;                     // 0x178
};

int sub_0000000144AC1EB0(void*);   // 0x0000000144AC1EB0
void sub_0000000144AC4800(void*, int);   // 0x0000000144AC4800
void sub_0000000144AC4950(Object_144AC4950*, int);   // 0x0000000144AC4950
void sub_0000000144AC6430(Object_144AC6430*, int);   // 0x0000000144AC6430
void* sub_0000000144AD2EF0(void*);   // 0x0000000144AD2EF0
void sub_0000000144B17110(void*, int, int);   // 0x0000000144B17110

// 0x0000000144AC4260
void sub_0000000144AC4260(Object_144AC4950* pArg1)
{
    sub_0000000144AC4800(pArg1, 3);
    sub_0000000144AC4950(pArg1, 3);
    Object_144AC4260* pLocal1 = (Object_144AC4260*)sub_0000000144AD2EF0(&pArg1->n10);
    int nLocal2 = pLocal1->Slot7();
    Object_144AC4260_1* pLocal3 = (Object_144AC4260_1*)sub_0000000144AD2EF0(&pArg1->n10);
    pLocal3->Slot11();
    void* pLocal4 = &pArg1->n178;
    sub_0000000144B17110(pLocal4, sub_0000000144AC1EB0(pArg1), nLocal2);
    sub_0000000144AC6430((Object_144AC6430*)pArg1, nLocal2);
}
