// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_1433A91F0;
struct Object_1433A91F0_1;
struct Object_1433A91F0_2;
struct Object_1433A91F0_3;
struct Object_1433A91F0_3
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
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual void Slot33();
    virtual void Slot34();
    virtual void Slot35();
    virtual void Slot36();
    virtual void Slot37();
    virtual void Slot38();
    virtual void Slot39();
    virtual void Slot40();
    virtual void Slot41();
    virtual void Slot42();
    virtual void Slot43(void*);
};
struct Object_1433A91F0_2
{
    char _unk0x00[0x10];
    Object_1433A91F0_3* p10;                // 0x10
    char _unk0x18[0x20];
    void* p38;                              // 0x38
};
struct Object_1433A91F0_1
{
    long long n00;                          // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_1433A91F0
{
    char _unk0x00[0x18];
    long long n18;                          // 0x18
    char _unk0x20[0x48];
    void* p68;                              // 0x68
};

bool sub_0000000143365E10(void*, void*);   // 0x0000000143365E10

// 0x00000001433A91F0
void sub_00000001433A91F0(Object_1433A91F0_2* pArg1, Object_1433A91F0* pArg2, int nArg3, int nArg4, unsigned char nArg5)
{
    Object_1433A91F0* pLocal1 = pArg2;
    Object_1433A91F0_1 tLocal2;
    tLocal2.n00 = (unsigned long long)(unsigned int)nArg3 + pLocal1->n18;
    tLocal2.n08 = nArg4;
    tLocal2.n0C = Byte(nArg5) == Byte(0) ? 57 : 42;
    pArg1->p10->Slot43(&tLocal2);
    sub_0000000143365E10(pArg1->p38, pLocal1->p68);
}
