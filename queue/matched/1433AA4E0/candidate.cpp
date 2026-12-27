// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433AA4E0;
struct Object_1433AA4E0_1;
struct Object_1433AA4E0_2;
struct Object_1433AA4E0_2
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
    virtual void Slot32(int, void*);
};
struct Object_1433AA4E0_1
{
    char _unk0x00[0x28];
    void* p28;                              // 0x28
    char _unk0x30[0x8];
    unsigned int n38;                       // 0x38
    char _unk0x3C[0x14];
    void** p50;                             // 0x50
};
struct Object_1433AA4E0
{
    char _unk0x00[0x30];
    Object_1433AA4E0_2* p30;                // 0x30
    unsigned char n38;                      // 0x38
    char _unk0x39[0x1F];
    void* p58;                              // 0x58
};

void sub_0000000143365CF0(void*, void*);   // 0x0000000143365CF0
void sub_000000014339A0A0(void*);   // 0x000000014339A0A0
// iblis: differs the types here are placeholders, and the code is the same
bool sub_00000001433B33D0(void*);   // 0x00000001433B33D0

// 0x00000001433AA4E0
void sub_00000001433AA4E0(Object_1433AA4E0* pArg1, int slot, Object_1433AA4E0_1* table_)
{
    if (!sub_00000001433B33D0(&pArg1->n38))
        sub_000000014339A0A0(pArg1);
    Object_1433AA4E0_1* pLocal1 = table_;
    void* pLocal2 = pLocal1->p28;
    pArg1->p30->Slot32(slot, pLocal2);
    for (unsigned int i = 0; i < pLocal1->n38; ++i)
    {
        sub_0000000143365CF0(pArg1->p58, pLocal1->p50[(unsigned long long)i]);
    }
}
