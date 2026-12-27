// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433AA5D0;
struct Object_1433AA5D0_1;
struct Object_1433AA5D0_2;
struct Object_1433AA5D0_2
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
struct Object_1433AA5D0_1
{
    char _unk0x00[0x28];
    void* p28;                              // 0x28
    char _unk0x30[0x8];
    unsigned int n38;                       // 0x38
    char _unk0x3C[0x14];
    void** p50;                             // 0x50
};
struct Object_1433AA5D0
{
    char _unk0x00[0x10];
    Object_1433AA5D0_2* p10;                // 0x10
    unsigned char n18;                      // 0x18
    char _unk0x19[0x1F];
    void* p38;                              // 0x38
};

bool sub_0000000143365E10(void*, void*);   // 0x0000000143365E10
void sub_000000014339AC70(void*);   // 0x000000014339AC70
// iblis: differs the types here are placeholders, and the code is the same
bool sub_00000001433B33D0(void*);   // 0x00000001433B33D0

// 0x00000001433AA5D0
void sub_00000001433AA5D0(Object_1433AA5D0* pArg1, int slot, Object_1433AA5D0_1* table_)
{
    if (!sub_00000001433B33D0(&pArg1->n18))
        sub_000000014339AC70((char*)pArg1 - 32);
    Object_1433AA5D0_1* pLocal1 = table_;
    void* pLocal2 = pLocal1->p28;
    pArg1->p10->Slot32(slot, pLocal2);
    for (unsigned int i = 0; i < pLocal1->n38; ++i)
    {
        sub_0000000143365E10(pArg1->p38, pLocal1->p50[(unsigned long long)i]);
    }
}
