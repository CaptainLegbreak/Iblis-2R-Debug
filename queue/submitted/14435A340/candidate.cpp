// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern int g_0000000148A2DA8C;   // 0x0000000148A2DA8C
extern int g_0000000148A2DA90;   // 0x0000000148A2DA90
extern int g_0000000148A2DA94;   // 0x0000000148A2DA94
extern int g_0000000148A2DA98;   // 0x0000000148A2DA98
extern int g_0000000148A2DA9C;   // 0x0000000148A2DA9C
extern int g_0000000148A2DAA0;   // 0x0000000148A2DAA0
extern int g_0000000148A2DAA4;   // 0x0000000148A2DAA4
extern int g_0000000148A2DAA8;   // 0x0000000148A2DAA8
extern int g_0000000148A2DAAC;   // 0x0000000148A2DAAC
extern int g_0000000148A2DAB0;   // 0x0000000148A2DAB0
extern int g_0000000148A2DAB4;   // 0x0000000148A2DAB4
extern int g_0000000148A2DAB8;   // 0x0000000148A2DAB8
extern int g_0000000148A2DABC;   // 0x0000000148A2DABC
extern int g_0000000148A2DAC0;   // 0x0000000148A2DAC0
extern int g_0000000148A2DAC4;   // 0x0000000148A2DAC4
extern int g_0000000148A2DAC8;   // 0x0000000148A2DAC8
extern int g_0000000148A2DACC;   // 0x0000000148A2DACC
extern int g_0000000148A2DAD0;   // 0x0000000148A2DAD0
extern int g_0000000148A2DAD4;   // 0x0000000148A2DAD4
extern int g_0000000148A2DAD8;   // 0x0000000148A2DAD8
extern int g_0000000148A2DADC;   // 0x0000000148A2DADC
extern int g_0000000148A2DAE0;   // 0x0000000148A2DAE0
extern int g_0000000148A2DAE4;   // 0x0000000148A2DAE4
extern int g_0000000148A2DAE8;   // 0x0000000148A2DAE8
extern int g_0000000148A2DAEC;   // 0x0000000148A2DAEC
extern int g_0000000148A2DAF0;   // 0x0000000148A2DAF0
extern int g_0000000148A2DAF4;   // 0x0000000148A2DAF4
extern int g_0000000148A2DAF8;   // 0x0000000148A2DAF8
extern int g_0000000148A2DAFC;   // 0x0000000148A2DAFC
extern int g_0000000148A2DB00;   // 0x0000000148A2DB00
extern int g_0000000148A2DB04;   // 0x0000000148A2DB04
int sub_00000001443582B0(int);   // 0x00000001443582B0
int sub_00000001443582C0(int);   // 0x00000001443582C0

// 0x000000014435A340
void sub_000000014435A340(void* pArg1, void* pArg2)
{
    unsigned short aLocal1[32];
    aLocal1[0] = ((unsigned short*)pArg1)[0];
    aLocal1[1] = ((unsigned short*)pArg1)[16];
    aLocal1[2] = ((unsigned short*)pArg1)[8];
    aLocal1[3] = ((unsigned short*)pArg1)[24];
    aLocal1[4] = ((unsigned short*)pArg1)[4];
    aLocal1[5] = ((unsigned short*)pArg1)[20];
    aLocal1[6] = ((unsigned short*)pArg1)[12];
    aLocal1[7] = ((unsigned short*)pArg1)[28];
    aLocal1[8] = ((unsigned short*)pArg1)[2];
    aLocal1[9] = ((unsigned short*)pArg1)[18];
    aLocal1[10] = ((unsigned short*)pArg1)[10];
    aLocal1[11] = ((unsigned short*)pArg1)[26];
    aLocal1[12] = ((unsigned short*)pArg1)[6];
    aLocal1[13] = ((unsigned short*)pArg1)[22];
    aLocal1[14] = ((unsigned short*)pArg1)[14];
    aLocal1[15] = ((unsigned short*)pArg1)[30];
    int nLocal2 = (short)((unsigned short*)pArg1)[1] * g_0000000148A2DB04 - (short)((unsigned short*)pArg1)[31] * g_0000000148A2DA8C;
    int nLocal3 = (short)((unsigned short*)pArg1)[1] * g_0000000148A2DA8C + (short)((unsigned short*)pArg1)[31] * g_0000000148A2DB04;
    aLocal1[16] = (unsigned short)sub_00000001443582B0(sub_00000001443582C0(nLocal2));
    aLocal1[31] = (unsigned short)sub_00000001443582B0(sub_00000001443582C0(nLocal3));
    nLocal2 = (short)((unsigned short*)pArg1)[17] * g_0000000148A2DAC4 - (short)((unsigned short*)pArg1)[15] * g_0000000148A2DACC;
    nLocal3 = (short)((unsigned short*)pArg1)[17] * g_0000000148A2DACC + (short)((unsigned short*)pArg1)[15] * g_0000000148A2DAC4;
    aLocal1[17] = (unsigned short)sub_00000001443582B0(sub_00000001443582C0(nLocal2));
    aLocal1[30] = (unsigned short)sub_00000001443582B0(sub_00000001443582C0(nLocal3));
    nLocal2 = (short)((unsigned short*)pArg1)[9] * g_0000000148A2DAE4 - (short)((unsigned short*)pArg1)[23] * g_0000000148A2DAAC;
    nLocal3 = (short)((unsigned short*)pArg1)[9] * g_0000000148A2DAAC + (short)((unsigned short*)pArg1)[23] * g_0000000148A2DAE4;
    aLocal1[18] = (unsigned short)sub_00000001443582B0(sub_00000001443582C0(nLocal2));
    aLocal1[29] = (unsigned short)sub_00000001443582B0(sub_00000001443582C0(nLocal3));
    nLocal2 = (short)((unsigned short*)pArg1)[25] * g_0000000148A2DAA4 - (short)((unsigned short*)pArg1)[7] * g_0000000148A2DAEC;
    nLocal3 = (short)((unsigned short*)pArg1)[25] * g_0000000148A2DAEC + (short)((unsigned short*)pArg1)[7] * g_0000000148A2DAA4;
    aLocal1[19] = (unsigned short)sub_00000001443582B0(sub_00000001443582C0(nLocal2));
    aLocal1[28] = (unsigned short)sub_00000001443582B0(sub_00000001443582C0(nLocal3));
    nLocal2 = (short)((unsigned short*)pArg1)[5] * g_0000000148A2DAF4 - (short)((unsigned short*)pArg1)[27] * g_0000000148A2DA9C;
    nLocal3 = (short)((unsigned short*)pArg1)[5] * g_0000000148A2DA9C + (short)((unsigned short*)pArg1)[27] * g_0000000148A2DAF4;
    aLocal1[20] = (unsigned short)sub_00000001443582B0(sub_00000001443582C0(nLocal2));
    aLocal1[27] = (unsigned short)sub_00000001443582B0(sub_00000001443582C0(nLocal3));
    nLocal2 = (short)((unsigned short*)pArg1)[21] * g_0000000148A2DAB4 - (short)((unsigned short*)pArg1)[11] * g_0000000148A2DADC;
    nLocal3 = (short)((unsigned short*)pArg1)[21] * g_0000000148A2DADC + (short)((unsigned short*)pArg1)[11] * g_0000000148A2DAB4;
    aLocal1[21] = (unsigned short)sub_00000001443582B0(sub_00000001443582C0(nLocal2));
    aLocal1[26] = (unsigned short)sub_00000001443582B0(sub_00000001443582C0(nLocal3));
    nLocal2 = (short)((unsigned short*)pArg1)[13] * g_0000000148A2DAD4 - (short)((unsigned short*)pArg1)[19] * g_0000000148A2DABC;
    nLocal3 = (short)((unsigned short*)pArg1)[13] * g_0000000148A2DABC + (short)((unsigned short*)pArg1)[19] * g_0000000148A2DAD4;
    aLocal1[22] = (unsigned short)sub_00000001443582B0(sub_00000001443582C0(nLocal2));
    aLocal1[25] = (unsigned short)sub_00000001443582B0(sub_00000001443582C0(nLocal3));
    nLocal2 = (short)((unsigned short*)pArg1)[29] * g_0000000148A2DA94 - (short)((unsigned short*)pArg1)[3] * g_0000000148A2DAFC;
    nLocal3 = (short)((unsigned short*)pArg1)[29] * g_0000000148A2DAFC + (short)((unsigned short*)pArg1)[3] * g_0000000148A2DA94;
    aLocal1[23] = (unsigned short)sub_00000001443582B0(sub_00000001443582C0(nLocal2));
    aLocal1[24] = (unsigned short)sub_00000001443582B0(sub_00000001443582C0(nLocal3));
    unsigned short aLocal4[32];
    aLocal4[0] = aLocal1[0];
    aLocal4[1] = aLocal1[1];
    aLocal4[2] = aLocal1[2];
    aLocal4[3] = aLocal1[3];
    aLocal4[4] = aLocal1[4];
    aLocal4[5] = aLocal1[5];
    aLocal4[6] = aLocal1[6];
    aLocal4[7] = aLocal1[7];
    nLocal2 = (short)aLocal1[8] * g_0000000148A2DB00 - (short)aLocal1[15] * g_0000000148A2DA90;
    nLocal3 = (short)aLocal1[8] * g_0000000148A2DA90 + (short)aLocal1[15] * g_0000000148A2DB00;
    aLocal4[8] = (unsigned short)sub_00000001443582B0(sub_00000001443582C0(nLocal2));
    aLocal4[15] = (unsigned short)sub_00000001443582B0(sub_00000001443582C0(nLocal3));
    nLocal2 = (short)aLocal1[9] * g_0000000148A2DAC0 - (short)aLocal1[14] * g_0000000148A2DAD0;
    nLocal3 = (short)aLocal1[9] * g_0000000148A2DAD0 + (short)aLocal1[14] * g_0000000148A2DAC0;
    aLocal4[9] = (unsigned short)sub_00000001443582B0(sub_00000001443582C0(nLocal2));
    aLocal4[14] = (unsigned short)sub_00000001443582B0(sub_00000001443582C0(nLocal3));
    nLocal2 = (short)aLocal1[10] * g_0000000148A2DAE0 - (short)aLocal1[13] * g_0000000148A2DAB0;
    nLocal3 = (short)aLocal1[10] * g_0000000148A2DAB0 + (short)aLocal1[13] * g_0000000148A2DAE0;
    aLocal4[10] = (unsigned short)sub_00000001443582B0(sub_00000001443582C0(nLocal2));
    aLocal4[13] = (unsigned short)sub_00000001443582B0(sub_00000001443582C0(nLocal3));
    nLocal2 = (short)aLocal1[11] * g_0000000148A2DAA0 - (short)aLocal1[12] * g_0000000148A2DAF0;
    nLocal3 = (short)aLocal1[11] * g_0000000148A2DAF0 + (short)aLocal1[12] * g_0000000148A2DAA0;
    aLocal4[11] = (unsigned short)sub_00000001443582B0(sub_00000001443582C0(nLocal2));
    aLocal4[12] = (unsigned short)sub_00000001443582B0(sub_00000001443582C0(nLocal3));
    aLocal4[16] = (unsigned short)sub_00000001443582B0((short)aLocal1[16] + (short)aLocal1[17]);
    aLocal4[17] = (unsigned short)sub_00000001443582B0((short)aLocal1[16] - (short)aLocal1[17]);
    aLocal4[18] = (unsigned short)sub_00000001443582B0(-(short)aLocal1[18] + (short)aLocal1[19]);
    aLocal4[19] = (unsigned short)sub_00000001443582B0((short)aLocal1[18] + (short)aLocal1[19]);
    aLocal4[20] = (unsigned short)sub_00000001443582B0((short)aLocal1[20] + (short)aLocal1[21]);
    aLocal4[21] = (unsigned short)sub_00000001443582B0((short)aLocal1[20] - (short)aLocal1[21]);
    aLocal4[22] = (unsigned short)sub_00000001443582B0(-(short)aLocal1[22] + (short)aLocal1[23]);
    aLocal4[23] = (unsigned short)sub_00000001443582B0((short)aLocal1[22] + (short)aLocal1[23]);
    aLocal4[24] = (unsigned short)sub_00000001443582B0((short)aLocal1[24] + (short)aLocal1[25]);
    aLocal4[25] = (unsigned short)sub_00000001443582B0((short)aLocal1[24] - (short)aLocal1[25]);
    aLocal4[26] = (unsigned short)sub_00000001443582B0(-(short)aLocal1[26] + (short)aLocal1[27]);
    aLocal4[27] = (unsigned short)sub_00000001443582B0((short)aLocal1[26] + (short)aLocal1[27]);
    aLocal4[28] = (unsigned short)sub_00000001443582B0((short)aLocal1[28] + (short)aLocal1[29]);
    aLocal4[29] = (unsigned short)sub_00000001443582B0((short)aLocal1[28] - (short)aLocal1[29]);
    aLocal4[30] = (unsigned short)sub_00000001443582B0(-(short)aLocal1[30] + (short)aLocal1[31]);
    aLocal4[31] = (unsigned short)sub_00000001443582B0((short)aLocal1[30] + (short)aLocal1[31]);
    aLocal1[0] = aLocal4[0];
    aLocal1[1] = aLocal4[1];
    aLocal1[2] = aLocal4[2];
    aLocal1[3] = aLocal4[3];
    nLocal2 = (short)aLocal4[4] * g_0000000148A2DAF8 - (short)aLocal4[7] * g_0000000148A2DA98;
    nLocal3 = (short)aLocal4[4] * g_0000000148A2DA98 + (short)aLocal4[7] * g_0000000148A2DAF8;
    aLocal1[4] = (unsigned short)sub_00000001443582B0(sub_00000001443582C0(nLocal2));
    aLocal1[7] = (unsigned short)sub_00000001443582B0(sub_00000001443582C0(nLocal3));
    nLocal2 = (short)aLocal4[5] * g_0000000148A2DAB8 - (short)aLocal4[6] * g_0000000148A2DAD8;
    nLocal3 = (short)aLocal4[5] * g_0000000148A2DAD8 + (short)aLocal4[6] * g_0000000148A2DAB8;
    aLocal1[5] = (unsigned short)sub_00000001443582B0(sub_00000001443582C0(nLocal2));
    aLocal1[6] = (unsigned short)sub_00000001443582B0(sub_00000001443582C0(nLocal3));
    aLocal1[8] = (unsigned short)sub_00000001443582B0((short)aLocal4[8] + (short)aLocal4[9]);
    aLocal1[9] = (unsigned short)sub_00000001443582B0((short)aLocal4[8] - (short)aLocal4[9]);
    aLocal1[10] = (unsigned short)sub_00000001443582B0(-(short)aLocal4[10] + (short)aLocal4[11]);
    aLocal1[11] = (unsigned short)sub_00000001443582B0((short)aLocal4[10] + (short)aLocal4[11]);
    aLocal1[12] = (unsigned short)sub_00000001443582B0((short)aLocal4[12] + (short)aLocal4[13]);
    aLocal1[13] = (unsigned short)sub_00000001443582B0((short)aLocal4[12] - (short)aLocal4[13]);
    aLocal1[14] = (unsigned short)sub_00000001443582B0(-(short)aLocal4[14] + (short)aLocal4[15]);
    aLocal1[15] = (unsigned short)sub_00000001443582B0((short)aLocal4[14] + (short)aLocal4[15]);
    aLocal1[16] = aLocal4[16];
    aLocal1[31] = aLocal4[31];
    nLocal2 = -(short)aLocal4[17] * g_0000000148A2DA98 + (short)aLocal4[30] * g_0000000148A2DAF8;
    nLocal3 = (short)aLocal4[17] * g_0000000148A2DAF8 + (short)aLocal4[30] * g_0000000148A2DA98;
    aLocal1[17] = (unsigned short)sub_00000001443582B0(sub_00000001443582C0(nLocal2));
    aLocal1[30] = (unsigned short)sub_00000001443582B0(sub_00000001443582C0(nLocal3));
    nLocal2 = -(short)aLocal4[18] * g_0000000148A2DAF8 - (short)aLocal4[29] * g_0000000148A2DA98;
    nLocal3 = -(short)aLocal4[18] * g_0000000148A2DA98 + (short)aLocal4[29] * g_0000000148A2DAF8;
    aLocal1[18] = (unsigned short)sub_00000001443582B0(sub_00000001443582C0(nLocal2));
    aLocal1[29] = (unsigned short)sub_00000001443582B0(sub_00000001443582C0(nLocal3));
    aLocal1[19] = aLocal4[19];
    aLocal1[20] = aLocal4[20];
    nLocal2 = -(short)aLocal4[21] * g_0000000148A2DAD8 + (short)aLocal4[26] * g_0000000148A2DAB8;
    nLocal3 = (short)aLocal4[21] * g_0000000148A2DAB8 + (short)aLocal4[26] * g_0000000148A2DAD8;
    aLocal1[21] = (unsigned short)sub_00000001443582B0(sub_00000001443582C0(nLocal2));
    aLocal1[26] = (unsigned short)sub_00000001443582B0(sub_00000001443582C0(nLocal3));
    nLocal2 = -(short)aLocal4[22] * g_0000000148A2DAB8 - (short)aLocal4[25] * g_0000000148A2DAD8;
    nLocal3 = -(short)aLocal4[22] * g_0000000148A2DAD8 + (short)aLocal4[25] * g_0000000148A2DAB8;
    aLocal1[22] = (unsigned short)sub_00000001443582B0(sub_00000001443582C0(nLocal2));
    aLocal1[25] = (unsigned short)sub_00000001443582B0(sub_00000001443582C0(nLocal3));
    aLocal1[23] = aLocal4[23];
    aLocal1[24] = aLocal4[24];
    aLocal1[27] = aLocal4[27];
    aLocal1[28] = aLocal4[28];
    nLocal2 = ((short)aLocal1[0] + (short)aLocal1[1]) * g_0000000148A2DAC8;
    nLocal3 = ((short)aLocal1[0] - (short)aLocal1[1]) * g_0000000148A2DAC8;
    aLocal4[0] = (unsigned short)sub_00000001443582B0(sub_00000001443582C0(nLocal2));
    aLocal4[1] = (unsigned short)sub_00000001443582B0(sub_00000001443582C0(nLocal3));
    nLocal2 = (short)aLocal1[2] * g_0000000148A2DAE8 - (short)aLocal1[3] * g_0000000148A2DAA8;
    nLocal3 = (short)aLocal1[2] * g_0000000148A2DAA8 + (short)aLocal1[3] * g_0000000148A2DAE8;
    aLocal4[2] = (unsigned short)sub_00000001443582B0(sub_00000001443582C0(nLocal2));
    aLocal4[3] = (unsigned short)sub_00000001443582B0(sub_00000001443582C0(nLocal3));
    aLocal4[4] = (unsigned short)sub_00000001443582B0((short)aLocal1[4] + (short)aLocal1[5]);
    aLocal4[5] = (unsigned short)sub_00000001443582B0((short)aLocal1[4] - (short)aLocal1[5]);
    aLocal4[6] = (unsigned short)sub_00000001443582B0(-(short)aLocal1[6] + (short)aLocal1[7]);
    aLocal4[7] = (unsigned short)sub_00000001443582B0((short)aLocal1[6] + (short)aLocal1[7]);
    aLocal4[8] = aLocal1[8];
    aLocal4[15] = aLocal1[15];
    nLocal2 = -(short)aLocal1[9] * g_0000000148A2DAA8 + (short)aLocal1[14] * g_0000000148A2DAE8;
    nLocal3 = (short)aLocal1[9] * g_0000000148A2DAE8 + (short)aLocal1[14] * g_0000000148A2DAA8;
    aLocal4[9] = (unsigned short)sub_00000001443582B0(sub_00000001443582C0(nLocal2));
    aLocal4[14] = (unsigned short)sub_00000001443582B0(sub_00000001443582C0(nLocal3));
    nLocal2 = -(short)aLocal1[10] * g_0000000148A2DAE8 - (short)aLocal1[13] * g_0000000148A2DAA8;
    nLocal3 = -(short)aLocal1[10] * g_0000000148A2DAA8 + (short)aLocal1[13] * g_0000000148A2DAE8;
    aLocal4[10] = (unsigned short)sub_00000001443582B0(sub_00000001443582C0(nLocal2));
    aLocal4[13] = (unsigned short)sub_00000001443582B0(sub_00000001443582C0(nLocal3));
    aLocal4[11] = aLocal1[11];
    aLocal4[12] = aLocal1[12];
    aLocal4[16] = (unsigned short)sub_00000001443582B0((short)aLocal1[16] + (short)aLocal1[19]);
    aLocal4[17] = (unsigned short)sub_00000001443582B0((short)aLocal1[17] + (short)aLocal1[18]);
    aLocal4[18] = (unsigned short)sub_00000001443582B0((short)aLocal1[17] - (short)aLocal1[18]);
    aLocal4[19] = (unsigned short)sub_00000001443582B0((short)aLocal1[16] - (short)aLocal1[19]);
    aLocal4[20] = (unsigned short)sub_00000001443582B0(-(short)aLocal1[20] + (short)aLocal1[23]);
    aLocal4[21] = (unsigned short)sub_00000001443582B0(-(short)aLocal1[21] + (short)aLocal1[22]);
    aLocal4[22] = (unsigned short)sub_00000001443582B0((short)aLocal1[21] + (short)aLocal1[22]);
    aLocal4[23] = (unsigned short)sub_00000001443582B0((short)aLocal1[20] + (short)aLocal1[23]);
    aLocal4[24] = (unsigned short)sub_00000001443582B0((short)aLocal1[24] + (short)aLocal1[27]);
    aLocal4[25] = (unsigned short)sub_00000001443582B0((short)aLocal1[25] + (short)aLocal1[26]);
    aLocal4[26] = (unsigned short)sub_00000001443582B0((short)aLocal1[25] - (short)aLocal1[26]);
    aLocal4[27] = (unsigned short)sub_00000001443582B0((short)aLocal1[24] - (short)aLocal1[27]);
    aLocal4[28] = (unsigned short)sub_00000001443582B0(-(short)aLocal1[28] + (short)aLocal1[31]);
    aLocal4[29] = (unsigned short)sub_00000001443582B0(-(short)aLocal1[29] + (short)aLocal1[30]);
    aLocal4[30] = (unsigned short)sub_00000001443582B0((short)aLocal1[29] + (short)aLocal1[30]);
    aLocal4[31] = (unsigned short)sub_00000001443582B0((short)aLocal1[28] + (short)aLocal1[31]);
    aLocal1[0] = (unsigned short)sub_00000001443582B0((short)aLocal4[0] + (short)aLocal4[3]);
    aLocal1[1] = (unsigned short)sub_00000001443582B0((short)aLocal4[1] + (short)aLocal4[2]);
    aLocal1[2] = (unsigned short)sub_00000001443582B0((short)aLocal4[1] - (short)aLocal4[2]);
    aLocal1[3] = (unsigned short)sub_00000001443582B0((short)aLocal4[0] - (short)aLocal4[3]);
    aLocal1[4] = aLocal4[4];
    nLocal2 = ((short)aLocal4[6] - (short)aLocal4[5]) * g_0000000148A2DAC8;
    nLocal3 = ((short)aLocal4[5] + (short)aLocal4[6]) * g_0000000148A2DAC8;
    aLocal1[5] = (unsigned short)sub_00000001443582B0(sub_00000001443582C0(nLocal2));
    aLocal1[6] = (unsigned short)sub_00000001443582B0(sub_00000001443582C0(nLocal3));
    aLocal1[7] = aLocal4[7];
    aLocal1[8] = (unsigned short)sub_00000001443582B0((short)aLocal4[8] + (short)aLocal4[11]);
    aLocal1[9] = (unsigned short)sub_00000001443582B0((short)aLocal4[9] + (short)aLocal4[10]);
    aLocal1[10] = (unsigned short)sub_00000001443582B0((short)aLocal4[9] - (short)aLocal4[10]);
    aLocal1[11] = (unsigned short)sub_00000001443582B0((short)aLocal4[8] - (short)aLocal4[11]);
    aLocal1[12] = (unsigned short)sub_00000001443582B0(-(short)aLocal4[12] + (short)aLocal4[15]);
    aLocal1[13] = (unsigned short)sub_00000001443582B0(-(short)aLocal4[13] + (short)aLocal4[14]);
    aLocal1[14] = (unsigned short)sub_00000001443582B0((short)aLocal4[13] + (short)aLocal4[14]);
    aLocal1[15] = (unsigned short)sub_00000001443582B0((short)aLocal4[12] + (short)aLocal4[15]);
    aLocal1[16] = aLocal4[16];
    aLocal1[17] = aLocal4[17];
    nLocal2 = -(short)aLocal4[18] * g_0000000148A2DAA8 + (short)aLocal4[29] * g_0000000148A2DAE8;
    nLocal3 = (short)aLocal4[18] * g_0000000148A2DAE8 + (short)aLocal4[29] * g_0000000148A2DAA8;
    aLocal1[18] = (unsigned short)sub_00000001443582B0(sub_00000001443582C0(nLocal2));
    aLocal1[29] = (unsigned short)sub_00000001443582B0(sub_00000001443582C0(nLocal3));
    nLocal2 = -(short)aLocal4[19] * g_0000000148A2DAA8 + (short)aLocal4[28] * g_0000000148A2DAE8;
    nLocal3 = (short)aLocal4[19] * g_0000000148A2DAE8 + (short)aLocal4[28] * g_0000000148A2DAA8;
    aLocal1[19] = (unsigned short)sub_00000001443582B0(sub_00000001443582C0(nLocal2));
    aLocal1[28] = (unsigned short)sub_00000001443582B0(sub_00000001443582C0(nLocal3));
    nLocal2 = -(short)aLocal4[20] * g_0000000148A2DAE8 - (short)aLocal4[27] * g_0000000148A2DAA8;
    nLocal3 = -(short)aLocal4[20] * g_0000000148A2DAA8 + (short)aLocal4[27] * g_0000000148A2DAE8;
    aLocal1[20] = (unsigned short)sub_00000001443582B0(sub_00000001443582C0(nLocal2));
    aLocal1[27] = (unsigned short)sub_00000001443582B0(sub_00000001443582C0(nLocal3));
    nLocal2 = -(short)aLocal4[21] * g_0000000148A2DAE8 - (short)aLocal4[26] * g_0000000148A2DAA8;
    nLocal3 = -(short)aLocal4[21] * g_0000000148A2DAA8 + (short)aLocal4[26] * g_0000000148A2DAE8;
    aLocal1[21] = (unsigned short)sub_00000001443582B0(sub_00000001443582C0(nLocal2));
    aLocal1[26] = (unsigned short)sub_00000001443582B0(sub_00000001443582C0(nLocal3));
    aLocal1[22] = aLocal4[22];
    aLocal1[23] = aLocal4[23];
    aLocal1[24] = aLocal4[24];
    aLocal1[25] = aLocal4[25];
    aLocal1[30] = aLocal4[30];
    aLocal1[31] = aLocal4[31];
    aLocal4[0] = (unsigned short)sub_00000001443582B0((short)aLocal1[0] + (short)aLocal1[7]);
    aLocal4[1] = (unsigned short)sub_00000001443582B0((short)aLocal1[1] + (short)aLocal1[6]);
    aLocal4[2] = (unsigned short)sub_00000001443582B0((short)aLocal1[2] + (short)aLocal1[5]);
    aLocal4[3] = (unsigned short)sub_00000001443582B0((short)aLocal1[3] + (short)aLocal1[4]);
    aLocal4[4] = (unsigned short)sub_00000001443582B0((short)aLocal1[3] - (short)aLocal1[4]);
    aLocal4[5] = (unsigned short)sub_00000001443582B0((short)aLocal1[2] - (short)aLocal1[5]);
    aLocal4[6] = (unsigned short)sub_00000001443582B0((short)aLocal1[1] - (short)aLocal1[6]);
    aLocal4[7] = (unsigned short)sub_00000001443582B0((short)aLocal1[0] - (short)aLocal1[7]);
    aLocal4[8] = aLocal1[8];
    aLocal4[9] = aLocal1[9];
    nLocal2 = (-(short)aLocal1[10] + (short)aLocal1[13]) * g_0000000148A2DAC8;
    nLocal3 = ((short)aLocal1[10] + (short)aLocal1[13]) * g_0000000148A2DAC8;
    aLocal4[10] = (unsigned short)sub_00000001443582B0(sub_00000001443582C0(nLocal2));
    aLocal4[13] = (unsigned short)sub_00000001443582B0(sub_00000001443582C0(nLocal3));
    nLocal2 = (-(short)aLocal1[11] + (short)aLocal1[12]) * g_0000000148A2DAC8;
    nLocal3 = ((short)aLocal1[11] + (short)aLocal1[12]) * g_0000000148A2DAC8;
    aLocal4[11] = (unsigned short)sub_00000001443582B0(sub_00000001443582C0(nLocal2));
    aLocal4[12] = (unsigned short)sub_00000001443582B0(sub_00000001443582C0(nLocal3));
    aLocal4[14] = aLocal1[14];
    aLocal4[15] = aLocal1[15];
    aLocal4[16] = (unsigned short)sub_00000001443582B0((short)aLocal1[16] + (short)aLocal1[23]);
    aLocal4[17] = (unsigned short)sub_00000001443582B0((short)aLocal1[17] + (short)aLocal1[22]);
    aLocal4[18] = (unsigned short)sub_00000001443582B0((short)aLocal1[18] + (short)aLocal1[21]);
    aLocal4[19] = (unsigned short)sub_00000001443582B0((short)aLocal1[19] + (short)aLocal1[20]);
    aLocal4[20] = (unsigned short)sub_00000001443582B0((short)aLocal1[19] - (short)aLocal1[20]);
    aLocal4[21] = (unsigned short)sub_00000001443582B0((short)aLocal1[18] - (short)aLocal1[21]);
    aLocal4[22] = (unsigned short)sub_00000001443582B0((short)aLocal1[17] - (short)aLocal1[22]);
    aLocal4[23] = (unsigned short)sub_00000001443582B0((short)aLocal1[16] - (short)aLocal1[23]);
    aLocal4[24] = (unsigned short)sub_00000001443582B0(-(short)aLocal1[24] + (short)aLocal1[31]);
    aLocal4[25] = (unsigned short)sub_00000001443582B0(-(short)aLocal1[25] + (short)aLocal1[30]);
    aLocal4[26] = (unsigned short)sub_00000001443582B0(-(short)aLocal1[26] + (short)aLocal1[29]);
    aLocal4[27] = (unsigned short)sub_00000001443582B0(-(short)aLocal1[27] + (short)aLocal1[28]);
    aLocal4[28] = (unsigned short)sub_00000001443582B0((short)aLocal1[27] + (short)aLocal1[28]);
    aLocal4[29] = (unsigned short)sub_00000001443582B0((short)aLocal1[26] + (short)aLocal1[29]);
    aLocal4[30] = (unsigned short)sub_00000001443582B0((short)aLocal1[25] + (short)aLocal1[30]);
    aLocal4[31] = (unsigned short)sub_00000001443582B0((short)aLocal1[24] + (short)aLocal1[31]);
    aLocal1[0] = (unsigned short)sub_00000001443582B0((short)aLocal4[0] + (short)aLocal4[15]);
    aLocal1[1] = (unsigned short)sub_00000001443582B0((short)aLocal4[1] + (short)aLocal4[14]);
    aLocal1[2] = (unsigned short)sub_00000001443582B0((short)aLocal4[2] + (short)aLocal4[13]);
    aLocal1[3] = (unsigned short)sub_00000001443582B0((short)aLocal4[3] + (short)aLocal4[12]);
    aLocal1[4] = (unsigned short)sub_00000001443582B0((short)aLocal4[4] + (short)aLocal4[11]);
    aLocal1[5] = (unsigned short)sub_00000001443582B0((short)aLocal4[5] + (short)aLocal4[10]);
    aLocal1[6] = (unsigned short)sub_00000001443582B0((short)aLocal4[6] + (short)aLocal4[9]);
    aLocal1[7] = (unsigned short)sub_00000001443582B0((short)aLocal4[7] + (short)aLocal4[8]);
    aLocal1[8] = (unsigned short)sub_00000001443582B0((short)aLocal4[7] - (short)aLocal4[8]);
    aLocal1[9] = (unsigned short)sub_00000001443582B0((short)aLocal4[6] - (short)aLocal4[9]);
    aLocal1[10] = (unsigned short)sub_00000001443582B0((short)aLocal4[5] - (short)aLocal4[10]);
    aLocal1[11] = (unsigned short)sub_00000001443582B0((short)aLocal4[4] - (short)aLocal4[11]);
    aLocal1[12] = (unsigned short)sub_00000001443582B0((short)aLocal4[3] - (short)aLocal4[12]);
    aLocal1[13] = (unsigned short)sub_00000001443582B0((short)aLocal4[2] - (short)aLocal4[13]);
    aLocal1[14] = (unsigned short)sub_00000001443582B0((short)aLocal4[1] - (short)aLocal4[14]);
    aLocal1[15] = (unsigned short)sub_00000001443582B0((short)aLocal4[0] - (short)aLocal4[15]);
    aLocal1[16] = aLocal4[16];
    aLocal1[17] = aLocal4[17];
    aLocal1[18] = aLocal4[18];
    aLocal1[19] = aLocal4[19];
    nLocal2 = (-(short)aLocal4[20] + (short)aLocal4[27]) * g_0000000148A2DAC8;
    nLocal3 = ((short)aLocal4[20] + (short)aLocal4[27]) * g_0000000148A2DAC8;
    aLocal1[20] = (unsigned short)sub_00000001443582B0(sub_00000001443582C0(nLocal2));
    aLocal1[27] = (unsigned short)sub_00000001443582B0(sub_00000001443582C0(nLocal3));
    nLocal2 = (-(short)aLocal4[21] + (short)aLocal4[26]) * g_0000000148A2DAC8;
    nLocal3 = ((short)aLocal4[21] + (short)aLocal4[26]) * g_0000000148A2DAC8;
    aLocal1[21] = (unsigned short)sub_00000001443582B0(sub_00000001443582C0(nLocal2));
    aLocal1[26] = (unsigned short)sub_00000001443582B0(sub_00000001443582C0(nLocal3));
    nLocal2 = (-(short)aLocal4[22] + (short)aLocal4[25]) * g_0000000148A2DAC8;
    nLocal3 = ((short)aLocal4[22] + (short)aLocal4[25]) * g_0000000148A2DAC8;
    aLocal1[22] = (unsigned short)sub_00000001443582B0(sub_00000001443582C0(nLocal2));
    aLocal1[25] = (unsigned short)sub_00000001443582B0(sub_00000001443582C0(nLocal3));
    nLocal2 = (-(short)aLocal4[23] + (short)aLocal4[24]) * g_0000000148A2DAC8;
    nLocal3 = ((short)aLocal4[23] + (short)aLocal4[24]) * g_0000000148A2DAC8;
    aLocal1[23] = (unsigned short)sub_00000001443582B0(sub_00000001443582C0(nLocal2));
    aLocal1[24] = (unsigned short)sub_00000001443582B0(sub_00000001443582C0(nLocal3));
    aLocal1[28] = aLocal4[28];
    aLocal1[29] = aLocal4[29];
    aLocal1[30] = aLocal4[30];
    aLocal1[31] = aLocal4[31];
    ((unsigned short*)pArg2)[0] = (unsigned short)sub_00000001443582B0((short)aLocal1[0] + (short)aLocal1[31]);
    ((unsigned short*)pArg2)[1] = (unsigned short)sub_00000001443582B0((short)aLocal1[1] + (short)aLocal1[30]);
    ((unsigned short*)pArg2)[2] = (unsigned short)sub_00000001443582B0((short)aLocal1[2] + (short)aLocal1[29]);
    ((unsigned short*)pArg2)[3] = (unsigned short)sub_00000001443582B0((short)aLocal1[3] + (short)aLocal1[28]);
    ((unsigned short*)pArg2)[4] = (unsigned short)sub_00000001443582B0((short)aLocal1[4] + (short)aLocal1[27]);
    ((unsigned short*)pArg2)[5] = (unsigned short)sub_00000001443582B0((short)aLocal1[5] + (short)aLocal1[26]);
    ((unsigned short*)pArg2)[6] = (unsigned short)sub_00000001443582B0((short)aLocal1[6] + (short)aLocal1[25]);
    ((unsigned short*)pArg2)[7] = (unsigned short)sub_00000001443582B0((short)aLocal1[7] + (short)aLocal1[24]);
    ((unsigned short*)pArg2)[8] = (unsigned short)sub_00000001443582B0((short)aLocal1[8] + (short)aLocal1[23]);
    ((unsigned short*)pArg2)[9] = (unsigned short)sub_00000001443582B0((short)aLocal1[9] + (short)aLocal1[22]);
    ((unsigned short*)pArg2)[10] = (unsigned short)sub_00000001443582B0((short)aLocal1[10] + (short)aLocal1[21]);
    ((unsigned short*)pArg2)[11] = (unsigned short)sub_00000001443582B0((short)aLocal1[11] + (short)aLocal1[20]);
    ((unsigned short*)pArg2)[12] = (unsigned short)sub_00000001443582B0((short)aLocal1[12] + (short)aLocal1[19]);
    ((unsigned short*)pArg2)[13] = (unsigned short)sub_00000001443582B0((short)aLocal1[13] + (short)aLocal1[18]);
    ((unsigned short*)pArg2)[14] = (unsigned short)sub_00000001443582B0((short)aLocal1[14] + (short)aLocal1[17]);
    ((unsigned short*)pArg2)[15] = (unsigned short)sub_00000001443582B0((short)aLocal1[15] + (short)aLocal1[16]);
    ((unsigned short*)pArg2)[16] = (unsigned short)sub_00000001443582B0((short)aLocal1[15] - (short)aLocal1[16]);
    ((unsigned short*)pArg2)[17] = (unsigned short)sub_00000001443582B0((short)aLocal1[14] - (short)aLocal1[17]);
    ((unsigned short*)pArg2)[18] = (unsigned short)sub_00000001443582B0((short)aLocal1[13] - (short)aLocal1[18]);
    ((unsigned short*)pArg2)[19] = (unsigned short)sub_00000001443582B0((short)aLocal1[12] - (short)aLocal1[19]);
    ((unsigned short*)pArg2)[20] = (unsigned short)sub_00000001443582B0((short)aLocal1[11] - (short)aLocal1[20]);
    ((unsigned short*)pArg2)[21] = (unsigned short)sub_00000001443582B0((short)aLocal1[10] - (short)aLocal1[21]);
    ((unsigned short*)pArg2)[22] = (unsigned short)sub_00000001443582B0((short)aLocal1[9] - (short)aLocal1[22]);
    ((unsigned short*)pArg2)[23] = (unsigned short)sub_00000001443582B0((short)aLocal1[8] - (short)aLocal1[23]);
    ((unsigned short*)pArg2)[24] = (unsigned short)sub_00000001443582B0((short)aLocal1[7] - (short)aLocal1[24]);
    ((unsigned short*)pArg2)[25] = (unsigned short)sub_00000001443582B0((short)aLocal1[6] - (short)aLocal1[25]);
    ((unsigned short*)pArg2)[26] = (unsigned short)sub_00000001443582B0((short)aLocal1[5] - (short)aLocal1[26]);
    ((unsigned short*)pArg2)[27] = (unsigned short)sub_00000001443582B0((short)aLocal1[4] - (short)aLocal1[27]);
    ((unsigned short*)pArg2)[28] = (unsigned short)sub_00000001443582B0((short)aLocal1[3] - (short)aLocal1[28]);
    ((unsigned short*)pArg2)[29] = (unsigned short)sub_00000001443582B0((short)aLocal1[2] - (short)aLocal1[29]);
    ((unsigned short*)pArg2)[30] = (unsigned short)sub_00000001443582B0((short)aLocal1[1] - (short)aLocal1[30]);
    ((unsigned short*)pArg2)[31] = (unsigned short)sub_00000001443582B0((short)aLocal1[0] - (short)aLocal1[31]);
}
