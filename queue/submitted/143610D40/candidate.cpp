// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1436105B0;
struct Object_143610D40;
struct Object_143610D40_1;
struct Object_143610D40_1
{
    char _unk0x00[0x8];
};
struct Object_143610D40
{
    virtual void Slot0();
    virtual void* Slot1(void*, int);
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4(void*);
};
struct Object_1436105B0
{
    void* p00;                              // 0x00
    void** p08;                             // 0x08
    int* p10;                               // 0x10
    Object_143610D40* p18;                  // 0x18
    int n20;                                // 0x20
    unsigned int n24;                       // 0x24
    unsigned int n28;                       // 0x28
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001435FAC20(void*);   // 0x00000001435FAC20
void sub_00000001436105B0(Object_1436105B0*, unsigned int);   // 0x00000001436105B0

// 0x0000000143610D40
void sub_0000000143610D40(Object_1436105B0* pArg1, unsigned int nArg2)
{
    if (!pArg1->p00)
        sub_00000001436105B0(pArg1, pArg1->n20);
    if (nArg2 < 8)
        nArg2 = 8;
    void** pLocal1 = (void**)pArg1->p18->Slot1((void*)((unsigned long long)nArg2 << 3), 16);
    int* pLocal2 = (int*)pArg1->p18->Slot1((void*)((unsigned long long)nArg2 << 2), 16);
    for (unsigned int nLocal3 = 0; nLocal3 < pArg1->n24; ++nLocal3)
    {
        Object_143610D40_1* pLocal4 = (Object_143610D40_1*)sub_0000000140335550((void*)8, &pLocal1[(unsigned long long)nLocal3]);
        *pLocal4 = *(Object_143610D40_1*)sub_00000001435FAC20(&pArg1->p08[(unsigned long long)nLocal3]);
        pLocal2[(unsigned long long)nLocal3] = pArg1->p10[(unsigned long long)nLocal3];
    }
    pArg1->p18->Slot4(pArg1->p08);
    pArg1->p18->Slot4(pArg1->p10);
    pArg1->p08 = pLocal1;
    pArg1->p10 = pLocal2;
    pArg1->n28 = nArg2;
}
