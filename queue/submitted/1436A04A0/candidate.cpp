// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1436A04A0;
struct Object_1436A04A0_1;
struct Object_1436A04A0_1
{
    int n00;                                // 0x00
    unsigned int n04;                       // 0x04
    unsigned char n08;                      // 0x08
};
struct Object_1436A04A0
{
    long long n00;                          // 0x00
    unsigned int n08;                       // 0x08
};

int sub_00000001436A0410(void*, void*, void*, int);   // 0x00000001436A0410

// 0x00000001436A04A0
int sub_00000001436A04A0(void* pArg1, Object_1436A04A0_1* pArg2)
{
    Object_1436A04A0* pLocal1 = (Object_1436A04A0*)(&pArg2->n08);
    int nLocal2 = 0;
    unsigned int nLocal3 = pLocal1->n08 < pArg2->n04 ? pLocal1->n08 : pArg2->n04;
    pArg2->n04 -= nLocal3;
    pLocal1->n08 -= nLocal3;
    pLocal1->n00 = (unsigned long long)nLocal3 + pLocal1->n00;
    if (pLocal1->n08 != 0)
        nLocal2 = 23;
    if (nLocal2 != 0 || pArg2->n04 == 0)
        nLocal2 = sub_00000001436A0410(pArg1, pLocal1, &pArg2->n00, nLocal2);
    else
        pArg2->n00 = 3;
    return nLocal2;
}
