// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140867980;
struct Object_140868830;
struct Object_140868830
{
    Object_140867980* p00;                  // 0x00
    unsigned long long n08;                 // 0x08
    long long n10;                          // 0x10
};
struct Object_140867980
{
    char _unk0x00[0xB8];
};

void sub_0000000140867980(Object_140867980*, Object_140867980*, unsigned char);   // 0x0000000140867980
// iblis: differs its verified name or types are not declared in this unit
void* sub_0000000140867A90(void*);   // 0x0000000140867A90
void* sub_000000014052E260(void*);   // 0x000000014052E260
void sub_00000001408689A0(void*, void*);   // 0x00000001408689A0

// 0x0000000140868830
void sub_0000000140868830(Object_140868830* pArg1, void* pArg2)
{
    unsigned long long nLocal1 = (Object_140867980*)sub_0000000140867A90(pArg2) - pArg1->p00;
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_00000001408689A0(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    Object_140867980* pLocal2 = &pArg1->p00[pArg1->n08];
    if (nLocal1 < pArg1->n08)
    {
        unsigned char nLocal3;
        unsigned char nLocal4 = nLocal3;
        Object_140867980* pLocal5 = (Object_140867980*)sub_000000014052E260(&pArg1->p00[nLocal1]);
        sub_0000000140867980(pLocal2, pLocal5, nLocal4);
    }
    else
    {
        unsigned char nLocal6;
        unsigned char nLocal7 = nLocal6;
        Object_140867980* pLocal8 = (Object_140867980*)sub_000000014052E260(pArg2);
        sub_0000000140867980(pLocal2, pLocal8, nLocal7);
    }
    ++pArg1->n08;
}
