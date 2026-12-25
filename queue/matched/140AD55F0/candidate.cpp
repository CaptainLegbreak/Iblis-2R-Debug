// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140AD4E60;
struct Object_140AD4E60_2;
struct Object_140AD55F0;
struct Object_140AD55F0_1;
struct Object_140AD55F0_2;
struct Object_140AD55F0_3;
struct Object_140AD55F0
{
    unsigned int n00;                   // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    unsigned int n10;                   // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    Object_140AD55F0_2* p20;            // 0x20
    int n28;                            // 0x28
    unsigned int n2C;                   // 0x2C
};
struct Object_140AD55F0_1
{
    unsigned int n00;                   // 0x00
    unsigned int n04;                   // 0x04
    char _unk0x08[0x18];
    int n20;                            // 0x20
    char _unk0x24[0x14];
    void* p38;                          // 0x38
};
struct Object_140AD55F0_2
{
    char _unk0x00[0x34];
    int n34;                            // 0x34
    char _unk0x38[0x8C];
    int nC4;                            // 0xC4
    int aC8[1];
};
struct Object_140AD55F0_3
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};

extern Object_140AD4E60_2 g_0000000145CEB260[];   // 0x0000000145CEB260
int sub_0000000140AD4E60(Object_140AD4E60*, unsigned int, int*, int*);   // 0x0000000140AD4E60
void sub_0000000140B07D00(int, int, int*);   // 0x0000000140B07D00

// 0x0000000140AD55F0
int sub_0000000140AD55F0(Object_140AD55F0_1* pArg1)
{
    Object_140AD55F0 tLocal1;
    tLocal1.p20 = (Object_140AD55F0_2*)pArg1->p38;
    tLocal1.n18 = 255;
    tLocal1.n14 = tLocal1.p20->nC4;
    tLocal1.n04 = tLocal1.p20->n34;
    tLocal1.n28 = pArg1->n20;
    tLocal1.n1C = 0;
    tLocal1.n10 = pArg1->n04;
    tLocal1.n00 = pArg1->n00;
    tLocal1.n0C = 0;
    for (; tLocal1.n0C < tLocal1.n28; ++tLocal1.n0C)
    {
        if (*(unsigned short*)((char*)&tLocal1 + 0) == *(unsigned short*)((char*)&tLocal1 + 16) && *(unsigned short*)((char*)&tLocal1 + 2) == *(unsigned short*)((char*)&tLocal1 + 18))
        {
            break;
        }
        tLocal1.n1C = 0;
        int aLocal2[4];
        sub_0000000140B07D00(tLocal1.n00, tLocal1.n10, (int*)aLocal2);
        aLocal2[0] = aLocal2[0] + tLocal1.n14 & 7;
        aLocal2[1] = aLocal2[1] + tLocal1.n14 & 7;
        aLocal2[2] = aLocal2[2] + tLocal1.n14 & 7;
        if (!sub_0000000140AD4E60((Object_140AD4E60*)pArg1, tLocal1.n00, (int*)aLocal2, &tLocal1.n08))
        {
            break;
        }
        if ((tLocal1.n08 + 4 & 7) == tLocal1.n18)
        {
            break;
        }
        tLocal1.n2C = tLocal1.n00;
        *(unsigned short*)((char*)&tLocal1 + 0) = (unsigned short)(*(unsigned short*)((char*)&tLocal1 + 0) + ((Object_140AD55F0_3*)g_0000000145CEB260)[tLocal1.n08].n00);
        *(unsigned short*)((char*)&tLocal1 + 2) = (unsigned short)(*(unsigned short*)((char*)&tLocal1 + 2) + ((Object_140AD55F0_3*)g_0000000145CEB260)[tLocal1.n08].n04);
        if (tLocal1.n08 != tLocal1.n18)
        {
            tLocal1.p20->aC8[tLocal1.n04] = tLocal1.n2C;
            ++tLocal1.n04;
            tLocal1.n1C = 1;
        }
        tLocal1.n18 = tLocal1.n08;
    }
    if (!tLocal1.n1C && tLocal1.n0C)
    {
        tLocal1.p20->aC8[tLocal1.n04] = tLocal1.n00;
        ++tLocal1.n04;
    }
    tLocal1.p20->n34 = tLocal1.n04;
    return tLocal1.p20->n34;
}
