// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2SeedStrc;
struct Object_140A3EBC0;
struct Object_140B000E0;
struct Object_140B000E0_1;
struct D2HirelingDataStrc;
struct UNIT;
struct D2HirelingDataStrc
{
    int n00;                                // 0x00
    int nLevel;                         // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int nCost;                          // 0x14
    int nExperience;                    // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
    short w2C;                          // 0x2C
};
struct Object_140B000E0_1
{
    Object_140B000E0* ap00[1];              // 0x00
    char _unk0x08[0x78];
};
struct Object_140B000E0
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    char _unk0x08[0x10];
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    int n34;                                // 0x34
    int n38;                                // 0x38
    int n3C;                                // 0x3C
    int n40;                                // 0x40
    char _unk0x44[0x8];
    int n4C;                                // 0x4C
    int n50;                                // 0x50
    int n54;                                // 0x54
    char _unk0x58[0x24];
    int n7C;                                // 0x7C
};
struct Object_140A3EBC0
{
    char _unk0x00[0x10];
};

int sub_0000000140491100(void*, int);   // 0x0000000140491100
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
void sub_0000000140A3EBC0(Object_140A3EBC0*);   // 0x0000000140A3EBC0
void sub_0000000140A3EC10(D2SeedStrc*, int);   // 0x0000000140A3EC10
void* sub_0000000140A8CFB0(unsigned char, int, int, int, void*);   // 0x0000000140A8CFB0
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140B007E0(int, int);   // 0x0000000140B007E0

// 0x0000000140B000E0
int sub_0000000140B000E0(int nArg1, UNIT* pArg2, int nArg3, int nArg4, int nArg5, D2HirelingDataStrc* pArg6)
{
    Object_140A3EBC0 tLocal1;
    Object_140A3EBC0* pLocal2 = &tLocal1;
    sub_0000000140A3EBC0(pLocal2);
    sub_0000000140A3EC10((D2SeedStrc*)pLocal2, nArg3);
    int nLocal3 = 0;
    Object_140B000E0* pLocal4 = nullptr;
    Object_140B000E0_1 tLocal5;
    tLocal5.ap00[nLocal3] = nullptr;
    do
    {
        pLocal4 = (Object_140B000E0*)sub_0000000140A8CFB0(UnitGetGameVersion((UNIT const*)pArg2), nArg1, nArg4, nArg5, pLocal4);
        if (!pLocal4)
            break;
        tLocal5.ap00[nLocal3] = pLocal4;
        ++nLocal3;
    } while (0 != 1);
    if (nLocal3 == 0)
        return 0;
    pLocal4 = tLocal5.ap00[(unsigned long long)(unsigned int)sub_0000000140491100(pLocal2, nLocal3)];
    pArg6->n00 = pLocal4->n04;
    int nLocal6 = StatsGetCurrentStat(pArg2, 12, 0);
    int nLocal7 = 0;
    nLocal7 = nLocal6 - pLocal4->n1C;
    int nLocal8 = nLocal6 - pLocal4->n7C;
    int nLocal9 = nLocal8 + sub_0000000140491100(pLocal2, pLocal4->n7C);
    if (nLocal9 < 2)
        nLocal9 = 2;
    nLocal7 = nLocal9 - pLocal4->n1C;
    int nLocal10 = pLocal4->n1C + nLocal7;
    pArg6->nLevel = nLocal10;
    pArg6->n08 = pLocal4->n28 * nLocal7 + pLocal4->n24;
    pArg6->n08 = pArg6->n08 > 40 ? pArg6->n08 : 40;
    pArg6->n0C = (pLocal4->n38 * nLocal7 >> 3) + pLocal4->n34;
    pArg6->n0C = pArg6->n0C > 10 ? pArg6->n0C : 10;
    pArg6->n10 = (pLocal4->n40 * nLocal7 >> 3) + pLocal4->n3C;
    pArg6->n10 = pArg6->n10 > 10 ? pArg6->n10 : 10;
    pArg6->nCost = pLocal4->n18 * (nLocal7 * 15 + 100) / 100;
    pArg6->nCost = pLocal4->n18 > pArg6->nCost ? pLocal4->n18 : pArg6->nCost;
    pArg6->nExperience = sub_0000000140B007E0(nLocal10, pLocal4->n20);
    pArg6->nExperience = pArg6->nExperience > 0 ? pArg6->nExperience : 0;
    pArg6->n1C = pLocal4->n30 * nLocal7 + pLocal4->n2C;
    pArg6->n1C = pArg6->n1C > 0 ? pArg6->n1C : 0;
    pArg6->n20 = (pLocal4->n54 * nLocal7 >> 3) + pLocal4->n4C;
    pArg6->n20 = pArg6->n20 > 0 ? pArg6->n20 : 0;
    pArg6->n24 = (pLocal4->n54 * nLocal7 >> 3) + pLocal4->n50;
    pArg6->n24 = pArg6->n24 > 1 ? pArg6->n24 : 1;
    pArg6->n28 = 1;
    pArg6->w2C = 0;
    return 1;
}
