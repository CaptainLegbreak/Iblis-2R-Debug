// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434F4330;
struct Object_1434F4330_1;
struct Object_1434F4330_2;
struct Object_1434F4330_3;
struct Object_1434F4330_3
{
    int an00[1];                            // 0x00
    char _unk0x04[0x4];
    unsigned short n08;                     // 0x08
    unsigned char n0A;                      // 0x0A
    unsigned char n0B;                      // 0x0B
    int n0C;                                // 0x0C
};
struct Object_1434F4330_2
{
    int an00[1];                            // 0x00
    char _unk0x04[0xC];
};
struct Object_1434F4330_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x4];
};
struct Object_1434F4330
{
    char _unk0x00[0x150];
    int n150;                               // 0x150
    char _unk0x154[0x154];
    int n2A8;                               // 0x2A8
    int n2AC;                               // 0x2AC
    char _unk0x2B0[0x20];
    Object_1434F4330_3* p2D0;               // 0x2D0
    Object_1434F4330_3* p2D8;               // 0x2D8
};

int sub_00000001434F0170(int);   // 0x00000001434F0170
void sub_00000001434F9950(void*, void*, void*, unsigned char);   // 0x00000001434F9950

// 0x00000001434F4330
int sub_00000001434F4330(Object_1434F4330* pArg1, void* pArg2, int nArg3, unsigned short nArg4, unsigned char nArg5, int* pArg6)
{
    bool bLocal1 = (pArg1->n2A8 & 0x20000) != 0;
    bool bLocal2 = (nArg3 & 0x10000) != 0;
    Object_1434F4330_1 tLocal3;
    tLocal3.n00 = 0;
    tLocal3.n04 = 1;
    tLocal3.n08 = 2;
    Object_1434F4330_2 tLocal4;
    sub_00000001434F9950(pArg2, &tLocal3, &tLocal4, bLocal2);
    int nLocal5 = bLocal1 ? pArg1->n2AC : pArg1->n150;
    unsigned int nLocal6 = tLocal4.an00[0] & nLocal5 - 1;
    unsigned int nLocal7 = nLocal6;
    unsigned int nLocal8 = 0xFFFFFFFF;
    while (true)
    {
        unsigned int nLocal9 = sub_00000001434F0170(nLocal6);
        Object_1434F4330_3* pLocal10 = &pArg1->p2D0[(unsigned long long)nLocal9];
        if (pLocal10 < pArg1->p2D0 || pLocal10 >= pArg1->p2D8)
            return -1;
        if (pLocal10->n0C == -1)
            break;
        if (pLocal10->an00[0] == tLocal4.an00[1] && pLocal10->an00[1] == tLocal4.an00[2] && pLocal10->n0C != -2)
        {
            if (pLocal10->n08 == nArg4 && pLocal10->n0A == nArg5)
            {
                nLocal8 = nLocal6;
                break;
            }
            if ((!pLocal10->n08 || pLocal10->n08 == nArg4) && (!pLocal10->n0A || pLocal10->n0A == nArg5))
                nLocal8 = nLocal6;
        }
        nLocal6 = nLocal6 + 1 & nLocal5 - 1;
        if (nLocal6 == nLocal7)
            break;
    }
    if (nLocal8 != -1)
    {
        if (bLocal1)
            nLocal8 = sub_00000001434F0170(nLocal8);
        else if (pArg6)
            *pArg6 = pArg1->p2D0[(unsigned long long)nLocal8].n0B & 1 ? 1 : 0;
    }
    return nLocal8;
}
