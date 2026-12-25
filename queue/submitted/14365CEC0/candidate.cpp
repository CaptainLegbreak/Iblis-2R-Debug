// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14365CCE0;
struct Object_14365CEC0;
struct Object_14365CEC0_1;
struct Object_14365CEC0_1
{
    virtual void Slot0();
    virtual void* Slot1(void*, int);
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4(void*);
};
struct Object_14365CEC0
{
    char _unk0x00[0x18];
};
struct Object_14365CCE0
{
    void* p00;                              // 0x00
    Object_14365CEC0* p08;                  // 0x08
    int* p10;                               // 0x10
    Object_14365CEC0_1* p18;                // 0x18
    int n20;                                // 0x20
    unsigned int n24;                       // 0x24
    unsigned int n28;                       // 0x28
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000143637860(void*, int);   // 0x0000000143637860
void* sub_000000014365C480(void*);   // 0x000000014365C480
void* sub_000000014365C560(void*, void*);   // 0x000000014365C560
void sub_000000014365CCE0(Object_14365CCE0*, unsigned int);   // 0x000000014365CCE0

// 0x000000014365CEC0
void sub_000000014365CEC0(Object_14365CCE0* pArg1, unsigned int nArg2)
{
    if (!pArg1->p00)
        sub_000000014365CCE0(pArg1, pArg1->n20);
    if (nArg2 < 8)
        nArg2 = 8;
    Object_14365CEC0* pLocal1 = (Object_14365CEC0*)pArg1->p18->Slot1((void*)((unsigned long long)nArg2 * 24), 16);
    int* pLocal2 = (int*)pArg1->p18->Slot1((void*)((unsigned long long)nArg2 << 2), 16);
    for (unsigned int nLocal3 = 0; nLocal3 < pArg1->n24; ++nLocal3)
    {
        void* pLocal4 = sub_0000000140335550((void*)24, &pLocal1[(unsigned long long)nLocal3]);
        void* pLocal5 = sub_000000014365C480(&pArg1->p08[(unsigned long long)nLocal3]);
        sub_000000014365C560(pLocal4, pLocal5);
        Object_14365CEC0* pLocal6 = &pArg1->p08[(unsigned long long)nLocal3];
        sub_0000000143637860(pLocal6, 0);
        pLocal2[(unsigned long long)nLocal3] = pArg1->p10[(unsigned long long)nLocal3];
    }
    pArg1->p18->Slot4(pArg1->p08);
    pArg1->p18->Slot4(pArg1->p10);
    pArg1->p08 = pLocal1;
    pArg1->p10 = pLocal2;
    pArg1->n28 = nArg2;
}
