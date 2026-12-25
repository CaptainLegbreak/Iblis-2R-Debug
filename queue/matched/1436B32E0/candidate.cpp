// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1436B32E0;
struct Object_1436B32E0_1;
struct Object_1436B32E0_2;
struct Object_1436B32E0_3;
struct Object_1436B32E0_3
{
    char _unk0x00[0xA8];
    void* pA8;                              // 0xA8
    char _unk0xB0[0x2F4];
    unsigned char n3A4;                     // 0x3A4
    char _unk0x3A5[0x1];
    unsigned char n3A6;                     // 0x3A6
    unsigned char n3A7;                     // 0x3A7
    char _unk0x3A8[0x7];
    unsigned char n3AF;                     // 0x3AF
    char _unk0x3B0[0x5];
    unsigned char n3B5;                     // 0x3B5
    char _unk0x3B6[0x1];
    unsigned char n3B7;                     // 0x3B7
};
struct Object_1436B32E0_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x4];
    unsigned char n0C;                      // 0x0C
    unsigned char n0D;                      // 0x0D
};
struct Object_1436B32E0_1
{
    char _unk0x00[0x760];
    void* ap760[1];                         // 0x760
    char _unk0x768[0x373];
    unsigned char nADB;                     // 0xADB
    char _unk0xADC[0x244];
    void* pD20;                             // 0xD20
    char _unk0xD28[0xF0];
    unsigned char nE18;                     // 0xE18
    char _unk0xE19[0xF];
    unsigned char nE28;                     // 0xE28
    char _unk0xE29[0x448];
    unsigned char n1271;                    // 0x1271
};
struct Object_1436B32E0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x4];
    unsigned char n0C;                      // 0x0C
    unsigned char n0D;                      // 0x0D
};

int sub_000000014369FAA0(void*, void*);   // 0x000000014369FAA0
int sub_00000001436B3FE0(void*, void*, void*, void*, void*, unsigned char);   // 0x00000001436B3FE0

// 0x00000001436B32E0
int sub_00000001436B32E0(Object_1436B32E0_1* pArg1, Object_1436B32E0_3* pArg2, void* pArg3, int nArg4, void* pArg5, unsigned char nArg6)
{
    int nLocal1 = 0;
    do
    {
    } while (0);
    Object_1436B32E0* pLocal2 = (Object_1436B32E0*)(&pArg1->nE18);
    Object_1436B32E0_2* pLocal3 = (Object_1436B32E0_2*)(&pArg1->nE28);
    if (pArg2->n3A4 && pArg2->n3A6 || pArg2->n3AF || pArg1->ap760[65])
    {
    }
    else
    {
        pLocal2->n0C = 1;
        pLocal3->n0C = 1;
        return 0;
    }
    if (pLocal2->n00 != 0 && pLocal2->n04 == 0)
        pLocal2->n04 = pLocal2->n00;
    if (pLocal3->n00 != 0 && pLocal3->n04 == 0)
        pLocal3->n04 = pLocal3->n00;
    if (pArg2->n3A4 && pArg2->n3A7 == nArg6)
    {
        nLocal1 = sub_00000001436B3FE0(pArg1, pArg2, pLocal3, pArg3, pArg5, 1);
        if (nLocal1 != 0)
            return nLocal1;
    }
    else
        pLocal3->n0C = 1;
    if (!pArg1->n1271 || pArg2->n3B7 || !pArg1->pD20 || pArg1->nADB || sub_000000014369FAA0(pArg1->pD20, pArg2->pA8))
        nLocal1 = sub_00000001436B3FE0(pArg1, pArg2, pLocal2, pArg3, pArg5, 0);
    else
        pLocal2->n0C = 1;
    if ((pLocal2->n0D && !pLocal2->n0C || pLocal3->n0D && !pLocal3->n0C) && nArg4 != 0 && nArg4 != 5)
        pArg2->n3B5 = 1;
    else
        pArg2->n3B5 = 0;
    return nLocal1;
}
