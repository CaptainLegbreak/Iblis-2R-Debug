// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_1433623A0;
struct Object_1433623A0_1;
struct Object_1433623A0_2;
struct Object_1433623A0_3;
struct Object_1433623A0_4;
struct Object_14336DB90;
struct Object_14336DB90_1;
struct Object_1433623A0_4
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
struct Object_1433623A0_3
{
    char _unk0x00[0x68];
    Object_1433623A0_4* p68;                // 0x68
};
struct Object_1433623A0_2
{
    long long n00;                          // 0x00
    int n08;                                // 0x08
    char _unk0x0C[0x4];
};
struct Object_1433623A0_1
{
    Object_14336DB90_1* p00;                // 0x00
    unsigned int n08;                       // 0x08
    int n0C;                                // 0x0C
    char _unk0x10[0x8];
};
struct Object_1433623A0
{
    char _unk0x00[0x100];
    unsigned int n100;                      // 0x100
};
struct Object_14336DB90
{
    char _unk0x00[0x10];
    Object_1433623A0* p10;                  // 0x10
    long long n18;                          // 0x18
    char _unk0x20[0x18];
    unsigned int entryCount;                // 0x38
    char _unk0x3C[0x4];
    int* p40;                               // 0x40
    unsigned int rangeCount;                // 0x48
};
struct Object_14336DB90_1
{
    char _unk0x00[0x18];
    long long n18;                          // 0x18
};

void sub_000000014336DB90(Object_14336DB90*, int, Object_14336DB90_1*);   // 0x000000014336DB90

// 0x00000001433623A0
void sub_00000001433623A0(Object_1433623A0_3* pArg1, Object_14336DB90* pArg2, unsigned int rangeIndex, int nArg4, int count, Object_1433623A0_1* pArg6)
{
    Object_14336DB90* table = pArg2;
#line 4335 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\api\\dx12\\dx12_backend.cpp"
    D2_ASSERT(rangeIndex < table->rangeCount);
    int entryIndex = table->p40[(unsigned long long)rangeIndex] + nArg4;
#line 4337 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\api\\dx12\\dx12_backend.cpp"
    D2_ASSERT(entryIndex + count <= table->entryCount);
    unsigned int nLocal1 = table->p10->n100;
    long long nLocal2 = (unsigned long long)(entryIndex * nLocal1) + table->n18;
    for (unsigned int nLocal3 = 0; nLocal3 < count; ++nLocal3)
    {
        Object_1433623A0_1* pLocal4 = &pArg6[(unsigned long long)nLocal3];
        Object_14336DB90_1* pLocal5 = pLocal4->p00;
        Object_1433623A0_2 tLocal6 = {};
        tLocal6.n08 = pLocal4->n0C;
        tLocal6.n00 = (unsigned long long)pLocal4->n08 + pLocal5->n18;
        pArg1->p68->Slot17(&tLocal6, (void*)nLocal2);
        nLocal2 = nLocal2 + (unsigned long long)nLocal1;
        sub_000000014336DB90(table, entryIndex + nLocal3, pLocal5);
    }
}
