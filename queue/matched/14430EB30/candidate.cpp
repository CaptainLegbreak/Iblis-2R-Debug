// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14430EB30;
struct Object_14430EB30_1;
struct Object_14430EB30_2;
struct Object_14430EB30_3;
struct Object_14430EB30
{
    long long _unk0x00[16];
};
struct Object_14430EB30_1
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
};
struct Object_14430EB30_2
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
};
struct Object_14430EB30_3
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};

extern int g_0000000148A2D8B0;   // 0x0000000148A2D8B0
extern int g_0000000148A2D8C0;   // 0x0000000148A2D8C0
extern int g_0000000148A2D8D0;   // 0x0000000148A2D8D0
extern int g_0000000148A2D8E0;   // 0x0000000148A2D8E0
extern int g_0000000148A2D8F0;   // 0x0000000148A2D8F0
extern int g_0000000148A2D900;   // 0x0000000148A2D900
extern int g_0000000148A2D910;   // 0x0000000148A2D910
int sub_0000000144314600(int);   // 0x0000000144314600

// 0x000000014430EB30
void sub_000000014430EB30(Object_14430EB30_1* pArg1, void* pArg2, int nArg3)
{
    Object_14430EB30 tLocal2;
    Object_14430EB30_3* pLocal1 = (Object_14430EB30_3*)(&tLocal2);
    Object_14430EB30_2* pLocal3 = 0;
    int nLocal4 = 0;
    for (; nLocal4 < 2; ++nLocal4)
    {
        int nLocal5 = 0;
        for (; nLocal5 < 8; ++nLocal5)
        {
            int nLocal6;
            int nLocal7;
            int nLocal8;
            int nLocal9;
            int nLocal10;
            int nLocal11;
            int nLocal12;
            int nLocal13;
            if (!nLocal4)
            {
                nLocal6 = (short)((unsigned short*)pArg1)[nArg3 * 0] + (short)((unsigned short*)pArg1)[nArg3 * 7] << 2;
                nLocal7 = (short)((unsigned short*)pArg1)[nArg3 + 0] + (short)((unsigned short*)pArg1)[nArg3 * 6] << 2;
                nLocal8 = (short)((unsigned short*)pArg1)[nArg3 << 1] + (short)((unsigned short*)pArg1)[nArg3 * 5] << 2;
                nLocal9 = (short)((unsigned short*)pArg1)[nArg3 * 3] + (short)((unsigned short*)pArg1)[nArg3 << 2] << 2;
                nLocal10 = (short)((unsigned short*)pArg1)[nArg3 * 3] - (short)((unsigned short*)pArg1)[nArg3 << 2] << 2;
                nLocal11 = (short)((unsigned short*)pArg1)[nArg3 << 1] - (short)((unsigned short*)pArg1)[nArg3 * 5] << 2;
                nLocal12 = (short)((unsigned short*)pArg1)[nArg3 + 0] - (short)((unsigned short*)pArg1)[nArg3 * 6] << 2;
                nLocal13 = (short)((unsigned short*)pArg1)[nArg3 * 0] - (short)((unsigned short*)pArg1)[nArg3 * 7] << 2;
                pArg1 = (Object_14430EB30_1*)(&pArg1->n02);
            }
            else
            {
                nLocal6 = (short)((unsigned short*)pLocal3)[0] + (short)((unsigned short*)pLocal3)[56];
                nLocal7 = (short)((unsigned short*)pLocal3)[8] + (short)((unsigned short*)pLocal3)[48];
                nLocal8 = (short)((unsigned short*)pLocal3)[16] + (short)((unsigned short*)pLocal3)[40];
                nLocal9 = (short)((unsigned short*)pLocal3)[24] + (short)((unsigned short*)pLocal3)[32];
                nLocal10 = (short)((unsigned short*)pLocal3)[24] - (short)((unsigned short*)pLocal3)[32];
                nLocal11 = (short)((unsigned short*)pLocal3)[16] - (short)((unsigned short*)pLocal3)[40];
                nLocal12 = (short)((unsigned short*)pLocal3)[8] - (short)((unsigned short*)pLocal3)[48];
                nLocal13 = (short)((unsigned short*)pLocal3)[0] - (short)((unsigned short*)pLocal3)[56];
                pLocal3 = (Object_14430EB30_2*)(&pLocal3->n02);
            }
            int nLocal14 = nLocal6 + nLocal9;
            int nLocal15 = nLocal7 + nLocal8;
            int nLocal16 = nLocal7 - nLocal8;
            int nLocal17 = nLocal6 - nLocal9;
            int nLocal18 = (nLocal14 + nLocal15) * g_0000000148A2D8E0;
            int nLocal19 = (nLocal14 - nLocal15) * g_0000000148A2D8E0;
            int nLocal20 = nLocal16 * g_0000000148A2D900 + nLocal17 * g_0000000148A2D8C0;
            int nLocal21 = -nLocal16 * g_0000000148A2D8C0 + nLocal17 * g_0000000148A2D900;
            ((unsigned short*)pLocal1)[0] = (unsigned short)sub_0000000144314600(nLocal18);
            ((unsigned short*)pLocal1)[2] = (unsigned short)sub_0000000144314600(nLocal20);
            ((unsigned short*)pLocal1)[4] = (unsigned short)sub_0000000144314600(nLocal19);
            ((unsigned short*)pLocal1)[6] = (unsigned short)sub_0000000144314600(nLocal21);
            nLocal18 = (nLocal12 - nLocal11) * g_0000000148A2D8E0;
            nLocal19 = (nLocal12 + nLocal11) * g_0000000148A2D8E0;
            nLocal20 = sub_0000000144314600(nLocal18);
            nLocal21 = sub_0000000144314600(nLocal19);
            nLocal14 = nLocal10 + nLocal20;
            nLocal15 = nLocal10 - nLocal20;
            nLocal16 = nLocal13 - nLocal21;
            nLocal17 = nLocal13 + nLocal21;
            nLocal18 = nLocal14 * g_0000000148A2D910 + nLocal17 * g_0000000148A2D8B0;
            nLocal19 = nLocal15 * g_0000000148A2D8D0 + nLocal16 * g_0000000148A2D8F0;
            nLocal20 = nLocal16 * g_0000000148A2D8D0 + nLocal15 * -g_0000000148A2D8F0;
            nLocal21 = nLocal17 * g_0000000148A2D910 + nLocal14 * -g_0000000148A2D8B0;
            ((unsigned short*)pLocal1)[1] = (unsigned short)sub_0000000144314600(nLocal18);
            ((unsigned short*)pLocal1)[3] = (unsigned short)sub_0000000144314600(nLocal20);
            ((unsigned short*)pLocal1)[5] = (unsigned short)sub_0000000144314600(nLocal19);
            ((unsigned short*)pLocal1)[7] = (unsigned short)sub_0000000144314600(nLocal21);
            pLocal1 = (Object_14430EB30_3*)(&pLocal1->n10);
        }
        pLocal3 = (Object_14430EB30_2*)(&tLocal2);
        pLocal1 = (Object_14430EB30_3*)pArg2;
    }
    int nLocal22 = 0;
    for (; nLocal22 < 8; ++nLocal22)
    {
        int nLocal23 = 0;
        for (; nLocal23 < 8; ++nLocal23)
        {
            ((unsigned short*)pArg2)[nLocal23 + nLocal22 * 8] = (unsigned short)((short)((unsigned short*)pArg2)[nLocal23 + nLocal22 * 8] / 2);
        }
    }
}
