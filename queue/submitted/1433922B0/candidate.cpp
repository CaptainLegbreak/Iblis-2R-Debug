// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433922B0;
struct Object_1433922B0_1;
struct Object_1433922B0_2;
struct Object_1433922B0_3;
struct Object_1433922B0_3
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
    virtual void Slot17(void*, void*);
};
struct Object_1433922B0_2
{
    char _unk0x00[0x30];
    Object_1433922B0_3* p30;                // 0x30
    unsigned char n38;                      // 0x38
    char _unk0x39[0x1F];
    void* p58;                              // 0x58
};
struct Object_1433922B0_1
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    char _unk0x18[0x50];
    void* p68;                              // 0x68
};
struct Object_1433922B0
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    char _unk0x18[0x50];
    void* p68;                              // 0x68
};

void sub_0000000143365CF0(void*, void*);   // 0x0000000143365CF0
void sub_000000014339A0A0(void*);   // 0x000000014339A0A0
bool sub_00000001433B33D0(void*);   // 0x00000001433B33D0

// 0x00000001433922B0
void sub_00000001433922B0(Object_1433922B0_2* pArg1, Object_1433922B0* pArg2, Object_1433922B0_1* pArg3)
{
    Object_1433922B0* pLocal1 = pArg2;
    Object_1433922B0_1* pLocal2 = pArg3;
    if (!sub_00000001433B33D0(&pArg1->n38))
        sub_000000014339A0A0(pArg1);
    pArg1->p30->Slot17(pLocal2->p10, pLocal1->p10);
    sub_0000000143365CF0(pArg1->p58, pLocal1->p68);
    sub_0000000143365CF0(pArg1->p58, pLocal2->p68);
}
