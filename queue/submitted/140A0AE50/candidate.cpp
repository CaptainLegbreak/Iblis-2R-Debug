// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140A0A230_1;
struct Object_140A0CC20;
struct Object_140A0AE50;
struct Object_140A0AE50_1;
struct Object_140A0AE50_2;
struct Object_140A0AE50_3;
struct Object_140A0AE50_4;
struct Object_140A0AE50_5;
struct Object_140A0AE50_6;
struct Object_140A0AE50_7;
struct Object_140A0AE50
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    float f08;                          // 0x08
    char _unk0x0C[0x10];
    unsigned char n1C;                  // 0x1C
    unsigned char n1D;                  // 0x1D
    unsigned char n1E;                  // 0x1E
    char _unk0x1F[0xD];
    int n2C;                            // 0x2C
    char _unk0x30[0x4];
    int n34;                            // 0x34
};
struct Object_140A0AE50_1
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
};
struct Object_140A0AE50_2
{
    int _unk0x00[3];
};
struct Object_140A0AE50_3
{
    int _unk0x00[3];
};
struct Object_140A0AE50_4
{
    int _unk0x00[3];
};
struct Object_140A0AE50_5
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                  // 0x08
    unsigned char n09;                  // 0x09
    unsigned char n0A;                  // 0x0A
};
struct Object_140A0AE50_6
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                  // 0x08
    unsigned char n09;                  // 0x09
    unsigned char n0A;                  // 0x0A
};
struct Object_140A0AE50_7
{
    float f00;                          // 0x00
    int n04;                            // 0x04
};

extern Object_140A0A230_1 g_000000014999D290[];   // 0x000000014999D290
extern char g_000000014999D2E0[];   // 0x000000014999D2E0
extern Object_140A0A230_1 g_000000014999D330[];   // 0x000000014999D330
extern int g_000000014999D3B4;   // 0x000000014999D3B4
extern int g_0000000149E91840;   // 0x0000000149E91840
extern unsigned char g_0000000149E91844;   // 0x0000000149E91844
void sub_000000014057FC10(void*, void*);   // 0x000000014057FC10
void sub_0000000140A0CAF0(void*, void*);   // 0x0000000140A0CAF0
void* sub_0000000140A0CC20(Object_140A0CC20*);   // 0x0000000140A0CC20
void* sub_0000000140A0CC40(void*);   // 0x0000000140A0CC40
void* sub_0000000140A2E750();   // 0x0000000140A2E750
bool sub_0000000140A2E7F0(void*);   // 0x0000000140A2E7F0

// 0x0000000140A0AE50
void sub_0000000140A0AE50(Object_140A0AE50* pArg1, int nArg2, int nArg3)
{
    if (sub_0000000140A2E7F0(sub_0000000140A2E750()))
    {
        bool nLocal1 = g_0000000149E91840 >= 40 && g_0000000149E91840 <= 46;
        bool nLocal2 = nArg2 >= 40 && nArg2 <= 46;
        if ((pArg1->n34 ? true : false) != g_0000000149E91844 || nLocal1 != nLocal2)
        {
            bool nLocal3 = nArg3 != g_000000014999D3B4;
            bool nLocal4 = nLocal3 || nLocal1 != nLocal2;
            bool nLocal5 = nLocal2 && (pArg1->n34 ? true : false);
            void* pLocal6 = sub_0000000140A0CC20((Object_140A0CC20*)sub_0000000140A2E750());
            Object_140A0AE50_1 tLocal7;
            tLocal7.n00 = (unsigned char)nLocal5;
            tLocal7.n01 = (unsigned char)nLocal4;
            sub_000000014057FC10(pLocal6, &tLocal7);
        }
        g_0000000149E91844 = pArg1->n34 ? true : false;
        g_000000014999D3B4 = nArg3;
        g_0000000149E91840 = nArg2;
    }
    int nLocal8 = pArg1->n00;
    int nLocal9 = pArg1->n00 + 1;
    if ((long long)nLocal9 == 6)
    {
        nLocal9 = 0;
    }
    Object_140A0AE50_6* pLocal10;
    Object_140A0AE50_5* pLocal11;
    if (nArg3 == 3)
    {
        pLocal10 = (Object_140A0AE50_6*)((Object_140A0AE50_2*)g_000000014999D2E0 + nLocal8);
        pLocal11 = (Object_140A0AE50_5*)((Object_140A0AE50_2*)g_000000014999D2E0 + nLocal9);
    }
    else
    {
        if (!pArg1->n34)
        {
            pLocal10 = (Object_140A0AE50_6*)((Object_140A0AE50_3*)g_000000014999D290 + nLocal8);
            pLocal11 = (Object_140A0AE50_5*)((Object_140A0AE50_3*)g_000000014999D290 + nLocal9);
        }
        else
        {
            pLocal10 = (Object_140A0AE50_6*)((Object_140A0AE50_4*)g_000000014999D330 + nLocal8);
            pLocal11 = (Object_140A0AE50_5*)((Object_140A0AE50_4*)g_000000014999D330 + nLocal9);
        }
    }
    int nLocal12 = pLocal11->n00 * pArg1->n2C;
    int nLocal13 = pLocal10->n00 * pArg1->n2C;
    double fLocal14 = pArg1->f08 >= (float)nLocal13 ? (double)pArg1->f08 - (double)nLocal13 : (double)pArg1->f08 + (360.0 * (double)pArg1->n2C - (double)nLocal13);
    double fLocal15 = nLocal13 <= nLocal12 ? (double)nLocal12 - (double)nLocal13 : (double)nLocal12 + (360.0 * (double)pArg1->n2C - (double)nLocal13);
    double fLocal16 = fLocal14 / fLocal15;
    void* pLocal17 = sub_0000000140A0CC40(sub_0000000140A2E750());
    Object_140A0AE50_7 tLocal18;
    tLocal18.f00 = (float)fLocal16;
    tLocal18.n04 = nLocal8;
    sub_0000000140A0CAF0(pLocal17, &tLocal18);
    int nLocal19 = pLocal11->n08 - pLocal10->n08;
    int nLocal20 = pLocal11->n09 - pLocal10->n09;
    int nLocal21 = pLocal11->n0A - pLocal10->n0A;
    nLocal19 = (int)(fLocal16 * (double)nLocal19 + 0.5);
    nLocal20 = (int)(fLocal16 * (double)nLocal20 + 0.5);
    nLocal21 = (int)(fLocal16 * (double)nLocal21 + 0.5);
    pArg1->n1C = (unsigned char)(pLocal10->n08 + nLocal19);
    pArg1->n1D = (unsigned char)(pLocal10->n09 + nLocal20);
    pArg1->n1E = (unsigned char)(pLocal10->n0A + nLocal21);
}
