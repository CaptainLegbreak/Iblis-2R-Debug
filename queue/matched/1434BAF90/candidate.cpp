// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434BAF90;
struct Object_1434BAF90_1;
struct Object_1434BAF90_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    void* p10;                              // 0x10
};
struct Object_1434BAF90
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    void* p10;                              // 0x10
    void* p18;                              // 0x18
};

void* sub_00000001433D7BB0(void*);   // 0x00000001433D7BB0
int sub_00000001433FEE50(void*);   // 0x00000001433FEE50
void* sub_00000001434270F0(void*, void*);   // 0x00000001434270F0
void sub_0000000143427580(void*, void*, void*);   // 0x0000000143427580
void* sub_0000000143427990(void*, int);   // 0x0000000143427990
char sub_00000001434BC430(int);   // 0x00000001434BC430

// 0x00000001434BAF90
void* sub_00000001434BAF90(Object_1434BAF90* pArg1, Object_1434BAF90_1* pArg2, int* pArg3)
{
    pArg1->n00 = pArg2->n00;
    pArg1->n04 = pArg2->n04;
    pArg1->n08 = pArg2->n08;
    pArg1->p18 = nullptr;
    int nLocal1 = *pArg3;
    void* pLocal2 = sub_00000001433D7BB0((void*)40);
    pArg1->p10 = pLocal2 ? sub_00000001434270F0(pLocal2, pArg3) : nullptr;
    if (sub_00000001434BC430(nLocal1))
        *pArg3 = nLocal1;
    if (sub_00000001434BC430(*pArg3))
    {
    }
    else if (!pArg1->p10)
        *pArg3 = 7;
    else
    {
        for (int nLocal3 = 0; nLocal3 < sub_00000001433FEE50(pArg2->p10); ++nLocal3)
        {
            void* pLocal4 = pArg1->p10;
            void* pLocal5 = pArg2->p10;
            void* pLocal6 = sub_0000000143427990(pLocal5, nLocal3);
            sub_0000000143427580(pLocal4, pLocal6, pArg3);
        }
    }
    return pArg1;
}
