// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef int (*Fn_143222350)(void*, int, int);
struct Object_143222350;
struct Object_143222350_1;
struct Object_143222350_2;
struct Object_143222350_3;
struct Object_143222350_3
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_143222350_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_143222350
{
    void* _unk0x00[1];
    int _unk0x08;
    unsigned short n0C;                     // 0x0C
    short _unk0x0E;
    Object_143222350_3* p10;                // 0x10
    Object_143222350_2* p18;                // 0x18
    void* _unk0x20[4];
};
struct Object_143222350_1
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
    char _unk0x1C[0x1C];
    Object_143222350 t38;                   // 0x38
    Object_143222350 t78;                   // 0x78
    char _unk0xB8[0x10A];
    unsigned short n1C2;                    // 0x1C2
    unsigned short n1C4;                    // 0x1C4
    char _unk0x1C6[0x8];
    short n1CE;                             // 0x1CE
    short n1D0;                             // 0x1D0
    char _unk0x1D2[0x46];
    unsigned char n218;                     // 0x218
    char _unk0x219[0xFC];
    unsigned char n315;                     // 0x315
    char _unk0x316[0x2];
    int n318;                               // 0x318
    char _unk0x31C[0xC];
    Fn_143222350 p328;                      // 0x328
};

int sub_00000001431FB910(int, int, int);   // 0x00000001431FB910
// iblis: differs its verified types are not declared in this unit

// 0x0000000143222350
bool sub_0000000143222350(Object_143222350_1* pArg1, int* pArg2, int* pArg3, Object_143222350* pArg4, unsigned short* pArg5)
{
    Object_143222350 tLocal1;
    unsigned short nLocal2;
    if (pArg1->n218 & 1)
    {
        tLocal1 = pArg1->t38;
        nLocal2 = pArg1->n1C2;
    }
    else
    {
        tLocal1 = pArg1->t78;
        nLocal2 = pArg1->n1C4;
    }
    if ((unsigned int)nLocal2 >= tLocal1.n0C)
    {
        if (pArg1->n315)
            pArg1->n18 = 134;
        *pArg5 = 0;
        return true;
    }
    *pArg4 = tLocal1;
    *pArg5 = nLocal2;
    int nLocal3 = pArg1->p328(pArg1, tLocal1.p18[(unsigned long long)(unsigned int)nLocal2].n00 - tLocal1.p10[(unsigned long long)(unsigned int)nLocal2].n00, tLocal1.p18[(unsigned long long)(unsigned int)nLocal2].n04 - tLocal1.p10[(unsigned long long)(unsigned int)nLocal2].n04);
    *pArg2 = sub_00000001431FB910(nLocal3, pArg1->n1CE, pArg1->n318);
    *pArg3 = sub_00000001431FB910(nLocal3, pArg1->n1D0, pArg1->n318);
    return false;
}
