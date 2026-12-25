// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern int g_0000000148A2DA8C;   // 0x0000000148A2DA8C
extern int g_0000000148A2DA94;   // 0x0000000148A2DA94
extern int g_0000000148A2DA98;   // 0x0000000148A2DA98
extern int g_0000000148A2DA9C;   // 0x0000000148A2DA9C
extern int g_0000000148A2DAA4;   // 0x0000000148A2DAA4
extern int g_0000000148A2DAA8;   // 0x0000000148A2DAA8
extern int g_0000000148A2DAAC;   // 0x0000000148A2DAAC
extern int g_0000000148A2DAB4;   // 0x0000000148A2DAB4
extern int g_0000000148A2DAB8;   // 0x0000000148A2DAB8
extern int g_0000000148A2DABC;   // 0x0000000148A2DABC
extern int g_0000000148A2DAC4;   // 0x0000000148A2DAC4
extern int g_0000000148A2DAC8;   // 0x0000000148A2DAC8
extern int g_0000000148A2DACC;   // 0x0000000148A2DACC
extern int g_0000000148A2DAD4;   // 0x0000000148A2DAD4
extern int g_0000000148A2DAD8;   // 0x0000000148A2DAD8
extern int g_0000000148A2DADC;   // 0x0000000148A2DADC
extern int g_0000000148A2DAE4;   // 0x0000000148A2DAE4
extern int g_0000000148A2DAE8;   // 0x0000000148A2DAE8
extern int g_0000000148A2DAEC;   // 0x0000000148A2DAEC
extern int g_0000000148A2DAF4;   // 0x0000000148A2DAF4
extern int g_0000000148A2DAF8;   // 0x0000000148A2DAF8
extern int g_0000000148A2DAFC;   // 0x0000000148A2DAFC
extern int g_0000000148A2DB04;   // 0x0000000148A2DB04
int sub_00000001443582B0(int);   // 0x00000001443582B0
int sub_00000001443582C0(int);   // 0x00000001443582C0

// 0x000000014435E300
void sub_000000014435E300(short* pArg1, short* pArg2)
{
    int nLocal1 = pArg1[15];
    int nLocal2 = pArg1[0];
    int nLocal3 = pArg1[13];
    int nLocal4 = pArg1[2];
    int nLocal5 = pArg1[11];
    int nLocal6 = pArg1[4];
    int nLocal7 = pArg1[9];
    int nLocal8 = pArg1[6];
    int nLocal9 = pArg1[7];
    int nLocal10 = pArg1[8];
    int nLocal11 = pArg1[5];
    int nLocal12 = pArg1[10];
    int nLocal13 = pArg1[3];
    int nLocal14 = pArg1[12];
    int nLocal15 = pArg1[1];
    int nLocal16 = pArg1[14];
    if (!(nLocal1 | nLocal2 | nLocal3 | nLocal4 | nLocal5 | nLocal6 | nLocal7 | nLocal8 | nLocal9 | nLocal10 | nLocal11 | nLocal12 | nLocal13 | nLocal14 | nLocal15 | nLocal16))
    {
        pArg2[15] = 0;
        pArg2[14] = 0;
        pArg2[13] = 0;
        pArg2[12] = 0;
        pArg2[11] = 0;
        pArg2[10] = 0;
        pArg2[9] = 0;
        pArg2[8] = 0;
        pArg2[7] = 0;
        pArg2[6] = 0;
        pArg2[5] = 0;
        pArg2[4] = 0;
        pArg2[3] = 0;
        pArg2[2] = 0;
        pArg2[1] = 0;
        pArg2[0] = 0;
        return;
    }
    int nLocal17 = nLocal1 * g_0000000148A2DA8C + nLocal2 * g_0000000148A2DB04;
    int nLocal18 = nLocal1 * g_0000000148A2DB04 - nLocal2 * g_0000000148A2DA8C;
    int nLocal19 = nLocal3 * g_0000000148A2DA9C + nLocal4 * g_0000000148A2DAF4;
    int nLocal20 = nLocal3 * g_0000000148A2DAF4 - nLocal4 * g_0000000148A2DA9C;
    int nLocal21 = nLocal5 * g_0000000148A2DAAC + nLocal6 * g_0000000148A2DAE4;
    int nLocal22 = nLocal5 * g_0000000148A2DAE4 - nLocal6 * g_0000000148A2DAAC;
    int nLocal23 = nLocal7 * g_0000000148A2DABC + nLocal8 * g_0000000148A2DAD4;
    int nLocal24 = nLocal7 * g_0000000148A2DAD4 - nLocal8 * g_0000000148A2DABC;
    int nLocal25 = nLocal9 * g_0000000148A2DACC + nLocal10 * g_0000000148A2DAC4;
    int nLocal26 = nLocal9 * g_0000000148A2DAC4 - nLocal10 * g_0000000148A2DACC;
    int nLocal27 = nLocal11 * g_0000000148A2DADC + nLocal12 * g_0000000148A2DAB4;
    int nLocal28 = nLocal11 * g_0000000148A2DAB4 - nLocal12 * g_0000000148A2DADC;
    int nLocal29 = nLocal13 * g_0000000148A2DAEC + nLocal14 * g_0000000148A2DAA4;
    int nLocal30 = nLocal13 * g_0000000148A2DAA4 - nLocal14 * g_0000000148A2DAEC;
    int nLocal31 = nLocal15 * g_0000000148A2DAFC + nLocal16 * g_0000000148A2DA94;
    int nLocal32 = nLocal15 * g_0000000148A2DA94 - nLocal16 * g_0000000148A2DAFC;
    nLocal1 = sub_00000001443582B0(sub_00000001443582C0(nLocal17 + nLocal25));
    nLocal2 = sub_00000001443582B0(sub_00000001443582C0(nLocal18 + nLocal26));
    nLocal3 = sub_00000001443582B0(sub_00000001443582C0(nLocal19 + nLocal27));
    nLocal4 = sub_00000001443582B0(sub_00000001443582C0(nLocal20 + nLocal28));
    nLocal5 = sub_00000001443582B0(sub_00000001443582C0(nLocal21 + nLocal29));
    nLocal6 = sub_00000001443582B0(sub_00000001443582C0(nLocal22 + nLocal30));
    nLocal7 = sub_00000001443582B0(sub_00000001443582C0(nLocal23 + nLocal31));
    nLocal8 = sub_00000001443582B0(sub_00000001443582C0(nLocal24 + nLocal32));
    nLocal9 = sub_00000001443582B0(sub_00000001443582C0(nLocal17 - nLocal25));
    nLocal10 = sub_00000001443582B0(sub_00000001443582C0(nLocal18 - nLocal26));
    nLocal11 = sub_00000001443582B0(sub_00000001443582C0(nLocal19 - nLocal27));
    nLocal12 = sub_00000001443582B0(sub_00000001443582C0(nLocal20 - nLocal28));
    nLocal13 = sub_00000001443582B0(sub_00000001443582C0(nLocal21 - nLocal29));
    nLocal14 = sub_00000001443582B0(sub_00000001443582C0(nLocal22 - nLocal30));
    nLocal15 = sub_00000001443582B0(sub_00000001443582C0(nLocal23 - nLocal31));
    nLocal16 = sub_00000001443582B0(sub_00000001443582C0(nLocal24 - nLocal32));
    nLocal17 = nLocal1;
    nLocal18 = nLocal2;
    nLocal19 = nLocal3;
    nLocal20 = nLocal4;
    nLocal21 = nLocal5;
    nLocal22 = nLocal6;
    nLocal23 = nLocal7;
    nLocal24 = nLocal8;
    nLocal25 = nLocal9 * g_0000000148A2DA98 + nLocal10 * g_0000000148A2DAF8;
    nLocal26 = nLocal9 * g_0000000148A2DAF8 - nLocal10 * g_0000000148A2DA98;
    nLocal27 = nLocal11 * g_0000000148A2DAD8 + nLocal12 * g_0000000148A2DAB8;
    nLocal28 = nLocal11 * g_0000000148A2DAB8 - nLocal12 * g_0000000148A2DAD8;
    nLocal29 = -nLocal13 * g_0000000148A2DAF8 + nLocal14 * g_0000000148A2DA98;
    nLocal30 = nLocal13 * g_0000000148A2DA98 + nLocal14 * g_0000000148A2DAF8;
    nLocal31 = -nLocal15 * g_0000000148A2DAB8 + nLocal16 * g_0000000148A2DAD8;
    nLocal32 = nLocal15 * g_0000000148A2DAD8 + nLocal16 * g_0000000148A2DAB8;
    nLocal1 = sub_00000001443582B0(nLocal17 + nLocal21);
    nLocal2 = sub_00000001443582B0(nLocal18 + nLocal22);
    nLocal3 = sub_00000001443582B0(nLocal19 + nLocal23);
    nLocal4 = sub_00000001443582B0(nLocal20 + nLocal24);
    nLocal5 = sub_00000001443582B0(nLocal17 - nLocal21);
    nLocal6 = sub_00000001443582B0(nLocal18 - nLocal22);
    nLocal7 = sub_00000001443582B0(nLocal19 - nLocal23);
    nLocal8 = sub_00000001443582B0(nLocal20 - nLocal24);
    nLocal9 = sub_00000001443582B0(sub_00000001443582C0(nLocal25 + nLocal29));
    nLocal10 = sub_00000001443582B0(sub_00000001443582C0(nLocal26 + nLocal30));
    nLocal11 = sub_00000001443582B0(sub_00000001443582C0(nLocal27 + nLocal31));
    nLocal12 = sub_00000001443582B0(sub_00000001443582C0(nLocal28 + nLocal32));
    nLocal13 = sub_00000001443582B0(sub_00000001443582C0(nLocal25 - nLocal29));
    nLocal14 = sub_00000001443582B0(sub_00000001443582C0(nLocal26 - nLocal30));
    nLocal15 = sub_00000001443582B0(sub_00000001443582C0(nLocal27 - nLocal31));
    nLocal16 = sub_00000001443582B0(sub_00000001443582C0(nLocal28 - nLocal32));
    nLocal17 = nLocal1;
    nLocal18 = nLocal2;
    nLocal19 = nLocal3;
    nLocal20 = nLocal4;
    nLocal21 = nLocal5 * g_0000000148A2DAA8 + nLocal6 * g_0000000148A2DAE8;
    nLocal22 = nLocal5 * g_0000000148A2DAE8 - nLocal6 * g_0000000148A2DAA8;
    nLocal23 = -nLocal7 * g_0000000148A2DAE8 + nLocal8 * g_0000000148A2DAA8;
    nLocal24 = nLocal7 * g_0000000148A2DAA8 + nLocal8 * g_0000000148A2DAE8;
    nLocal25 = nLocal9;
    nLocal26 = nLocal10;
    nLocal27 = nLocal11;
    nLocal28 = nLocal12;
    nLocal29 = nLocal13 * g_0000000148A2DAA8 + nLocal14 * g_0000000148A2DAE8;
    nLocal30 = nLocal13 * g_0000000148A2DAE8 - nLocal14 * g_0000000148A2DAA8;
    nLocal31 = -nLocal15 * g_0000000148A2DAE8 + nLocal16 * g_0000000148A2DAA8;
    nLocal32 = nLocal15 * g_0000000148A2DAA8 + nLocal16 * g_0000000148A2DAE8;
    nLocal1 = sub_00000001443582B0(nLocal17 + nLocal19);
    nLocal2 = sub_00000001443582B0(nLocal18 + nLocal20);
    nLocal3 = sub_00000001443582B0(nLocal17 - nLocal19);
    nLocal4 = sub_00000001443582B0(nLocal18 - nLocal20);
    nLocal5 = sub_00000001443582B0(sub_00000001443582C0(nLocal21 + nLocal23));
    nLocal6 = sub_00000001443582B0(sub_00000001443582C0(nLocal22 + nLocal24));
    nLocal7 = sub_00000001443582B0(sub_00000001443582C0(nLocal21 - nLocal23));
    nLocal8 = sub_00000001443582B0(sub_00000001443582C0(nLocal22 - nLocal24));
    nLocal9 = sub_00000001443582B0(nLocal25 + nLocal27);
    nLocal10 = sub_00000001443582B0(nLocal26 + nLocal28);
    nLocal11 = sub_00000001443582B0(nLocal25 - nLocal27);
    nLocal12 = sub_00000001443582B0(nLocal26 - nLocal28);
    nLocal13 = sub_00000001443582B0(sub_00000001443582C0(nLocal29 + nLocal31));
    nLocal14 = sub_00000001443582B0(sub_00000001443582C0(nLocal30 + nLocal32));
    nLocal15 = sub_00000001443582B0(sub_00000001443582C0(nLocal29 - nLocal31));
    nLocal16 = sub_00000001443582B0(sub_00000001443582C0(nLocal30 - nLocal32));
    nLocal19 = -g_0000000148A2DAC8 * (nLocal3 + nLocal4);
    nLocal20 = g_0000000148A2DAC8 * (nLocal3 - nLocal4);
    nLocal23 = g_0000000148A2DAC8 * (nLocal7 + nLocal8);
    nLocal24 = g_0000000148A2DAC8 * (-nLocal7 + nLocal8);
    nLocal27 = g_0000000148A2DAC8 * (nLocal11 + nLocal12);
    nLocal28 = g_0000000148A2DAC8 * (-nLocal11 + nLocal12);
    nLocal31 = -g_0000000148A2DAC8 * (nLocal15 + nLocal16);
    nLocal32 = g_0000000148A2DAC8 * (nLocal15 - nLocal16);
    nLocal3 = sub_00000001443582B0(sub_00000001443582C0(nLocal19));
    nLocal4 = sub_00000001443582B0(sub_00000001443582C0(nLocal20));
    nLocal7 = sub_00000001443582B0(sub_00000001443582C0(nLocal23));
    nLocal8 = sub_00000001443582B0(sub_00000001443582C0(nLocal24));
    nLocal11 = sub_00000001443582B0(sub_00000001443582C0(nLocal27));
    nLocal12 = sub_00000001443582B0(sub_00000001443582C0(nLocal28));
    nLocal15 = sub_00000001443582B0(sub_00000001443582C0(nLocal31));
    nLocal16 = sub_00000001443582B0(sub_00000001443582C0(nLocal32));
    pArg2[0] = sub_00000001443582B0(nLocal1);
    pArg2[1] = sub_00000001443582B0(-nLocal9);
    pArg2[2] = sub_00000001443582B0(nLocal13);
    pArg2[3] = sub_00000001443582B0(-nLocal5);
    pArg2[4] = sub_00000001443582B0(nLocal7);
    pArg2[5] = sub_00000001443582B0(nLocal15);
    pArg2[6] = sub_00000001443582B0(nLocal11);
    pArg2[7] = sub_00000001443582B0(nLocal3);
    pArg2[8] = sub_00000001443582B0(nLocal4);
    pArg2[9] = sub_00000001443582B0(nLocal12);
    pArg2[10] = sub_00000001443582B0(nLocal16);
    pArg2[11] = sub_00000001443582B0(nLocal8);
    pArg2[12] = sub_00000001443582B0(nLocal6);
    pArg2[13] = sub_00000001443582B0(-nLocal14);
    pArg2[14] = sub_00000001443582B0(nLocal10);
    pArg2[15] = sub_00000001443582B0(-nLocal2);
}
