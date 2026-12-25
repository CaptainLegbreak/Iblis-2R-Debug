// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142EF86E0;
struct Object_142EF86E0_1;
struct Object_142EF86E0_2;
struct Object_142EF86E0_2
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
    virtual void* Slot13(void*, int, int);
};
struct Object_142EF86E0_1
{
    char _unk0x00[0x10];
    Object_142EF86E0_2* p10;                // 0x10
};
struct Object_142EF86E0
{
    Object_142EF86E0_1* p00;                // 0x00
    char _unk0x08[0x10];
    void* p18;                              // 0x18
    char _unk0x20[0x4];
    int n24;                                // 0x24
};

int sub_0000000142EF8430(void*);   // 0x0000000142EF8430

// 0x0000000142EF86E0
void* sub_0000000142EF86E0(Object_142EF86E0* pArg1)
{
    int nLocal1 = pArg1->n24 * sub_0000000142EF8430(pArg1);
    return pArg1->p00->p10->Slot13(pArg1->p18, 0, nLocal1);
}
