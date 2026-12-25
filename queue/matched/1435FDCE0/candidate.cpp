// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435FDCE0;
struct Object_1435FDCE0_1;
struct Object_1435FDCE0_2;
struct Object_1435FDCE0_2
{
    char _unk0x00[0x10];
};
struct Object_1435FDCE0_1
{
    virtual void Slot0();
    virtual void* Slot1(void*, int);
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4(void*);
};
struct Object_1435FDCE0
{
    unsigned int* p00;                      // 0x00
    Object_1435FDCE0_2* p08;                // 0x08
    unsigned int* p10;                      // 0x10
    Object_1435FDCE0_1* p18;                // 0x18
    unsigned int n20;                       // 0x20
    unsigned int n24;                       // 0x24
};

int sub_00000001435F4F90(int);   // 0x00000001435F4F90
void* sub_00000001435FC5A0(void*, void*);   // 0x00000001435FC5A0
void* sub_00000001435FCBF0(void*);   // 0x00000001435FCBF0

// 0x00000001435FDCE0
void sub_00000001435FDCE0(Object_1435FDCE0* pArg1, unsigned int nArg2)
{
    nArg2 = sub_00000001435F4F90(nArg2);
    unsigned int* pLocal1 = (unsigned int*)pArg1->p18->Slot1((void*)((unsigned long long)nArg2 << 2), 16);
    for (unsigned int nLocal2 = 0; nLocal2 < nArg2; ++nLocal2)
    {
        pLocal1[(unsigned long long)nLocal2] = 0xFFFFFFFF;
    }
    if (pArg1->p08)
    {
        for (unsigned int nLocal3 = 0; nLocal3 < pArg1->n24; ++nLocal3)
        {
            void** pLocal4 = (void**)sub_00000001435FCBF0(&pArg1->p08[(unsigned long long)nLocal3]);
            unsigned char nLocal5;
            unsigned int nLocal6 = (unsigned int)((long long)sub_00000001435FC5A0(&nLocal5, *pLocal4) & (unsigned long long)(nArg2 - 1));
            pArg1->p10[(unsigned long long)nLocal3] = pLocal1[(unsigned long long)nLocal6];
            pLocal1[(unsigned long long)nLocal6] = nLocal3;
        }
    }
    pArg1->p18->Slot4(pArg1->p00);
    pArg1->p00 = pLocal1;
    pArg1->n20 = nArg2;
}
