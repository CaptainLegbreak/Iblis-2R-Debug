// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432B3A10;
struct Object_1433A3C50;
struct Object_1433A3C50_1;
struct Object_1433A3C50_2;
struct Object_1433A3C50_3;
struct Object_1433A3C50_3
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
    virtual void Slot19(void*, int, void*, int, int);
};
struct Object_1433A3C50_2
{
    char _unk0x00[0x10];
    Object_1433A3C50_3* p10;                // 0x10
    char _unk0x18[0x20];
    void* p38;                              // 0x38
};
struct Object_1433A3C50_1
{
    char _unk0x00[0x20];
    void* p20;                              // 0x20
    unsigned char n28;                      // 0x28
    char _unk0x29[0xB];
    int n34;                                // 0x34
    void* p38;                              // 0x38
};
struct Object_1433A3C50
{
    char _unk0x00[0x20];
    void* p20;                              // 0x20
    char _unk0x28[0xC];
    int n34;                                // 0x34
    void* p38;                              // 0x38
};

extern int g_00000001481A4510[];   // 0x00000001481A4510
int sub_00000001432B3A10(Object_1432B3A10*);   // 0x00000001432B3A10
bool sub_0000000143365E10(void*, void*);   // 0x0000000143365E10

// 0x00000001433A3C50
bool sub_00000001433A3C50(Object_1433A3C50_2* pArg1, Object_1433A3C50* pArg2, Object_1433A3C50_1* pArg3)
{
    Object_1433A3C50* pLocal1 = pArg2;
    Object_1433A3C50_1* pLocal2 = pArg3;
    int nLocal3 = g_00000001481A4510[(unsigned long long)(unsigned int)(unsigned char)sub_00000001432B3A10((Object_1432B3A10*)(&pLocal2->n28))];
    pArg1->p10->Slot19(pLocal2->p20, pLocal2->n34, pLocal1->p20, pLocal1->n34, nLocal3);
    sub_0000000143365E10(pArg1->p38, pLocal1->p38);
    return sub_0000000143365E10(pArg1->p38, pLocal2->p38);
}
