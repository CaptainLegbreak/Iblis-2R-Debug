// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1442AECE0;
struct Object_1442C1D20;
struct Object_1442C2150;
struct Object_1442C3ED0_2;
struct Object_1442C3ED0_5;
struct Object_1442C41D0_2;
struct Object_1442C50C0;
struct Object_1442C50C0_2;
struct Object_1442C57C0;
struct Object_1442C5830;
struct Object_1442C58C0;
struct Object_1442C59D0;
struct Object_1443BC980;
struct Object_1443BC980_1;
struct Object_1443C9740_1;
struct Object_1443C9740_3;
struct Object_1442C5C20;
struct Object_1442C5C20_1;
struct Object_1442C5C20_2;
struct Object_1442C5C20_3;
struct Object_1442C5C20_4;
struct Object_1442C5C20_5;
struct Object_1442C5C20_6;
struct Object_1442C5C20
{
    char _unk0x00[0x270];
    unsigned char n270;                 // 0x270
};
struct Object_1442C5C20_1
{
    char _unk0x00[0x180];
    int n180;                           // 0x180
    int n184;                           // 0x184
    char _unk0x188[0x1D4];
    int n35C;                           // 0x35C
    char _unk0x360[0x4];
    int n364;                           // 0x364
    char _unk0x368[0xD50];
    int n10B8;                          // 0x10B8
};
struct Object_1442C5C20_2
{
    char _unk0x00[0x1C0];
    int n1C0;                           // 0x1C0
    int n1C4;                           // 0x1C4
    char _unk0x1C8[0xC];
    int n1D4;                           // 0x1D4
    char _unk0x1D8[0x4];
    int n1DC;                           // 0x1DC
    char _unk0x1E0[0x7C];
    int n25C;                           // 0x25C
    void* p260;                         // 0x260
};
struct Object_1442C5C20_3
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
    char n03;                           // 0x03
};
struct Object_1442C5C20_4
{
    long long _unk0x00[16];
};
struct Object_1442C5C20_5
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    char _unk0x10[0x60];
    unsigned short n70;                 // 0x70
    unsigned short n72;                 // 0x72
    unsigned char n74;                  // 0x74
    unsigned char n75;                  // 0x75
};
struct Object_1442C5C20_6
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    char _unk0x10[0x60];
    unsigned short n70;                 // 0x70
    unsigned short n72;                 // 0x72
    unsigned char n74;                  // 0x74
    unsigned char n75;                  // 0x75
};

extern char g_0000000149CAA9A8[];   // 0x0000000149CAA9A8
void sub_00000001442AECE0(Object_1442AECE0*, int, void*, ...);   // 0x00000001442AECE0
int sub_00000001442C1D20(Object_1442C1D20*);   // 0x00000001442C1D20
int sub_00000001442C2150(Object_1442C2150*);   // 0x00000001442C2150
void sub_00000001442C3ED0(Object_1442C3ED0_5*, void*, Object_1442C3ED0_2*, int, int, int, unsigned char);   // 0x00000001442C3ED0
int sub_00000001442C41D0(void*, void*, Object_1442C41D0_2*, int, int, int, unsigned char);   // 0x00000001442C41D0
void sub_00000001442C50C0(Object_1442C50C0_2*, Object_1442C50C0*, int, int);   // 0x00000001442C50C0
unsigned char sub_00000001442C57C0(Object_1442C57C0*, int, int);   // 0x00000001442C57C0
void sub_00000001442C5830(Object_1442C5830*);   // 0x00000001442C5830
void* sub_00000001442C59D0(Object_1442C59D0*, Object_1442C58C0*, unsigned char, int, int, int, int, int, int, int, int);   // 0x00000001442C59D0
void sub_00000001443BC980(Object_1443BC980_1*, Object_1443BC980*, int, int, int, int);   // 0x00000001443BC980
void sub_00000001443C9740(Object_1443C9740_1*, Object_1443C9740_3*, int, int, void*, int, int);   // 0x00000001443C9740

extern int ss_size_lookup[];   // 0x0000000148A32AB8
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001442C5C20
void sub_00000001442C5C20(Object_1442C5C20* pArg1, Object_1442C5C20_2* pArg2, int nArg3, int nArg4, void* pArg5, unsigned char nArg6, int nArg7, int nArg8)
{
    Object_1442C5C20_1* pLocal1 = (Object_1442C5C20_1*)(&pArg1->n270);
    int nLocal2 = nArg6 < 3;
    int nLocal3 = 1 << nArg7 - 1;
    int nLocal4 = 1 << nArg8 - 1;
    int nLocal5 = nLocal3 < pLocal1->n364 - nArg4 ? nLocal3 : pLocal1->n364 - nArg4;
    int nLocal6 = nLocal4 < pLocal1->n35C - nArg3 ? nLocal4 : pLocal1->n35C - nArg3;
    Object_1442C5C20_3* pLocal7 = (Object_1442C5C20_3*)sub_00000001442C59D0((Object_1442C59D0*)pLocal1, (Object_1442C58C0*)pArg2, nArg6, nArg3, nArg4, nLocal3, nLocal4, nLocal5, nLocal6, nArg7, nArg8);
    if (nArg6 >= 3 && (pLocal1->n180 || pLocal1->n184))
    {
        unsigned char nLocal8 = ((unsigned char*)((short*)(ss_size_lookup + ((unsigned int)nArg6)) + pLocal1->n180))[pLocal1->n184];
        if (nLocal8 == 13)
        {
            sub_00000001442AECE0((Object_1442AECE0*)pArg2->p260, 7, g_0000000149CAA9A8);
        }
    }
    sub_00000001443C9740((Object_1443C9740_1*)pArg1, (Object_1443C9740_3*)pArg2, nArg3, nArg4, pArg5, nLocal5, nLocal6);
    if (pLocal7->n03)
    {
        sub_00000001442C5830((Object_1442C5830*)pArg2);
    }
    if (!sub_00000001442C2150((Object_1442C2150*)pLocal7))
    {
        int nLocal9 = 0;
        for (; nLocal9 < 3; ++nLocal9)
        {
            Object_1442C5C20_5* pLocal10 = (Object_1442C5C20_5*)(&((Object_1442C5C20_4*)pArg2)[nLocal9]);
            int nLocal11;
            if (nLocal9)
            {
                nLocal11 = sub_00000001442C57C0((Object_1442C57C0*)pLocal7, pLocal10->n74, pLocal10->n75);
            }
            else
            {
                nLocal11 = pLocal7->n02;
            }
            unsigned char nLocal12 = *(unsigned char*)((char*)&nLocal11 + 0);
            int nLocal13 = pLocal10->n70;
            int nLocal14 = pLocal10->n72;
            int nLocal15 = 1 << nLocal12;
            int nLocal16;
            if (pArg2->n1D4 >= 0)
            {
                nLocal16 = 0;
            }
            else
            {
                nLocal16 = pArg2->n1D4 >> pLocal10->n08 + 5;
            }
            int nLocal17 = nLocal13 + nLocal16;
            int nLocal18;
            if (pArg2->n1DC >= 0)
            {
                nLocal18 = 0;
            }
            else
            {
                nLocal18 = pArg2->n1DC >> pLocal10->n0C + 5;
            }
            int nLocal19 = nLocal14 + nLocal18;
            pArg2->n1C0 = pArg2->n1D4 >= 0 ? 0 : nLocal17;
            pArg2->n1C4 = pArg2->n1DC >= 0 ? 0 : nLocal19;
            int nLocal20 = 0;
            for (; nLocal20 < nLocal19; nLocal20 += nLocal15)
            {
                int nLocal21 = 0;
                for (; nLocal21 < nLocal17; nLocal21 += nLocal15)
                {
                    sub_00000001442C3ED0((Object_1442C3ED0_5*)pArg2, pArg5, (Object_1442C3ED0_2*)pLocal7, nLocal9, nLocal20, nLocal21, nLocal12);
                }
            }
        }
    }
    else
    {
        sub_00000001442C50C0((Object_1442C50C0_2*)pArg1, (Object_1442C50C0*)pArg2, nArg3, nArg4);
        if (!pLocal7->n03)
        {
            int nLocal22 = 0;
            int nLocal23 = 0;
            for (; nLocal23 < 3; ++nLocal23)
            {
                Object_1442C5C20_6* pLocal24 = (Object_1442C5C20_6*)(&((Object_1442C5C20_4*)pArg2)[nLocal23]);
                int nLocal25;
                if (nLocal23)
                {
                    nLocal25 = sub_00000001442C57C0((Object_1442C57C0*)pLocal7, pLocal24->n74, pLocal24->n75);
                }
                else
                {
                    nLocal25 = pLocal7->n02;
                }
                unsigned char nLocal26 = *(unsigned char*)((char*)&nLocal25 + 0);
                int nLocal27 = pLocal24->n70;
                int nLocal28 = pLocal24->n72;
                int nLocal29 = 1 << nLocal26;
                int nLocal30;
                if (pArg2->n1D4 >= 0)
                {
                    nLocal30 = 0;
                }
                else
                {
                    nLocal30 = pArg2->n1D4 >> pLocal24->n08 + 5;
                }
                int nLocal31 = nLocal27 + nLocal30;
                int nLocal32;
                if (pArg2->n1DC >= 0)
                {
                    nLocal32 = 0;
                }
                else
                {
                    nLocal32 = pArg2->n1DC >> pLocal24->n0C + 5;
                }
                int nLocal33 = nLocal28 + nLocal32;
                pArg2->n1C0 = pArg2->n1D4 >= 0 ? 0 : nLocal31;
                pArg2->n1C4 = pArg2->n1DC >= 0 ? 0 : nLocal33;
                int nLocal34 = 0;
                for (; nLocal34 < nLocal33; nLocal34 += nLocal29)
                {
                    int nLocal35 = 0;
                    for (; nLocal35 < nLocal31; nLocal35 += nLocal29)
                    {
                        nLocal22 += sub_00000001442C41D0(pArg2, pArg5, (Object_1442C41D0_2*)pLocal7, nLocal23, nLocal34, nLocal35, nLocal26);
                    }
                }
            }
            if (!nLocal2 && !nLocal22)
            {
                pLocal7->n03 = 1;
            }
        }
    }
    pArg2->n25C |= sub_00000001442C1D20((Object_1442C1D20*)pArg5);
    if (pLocal1->n10B8)
    {
        sub_00000001443BC980((Object_1443BC980_1*)pLocal1, (Object_1443BC980*)pLocal7, nArg3, nArg4, nLocal3, nLocal4);
    }
}
