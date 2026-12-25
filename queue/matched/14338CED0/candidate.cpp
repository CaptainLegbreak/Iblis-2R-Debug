// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14338CED0;
struct Object_14338CED0_1;
struct Object_14338CED0_2;
struct Object_14338CED0_3;
struct Object_14338CED0_4;
struct Object_14338CED0_5;
struct Object_14338CED0_6;
struct Object_14338CED0_7;
struct Object_14338CED0_7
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
    virtual void Slot43();
    virtual void Slot44();
    virtual void Slot45();
    virtual void Slot46();
    virtual void Slot47();
    virtual void Slot48();
    virtual void Slot49();
    virtual void Slot50();
    virtual void Slot51();
    virtual void Slot52();
    virtual void Slot53();
    virtual void Slot54();
    virtual void Slot55();
    virtual void Slot56();
    virtual void Slot57();
    virtual void Slot58();
    virtual void Slot59();
    virtual void Slot60();
    virtual void Slot61();
    virtual void Slot62();
    virtual void Slot63();
    virtual void Slot64();
    virtual void Slot65();
    virtual void Slot66();
    virtual void Slot67();
    virtual void Slot68();
    virtual void Slot69();
    virtual void Slot70();
    virtual void Slot71();
    virtual void Slot72(void*, int, int);
};
struct Object_14338CED0_6
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x1F];
    void* p38;                              // 0x38
    char _unk0x40[0x20];
    Object_14338CED0_7* p60;                // 0x60
};
struct Object_14338CED0_5
{
    long long n00;                          // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    long long n18;                          // 0x18
    void* p20;                              // 0x20
    long long n28;                          // 0x28
};
struct Object_14338CED0_4
{
    char _unk0x00[0x18];
    long long n18;                          // 0x18
    char _unk0x20[0x48];
    void* p68;                              // 0x68
};
struct Object_14338CED0_3
{
    char _unk0x00[0x18];
    long long n18;                          // 0x18
    char _unk0x20[0x48];
    void* p68;                              // 0x68
};
struct Object_14338CED0_2
{
    char _unk0x00[0x18];
    long long n18;                          // 0x18
    char _unk0x20[0x48];
    void* p68;                              // 0x68
};
struct Object_14338CED0_1
{
    int n00;                                // 0x00
    unsigned char n04;                      // 0x04
    char _unk0x05[0x3];
    Object_14338CED0* p08;                  // 0x08
    unsigned int n10;                       // 0x10
    int n14;                                // 0x14
    char _unk0x18[0x10];
    Object_14338CED0_2* p28;                // 0x28
    unsigned int n30;                       // 0x30
    char _unk0x34[0x4];
    Object_14338CED0_3* p38;                // 0x38
    unsigned int n40;                       // 0x40
    char _unk0x44[0x4];
    Object_14338CED0_4* p48;                // 0x48
    unsigned int n50;                       // 0x50
};
struct Object_14338CED0
{
    char _unk0x00[0x18];
    long long n18;                          // 0x18
    char _unk0x20[0x48];
    void* p68;                              // 0x68
};

extern int g_00000001481A4E30[];   // 0x00000001481A4E30
int sub_00000001433653D0(int, unsigned char);   // 0x00000001433653D0
bool sub_0000000143365E10(void*, void*);   // 0x0000000143365E10
void sub_000000014339AC70(void*);   // 0x000000014339AC70
bool sub_00000001433B33D0(void*);   // 0x00000001433B33D0

// 0x000000014338CED0
bool sub_000000014338CED0(Object_14338CED0_6* pArg1, Object_14338CED0_1* pArg2)
{
    Object_14338CED0* pLocal1 = pArg2->p08;
    Object_14338CED0_2* pLocal2 = pArg2->p28;
    Object_14338CED0_3* pLocal3 = pArg2->p38;
    Object_14338CED0_4* pLocal4 = pArg2->p48;
    int nLocal5 = sub_00000001433653D0(pArg2->n00, pArg2->p38 ? true : false);
    Object_14338CED0_5 tLocal6 = {};
    tLocal6.n00 = (unsigned long long)pArg2->n30 + pLocal2->n18;
    tLocal6.n08 = 0;
    tLocal6.n0C = nLocal5;
    tLocal6.n10 = pArg2->n14;
    tLocal6.n14 = g_00000001481A4E30[(unsigned long long)(unsigned int)pArg2->n04];
    tLocal6.n18 = (unsigned long long)pArg2->n10 + pLocal1->n18;
    tLocal6.p20 = pLocal3 ? (void*)((unsigned long long)pArg2->n40 + pLocal3->n18) : nullptr;
    tLocal6.n28 = (unsigned long long)pArg2->n50 + pLocal4->n18;
    if (!sub_00000001433B33D0(&pArg1->n18))
        sub_000000014339AC70((char*)pArg1 - 32);
    pArg1->p60->Slot72(&tLocal6, 0, 0);
    sub_0000000143365E10(pArg1->p38, pLocal3 ? pLocal3->p68 : nullptr);
    sub_0000000143365E10(pArg1->p38, pLocal2->p68);
    sub_0000000143365E10(pArg1->p38, pLocal4->p68);
    return sub_0000000143365E10(pArg1->p38, pLocal1->p68);
}
