// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1431FB4E0;
struct Object_1431FB4E0_1;
struct Object_1431FB4E0_2;
struct Object_1431FB4E0_2
{
    char _unk0x00[0x10];
};
struct Object_1431FB4E0_1
{
    int n00;                                // 0x00
    unsigned short n04;                     // 0x04
    char _unk0x06[0x2];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    Object_1431FB4E0_2 t10;                 // 0x10
};
struct Object_1431FB4E0
{
    char _unk0x00[0x60];
    int n60;                                // 0x60
    char _unk0x64[0x5C];
    unsigned int nC0;                       // 0xC0
    char _unk0xC4[0x4];
    Object_1431FB4E0_1* pC8;                // 0xC8
};

// 0x00000001431FB4E0
int sub_00000001431FB4E0(Object_1431FB4E0* pArg1, unsigned int nArg2, int* pArg3, int* pArg4, int* pArg5, int* pArg6, Object_1431FB4E0_2* pArg7)
{
    int nLocal1 = 6;
    if (pArg1 && pArg1->pC8 && pArg1->n60 == 0x636F6D70 && nArg2 < pArg1->nC0)
    {
        Object_1431FB4E0_1* pLocal2 = &pArg1->pC8[(unsigned long long)nArg2];
        *pArg3 = pLocal2->n00;
        *pArg4 = pLocal2->n04;
        *pArg5 = pLocal2->n08;
        *pArg6 = pLocal2->n0C;
        *pArg7 = pLocal2->t10;
        nLocal1 = 0;
    }
    return nLocal1;
}
