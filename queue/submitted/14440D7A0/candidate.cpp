// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern int g_0000000148A41A84;   // 0x0000000148A41A84
extern int g_0000000148A41A8C;   // 0x0000000148A41A8C
extern int g_0000000148A41A90;   // 0x0000000148A41A90
extern int g_0000000148A41A94;   // 0x0000000148A41A94
extern int g_0000000148A41A9C;   // 0x0000000148A41A9C
extern int g_0000000148A41AA0;   // 0x0000000148A41AA0
extern int g_0000000148A41AA4;   // 0x0000000148A41AA4
extern int g_0000000148A41AAC;   // 0x0000000148A41AAC
extern int g_0000000148A41AB0;   // 0x0000000148A41AB0
extern int g_0000000148A41AB4;   // 0x0000000148A41AB4
extern int g_0000000148A41ABC;   // 0x0000000148A41ABC
extern int g_0000000148A41AC0;   // 0x0000000148A41AC0
extern int g_0000000148A41AC4;   // 0x0000000148A41AC4
extern int g_0000000148A41ACC;   // 0x0000000148A41ACC
extern int g_0000000148A41AD0;   // 0x0000000148A41AD0
extern int g_0000000148A41AD4;   // 0x0000000148A41AD4
extern int g_0000000148A41ADC;   // 0x0000000148A41ADC
extern int g_0000000148A41AE0;   // 0x0000000148A41AE0
extern int g_0000000148A41AE4;   // 0x0000000148A41AE4
extern int g_0000000148A41AEC;   // 0x0000000148A41AEC
extern int g_0000000148A41AF0;   // 0x0000000148A41AF0
extern int g_0000000148A41AF4;   // 0x0000000148A41AF4
extern int g_0000000148A41AFC;   // 0x0000000148A41AFC
int sub_000000014440BAF0(int);   // 0x000000014440BAF0
// iblis: differs its result is read at the size this caller uses

// 0x000000014440D7A0
void sub_000000014440D7A0(short* pArg1, short* pArg2)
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
    int nLocal17 = nLocal1 * g_0000000148A41A84 + nLocal2 * g_0000000148A41AFC;
    int nLocal18 = nLocal1 * g_0000000148A41AFC - nLocal2 * g_0000000148A41A84;
    int nLocal19 = nLocal3 * g_0000000148A41A94 + nLocal4 * g_0000000148A41AEC;
    int nLocal20 = nLocal3 * g_0000000148A41AEC - nLocal4 * g_0000000148A41A94;
    int nLocal21 = nLocal5 * g_0000000148A41AA4 + nLocal6 * g_0000000148A41ADC;
    int nLocal22 = nLocal5 * g_0000000148A41ADC - nLocal6 * g_0000000148A41AA4;
    int nLocal23 = nLocal7 * g_0000000148A41AB4 + nLocal8 * g_0000000148A41ACC;
    int nLocal24 = nLocal7 * g_0000000148A41ACC - nLocal8 * g_0000000148A41AB4;
    int nLocal25 = nLocal9 * g_0000000148A41AC4 + nLocal10 * g_0000000148A41ABC;
    int nLocal26 = nLocal9 * g_0000000148A41ABC - nLocal10 * g_0000000148A41AC4;
    int nLocal27 = nLocal11 * g_0000000148A41AD4 + nLocal12 * g_0000000148A41AAC;
    int nLocal28 = nLocal11 * g_0000000148A41AAC - nLocal12 * g_0000000148A41AD4;
    int nLocal29 = nLocal13 * g_0000000148A41AE4 + nLocal14 * g_0000000148A41A9C;
    int nLocal30 = nLocal13 * g_0000000148A41A9C - nLocal14 * g_0000000148A41AE4;
    int nLocal31 = nLocal15 * g_0000000148A41AF4 + nLocal16 * g_0000000148A41A8C;
    int nLocal32 = nLocal15 * g_0000000148A41A8C - nLocal16 * g_0000000148A41AF4;
    nLocal1 = sub_000000014440BAF0(nLocal17 + nLocal25);
    nLocal2 = sub_000000014440BAF0(nLocal18 + nLocal26);
    nLocal3 = sub_000000014440BAF0(nLocal19 + nLocal27);
    nLocal4 = sub_000000014440BAF0(nLocal20 + nLocal28);
    nLocal5 = sub_000000014440BAF0(nLocal21 + nLocal29);
    nLocal6 = sub_000000014440BAF0(nLocal22 + nLocal30);
    nLocal7 = sub_000000014440BAF0(nLocal23 + nLocal31);
    nLocal8 = sub_000000014440BAF0(nLocal24 + nLocal32);
    nLocal9 = sub_000000014440BAF0(nLocal17 - nLocal25);
    nLocal10 = sub_000000014440BAF0(nLocal18 - nLocal26);
    nLocal11 = sub_000000014440BAF0(nLocal19 - nLocal27);
    nLocal12 = sub_000000014440BAF0(nLocal20 - nLocal28);
    nLocal13 = sub_000000014440BAF0(nLocal21 - nLocal29);
    nLocal14 = sub_000000014440BAF0(nLocal22 - nLocal30);
    nLocal15 = sub_000000014440BAF0(nLocal23 - nLocal31);
    nLocal16 = sub_000000014440BAF0(nLocal24 - nLocal32);
    nLocal17 = nLocal1;
    nLocal18 = nLocal2;
    nLocal19 = nLocal3;
    nLocal20 = nLocal4;
    nLocal21 = nLocal5;
    nLocal22 = nLocal6;
    nLocal23 = nLocal7;
    nLocal24 = nLocal8;
    nLocal25 = nLocal9 * g_0000000148A41A90 + nLocal10 * g_0000000148A41AF0;
    nLocal26 = nLocal9 * g_0000000148A41AF0 - nLocal10 * g_0000000148A41A90;
    nLocal27 = nLocal11 * g_0000000148A41AD0 + nLocal12 * g_0000000148A41AB0;
    nLocal28 = nLocal11 * g_0000000148A41AB0 - nLocal12 * g_0000000148A41AD0;
    nLocal29 = -nLocal13 * g_0000000148A41AF0 + nLocal14 * g_0000000148A41A90;
    nLocal30 = nLocal13 * g_0000000148A41A90 + nLocal14 * g_0000000148A41AF0;
    nLocal31 = -nLocal15 * g_0000000148A41AB0 + nLocal16 * g_0000000148A41AD0;
    nLocal32 = nLocal15 * g_0000000148A41AD0 + nLocal16 * g_0000000148A41AB0;
    nLocal1 = nLocal17 + nLocal21;
    nLocal2 = nLocal18 + nLocal22;
    nLocal3 = nLocal19 + nLocal23;
    nLocal4 = nLocal20 + nLocal24;
    nLocal5 = nLocal17 - nLocal21;
    nLocal6 = nLocal18 - nLocal22;
    nLocal7 = nLocal19 - nLocal23;
    nLocal8 = nLocal20 - nLocal24;
    nLocal9 = sub_000000014440BAF0(nLocal25 + nLocal29);
    nLocal10 = sub_000000014440BAF0(nLocal26 + nLocal30);
    nLocal11 = sub_000000014440BAF0(nLocal27 + nLocal31);
    nLocal12 = sub_000000014440BAF0(nLocal28 + nLocal32);
    nLocal13 = sub_000000014440BAF0(nLocal25 - nLocal29);
    nLocal14 = sub_000000014440BAF0(nLocal26 - nLocal30);
    nLocal15 = sub_000000014440BAF0(nLocal27 - nLocal31);
    nLocal16 = sub_000000014440BAF0(nLocal28 - nLocal32);
    nLocal17 = nLocal1;
    nLocal18 = nLocal2;
    nLocal19 = nLocal3;
    nLocal20 = nLocal4;
    nLocal21 = nLocal5 * g_0000000148A41AA0 + nLocal6 * g_0000000148A41AE0;
    nLocal22 = nLocal5 * g_0000000148A41AE0 - nLocal6 * g_0000000148A41AA0;
    nLocal23 = -nLocal7 * g_0000000148A41AE0 + nLocal8 * g_0000000148A41AA0;
    nLocal24 = nLocal7 * g_0000000148A41AA0 + nLocal8 * g_0000000148A41AE0;
    nLocal25 = nLocal9;
    nLocal26 = nLocal10;
    nLocal27 = nLocal11;
    nLocal28 = nLocal12;
    nLocal29 = nLocal13 * g_0000000148A41AA0 + nLocal14 * g_0000000148A41AE0;
    nLocal30 = nLocal13 * g_0000000148A41AE0 - nLocal14 * g_0000000148A41AA0;
    nLocal31 = -nLocal15 * g_0000000148A41AE0 + nLocal16 * g_0000000148A41AA0;
    nLocal32 = nLocal15 * g_0000000148A41AA0 + nLocal16 * g_0000000148A41AE0;
    nLocal1 = nLocal17 + nLocal19;
    nLocal2 = nLocal18 + nLocal20;
    nLocal3 = nLocal17 - nLocal19;
    nLocal4 = nLocal18 - nLocal20;
    nLocal5 = sub_000000014440BAF0(nLocal21 + nLocal23);
    nLocal6 = sub_000000014440BAF0(nLocal22 + nLocal24);
    nLocal7 = sub_000000014440BAF0(nLocal21 - nLocal23);
    nLocal8 = sub_000000014440BAF0(nLocal22 - nLocal24);
    nLocal9 = nLocal25 + nLocal27;
    nLocal10 = nLocal26 + nLocal28;
    nLocal11 = nLocal25 - nLocal27;
    nLocal12 = nLocal26 - nLocal28;
    nLocal13 = sub_000000014440BAF0(nLocal29 + nLocal31);
    nLocal14 = sub_000000014440BAF0(nLocal30 + nLocal32);
    nLocal15 = sub_000000014440BAF0(nLocal29 - nLocal31);
    nLocal16 = sub_000000014440BAF0(nLocal30 - nLocal32);
    nLocal19 = -g_0000000148A41AC0 * (nLocal3 + nLocal4);
    nLocal20 = g_0000000148A41AC0 * (nLocal3 - nLocal4);
    nLocal23 = g_0000000148A41AC0 * (nLocal7 + nLocal8);
    nLocal24 = g_0000000148A41AC0 * (-nLocal7 + nLocal8);
    nLocal27 = g_0000000148A41AC0 * (nLocal11 + nLocal12);
    nLocal28 = g_0000000148A41AC0 * (-nLocal11 + nLocal12);
    nLocal31 = -g_0000000148A41AC0 * (nLocal15 + nLocal16);
    nLocal32 = g_0000000148A41AC0 * (nLocal15 - nLocal16);
    nLocal3 = sub_000000014440BAF0(nLocal19);
    nLocal4 = sub_000000014440BAF0(nLocal20);
    nLocal7 = sub_000000014440BAF0(nLocal23);
    nLocal8 = sub_000000014440BAF0(nLocal24);
    nLocal11 = sub_000000014440BAF0(nLocal27);
    nLocal12 = sub_000000014440BAF0(nLocal28);
    nLocal15 = sub_000000014440BAF0(nLocal31);
    nLocal16 = sub_000000014440BAF0(nLocal32);
    pArg2[0] = (short)nLocal1;
    pArg2[1] = (short)(-nLocal9);
    pArg2[2] = (short)nLocal13;
    pArg2[3] = (short)(-nLocal5);
    pArg2[4] = (short)nLocal7;
    pArg2[5] = (short)nLocal15;
    pArg2[6] = (short)nLocal11;
    pArg2[7] = (short)nLocal3;
    pArg2[8] = (short)nLocal4;
    pArg2[9] = (short)nLocal12;
    pArg2[10] = (short)nLocal16;
    pArg2[11] = (short)nLocal8;
    pArg2[12] = (short)nLocal6;
    pArg2[13] = (short)(-nLocal14);
    pArg2[14] = (short)nLocal10;
    pArg2[15] = (short)(-nLocal2);
}
