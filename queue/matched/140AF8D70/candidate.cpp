// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140AF8D70;
struct UNIT;
struct Object_140AF8D70
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    char _unk0x14[0x4];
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
    bool b44;                               // 0x44
    char _unk0x45[0x7];
    int n4C;                                // 0x4C
    char _unk0x50[0x4];
    int n54;                                // 0x54
    char _unk0x58[0x10];
    int n68;                                // 0x68
    int n6C;                                // 0x6C
    int n70;                                // 0x70
};

void* sub_000000014040F460(int, int, int, void*, int);   // 0x000000014040F460
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int sub_00000001409D6A30(void*, int);   // 0x00000001409D6A30
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
bool sub_0000000140AFF8A0(unsigned char, int);   // 0x0000000140AFF8A0

// 0x0000000140AF8D70
void sub_0000000140AF8D70(Object_140AF8D70* pArg1, UNIT* pArg2, int nArg3)
{
    int nLocal1 = StatsGetCurrentStat(pArg2, 48, 0) << nArg3;
    int nLocal2 = pArg1->n0C;
    pArg1->n0C = nLocal2 + nLocal1;
    int nLocal3 = StatsGetCurrentStat(pArg2, 49, 0) << nArg3;
    int nLocal4 = pArg1->n10;
    pArg1->n10 = nLocal4 + nLocal3;
    int nLocal5 = StatsGetCurrentStat(pArg2, 50, 0) << nArg3;
    int nLocal6 = pArg1->n18;
    pArg1->n18 = nLocal6 + nLocal5;
    int nLocal7 = StatsGetCurrentStat(pArg2, 51, 0) << nArg3;
    int nLocal8 = pArg1->n1C;
    pArg1->n1C = nLocal8 + nLocal7;
    int nLocal9 = StatsGetCurrentStat(pArg2, 52, 0) << nArg3;
    int nLocal10 = pArg1->n20;
    pArg1->n20 = nLocal10 + nLocal9;
    int nLocal11 = StatsGetCurrentStat(pArg2, 53, 0) << nArg3;
    int nLocal12 = pArg1->n24;
    pArg1->n24 = nLocal12 + nLocal11;
    int nLocal13 = StatsGetCurrentStat(pArg2, 54, 0) << nArg3;
    int nLocal14 = pArg1->n28;
    pArg1->n28 = nLocal14 + nLocal13;
    int nLocal15 = StatsGetCurrentStat(pArg2, 55, 0) << nArg3;
    int nLocal16 = pArg1->n2C;
    pArg1->n2C = nLocal16 + nLocal15;
    int nLocal17 = StatsGetCurrentStat(pArg2, 56, 0);
    int nLocal18 = pArg1->n30;
    pArg1->n30 = nLocal18 + nLocal17;
    pArg1->b44 = sub_0000000140AFF8A0(UnitGetGameVersion((UNIT const*)pArg2), 2);
    int nLocal19 = StatsGetCurrentStat(pArg2, 57, 0);
    int nLocal20 = pArg1->n34;
    pArg1->n34 = nLocal20 + nLocal19;
    int nLocal21 = StatsGetCurrentStat(pArg2, 58, 0);
    int nLocal22 = pArg1->n38;
    pArg1->n38 = nLocal22 + nLocal21;
    int nLocal23 = StatsGetCurrentStat(pArg2, 101, 0);
    if (nLocal23 > 0)
        pArg1->n3C += nLocal23;
    else
    {
        int nLocal24 = StatsGetCurrentStat(pArg2, 59, 0);
        int nLocal25 = pArg1->n3C;
        pArg1->n3C = nLocal25 + nLocal24;
        int nLocal26 = StatsGetCurrentStat(pArg2, 326, 0);
        int nLocal27 = pArg1->n40;
        pArg1->n40 = nLocal27 + nLocal26;
    }
    int nLocal28 = StatsGetCurrentStat(pArg2, 60, 0);
    int nLocal29 = pArg1->n4C;
    pArg1->n4C = nLocal29 + nLocal28;
    int nLocal30 = StatsGetCurrentStat(pArg2, 62, 0);
    int nLocal31 = pArg1->n54;
    pArg1->n54 = nLocal31 + nLocal30;
    int nLocal32 = StatsGetCurrentStat(pArg2, 316, 0);
    int nLocal33 = pArg1->n68;
    pArg1->n68 = nLocal33 + nLocal32;
    int nLocal34 = StatsGetCurrentStat(pArg2, 317, 0);
    int nLocal35 = pArg1->n6C;
    pArg1->n6C = nLocal35 + nLocal34;
    int nLocal36 = StatsGetCurrentStat(pArg2, 315, 0);
    int nLocal37 = pArg1->n70;
    pArg1->n70 = nLocal37 + nLocal36;
    int nLocal38 = sub_00000001409D6A30(pArg2, 1);
    int nLocal39 = pArg1->n0C;
    int nLocal40 = (int)sub_000000014040F460(nLocal39, nLocal38, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp", 0xA36);
    int nLocal41 = pArg1->n0C;
    pArg1->n0C = nLocal41 + nLocal40;
    int nLocal42 = sub_00000001409D6A30(pArg2, 1);
    int nLocal43 = pArg1->n10;
    int nLocal44 = (int)sub_000000014040F460(nLocal43, nLocal42, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp", 0xA37);
    int nLocal45 = pArg1->n10;
    pArg1->n10 = nLocal45 + nLocal44;
    int nLocal46 = sub_00000001409D6A30(pArg2, 2);
    int nLocal47 = pArg1->n18;
    int nLocal48 = (int)sub_000000014040F460(nLocal47, nLocal46, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp", 0xA38);
    int nLocal49 = pArg1->n18;
    pArg1->n18 = nLocal49 + nLocal48;
    int nLocal50 = sub_00000001409D6A30(pArg2, 2);
    int nLocal51 = pArg1->n1C;
    int nLocal52 = (int)sub_000000014040F460(nLocal51, nLocal50, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp", 0xA39);
    int nLocal53 = pArg1->n1C;
    pArg1->n1C = nLocal53 + nLocal52;
    int nLocal54 = sub_00000001409D6A30(pArg2, 3);
    int nLocal55 = pArg1->n20;
    int nLocal56 = (int)sub_000000014040F460(nLocal55, nLocal54, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp", 0xA3A);
    int nLocal57 = pArg1->n20;
    pArg1->n20 = nLocal57 + nLocal56;
    int nLocal58 = sub_00000001409D6A30(pArg2, 3);
    int nLocal59 = pArg1->n24;
    int nLocal60 = (int)sub_000000014040F460(nLocal59, nLocal58, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp", 0xA3B);
    int nLocal61 = pArg1->n24;
    pArg1->n24 = nLocal61 + nLocal60;
    int nLocal62 = sub_00000001409D6A30(pArg2, 4);
    int nLocal63 = pArg1->n28;
    int nLocal64 = (int)sub_000000014040F460(nLocal63, nLocal62, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp", 0xA3C);
    int nLocal65 = pArg1->n28;
    pArg1->n28 = nLocal65 + nLocal64;
    int nLocal66 = sub_00000001409D6A30(pArg2, 4);
    int nLocal67 = pArg1->n2C;
    int nLocal68 = (int)sub_000000014040F460(nLocal67, nLocal66, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp", 0xA3D);
    int nLocal69 = pArg1->n2C;
    pArg1->n2C = nLocal69 + nLocal68;
    int nLocal70 = sub_00000001409D6A30(pArg2, 5);
    int nLocal71 = pArg1->n34;
    int nLocal72 = (int)sub_000000014040F460(nLocal71, nLocal70, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp", 0xA3E);
    int nLocal73 = pArg1->n34;
    pArg1->n34 = nLocal73 + nLocal72;
    int nLocal74 = sub_00000001409D6A30(pArg2, 5);
    int nLocal75 = pArg1->n38;
    int nLocal76 = (int)sub_000000014040F460(nLocal75, nLocal74, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp", 0xA3F);
    int nLocal77 = pArg1->n38;
    pArg1->n38 = nLocal77 + nLocal76;
}
