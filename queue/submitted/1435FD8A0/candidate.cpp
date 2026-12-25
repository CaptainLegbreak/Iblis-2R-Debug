// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435FD8A0;
struct Object_1435FD8A0_1;
struct Object_1435FD8A0_1
{
    virtual void Slot0();
    virtual void* Slot1(void*, int);
};
struct Object_1435FD8A0
{
    int* p00;                               // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    Object_1435FD8A0_1* p18;                // 0x18
    unsigned int n20;                       // 0x20
    int n24;                                // 0x24
    unsigned int n28;                       // 0x28
};

// 0x00000001435FD8A0
void sub_00000001435FD8A0(Object_1435FD8A0* pArg1, unsigned int nArg2, unsigned int nArg3)
{
    if (nArg2 != 0)
    {
        pArg1->p00 = (int*)pArg1->p18->Slot1((void*)((unsigned long long)nArg2 << 2), 16);
        for (unsigned int nLocal1 = 0; nLocal1 < nArg2; ++nLocal1)
        {
            pArg1->p00[(unsigned long long)nLocal1] = -1;
        }
    }
    if (nArg3 != 0)
    {
        pArg1->p08 = pArg1->p18->Slot1((void*)((unsigned long long)nArg3 * 16), 16);
        pArg1->p10 = pArg1->p18->Slot1((void*)((unsigned long long)nArg3 << 2), 16);
    }
    pArg1->n20 = nArg2;
    pArg1->n24 = 0;
    pArg1->n28 = nArg3;
}
