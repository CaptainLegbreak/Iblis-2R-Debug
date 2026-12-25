// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434BAEA0;
struct Object_1434BAEA0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    void* p10;                              // 0x10
    void* p18;                              // 0x18
};

void* sub_00000001433D7BB0(void*);   // 0x00000001433D7BB0
void* sub_00000001434270F0(void*, void*);   // 0x00000001434270F0
char sub_00000001434BC430(int);   // 0x00000001434BC430

// 0x00000001434BAEA0
void* sub_00000001434BAEA0(Object_1434BAEA0* pArg1, int* pArg2)
{
    pArg1->n00 = 0;
    pArg1->n04 = 0;
    pArg1->n08 = 0;
    pArg1->p18 = nullptr;
    int nLocal1 = *pArg2;
    void* pLocal2 = sub_00000001433D7BB0((void*)40);
    pArg1->p10 = pLocal2 ? sub_00000001434270F0(pLocal2, pArg2) : nullptr;
    if (sub_00000001434BC430(nLocal1))
        *pArg2 = nLocal1;
    if (sub_00000001434BC430(*pArg2))
    {
    }
    else if (!pArg1->p10)
        *pArg2 = 7;
    return pArg1;
}
