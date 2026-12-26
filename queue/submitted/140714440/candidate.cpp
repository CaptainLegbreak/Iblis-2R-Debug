// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14033A3B0;
struct Object_140715710;
struct Object_140715F30;
struct Object_140714440;
struct Object_140714440_1;
struct Object_140714440_2;
struct Object_140714440_3;
struct Object_140714440_4;
struct Object_140714440_5;
struct Object_140714440_6;
struct Object_140714440_7;
struct Object_140714440
{
    void* _unk0x00[3];
};
struct Object_140714440_1
{
    char _unk0x00[0x14];
    unsigned char n14;                  // 0x14
    char _unk0x15[0xF];
    int n24;                            // 0x24
    int n28;                            // 0x28
    char _unk0x2C[0x1C];
    unsigned char n48;                  // 0x48
};
struct Object_140714440_2
{
    char _unk0x00[0x17718];
    void* p17718;                       // 0x17718
    char _unk0x17720[0x4];
    int n17724;                         // 0x17724
};
struct Object_140714440_3
{
    char _unk0x00[0x28];
    void* p28;                          // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                  // 0x38
};
struct Object_140714440_4
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    void* p10;                          // 0x10
    void* p18;                          // 0x18
};
struct Object_140714440_5
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    char _unk0x08[0x10];
    int n18;                            // 0x18
    char _unk0x1C[0x4];
    void* p20;                          // 0x20
    char _unk0x28[0x10];
    int n38;                            // 0x38
    unsigned char n3C;                  // 0x3C
    unsigned char n3D;                  // 0x3D
    unsigned char n3E;                  // 0x3E
    char _unk0x3F[0x1];
    long long n40;                      // 0x40
};
struct Object_140714440_6
{
    char _unk0x00[0x4];
    unsigned short n04;                 // 0x04
};
struct Object_140714440_7
{
    long long _unk0x00[54];
};

extern char g_0000000145C7EC50[];   // 0x0000000145C7EC50
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
int sub_00000001403F2ED0();   // 0x00000001403F2ED0
void* sub_0000000140490C70(void*, void*);   // 0x0000000140490C70
void sub_0000000140490D60(void*);   // 0x0000000140490D60
void sub_0000000140715710(Object_140715710*, int, int, int, int, int, int, int);   // 0x0000000140715710
void sub_0000000140715B10(void*, int, int, int, int, int);   // 0x0000000140715B10
int sub_0000000140715F30(Object_140715F30*, int, int);   // 0x0000000140715F30
void sub_000000014142AEC0(void*, void*, int, int, int, int, unsigned char, int, int);   // 0x000000014142AEC0
int sub_00000001416CC9D0();   // 0x00000001416CC9D0
int sub_00000001416CCAB0();   // 0x00000001416CCAB0
void* sub_0000000143701610();   // 0x0000000143701610
// iblis: differs the caller takes 8 bytes

// 0x0000000140714440
void dRoofDraw(void* pArg1)
{
    Object_140714440 tLocal1;
    ZoneScoped((Object_14033A3B0*)(&tLocal1), g_0000000145C7EC50, 1);
    unsigned char nLocal2;
    sub_0000000140490C70(&nLocal2, (void*)"dRoofDraw");
    void* pLocal3 = sub_0000000143701610();
    int nLocal4 = sub_00000001416CC9D0();
    int nLocal5 = sub_00000001416CCAB0();
    Object_140714440_1* pLocal6 = (Object_140714440_1*)pArg1;
    int nLocal7 = 80 - pLocal6->n24;
    int nLocal8 = -80 - pLocal6->n28;
    Object_140714440_2* pLocal9 = (Object_140714440_2*)(&pLocal6->n48);
    int nLocal10 = pLocal9->n17724 * pLocal9->n17724;
    int nLocal11 = sub_00000001403F2ED0();
    unsigned int nLocal12 = 1;
    for (; nLocal12 <= 4; ++nLocal12)
    {
        int nLocal13 = nLocal12 << 14;
        Object_140714440_3* pLocal14 = (Object_140714440_3*)pLocal9->p17718;
        int nLocal15 = nLocal10;
        int nLocal16;
        while ((nLocal16 = nLocal15, --nLocal15, nLocal16))
        {
            Object_140714440_4* pLocal17 = (Object_140714440_4*)pLocal14->p28;
            for (; pLocal17; pLocal17 = (Object_140714440_4*)pLocal17->p18)
            {
                Object_140714440_5* pLocal18 = (Object_140714440_5*)pLocal17->p10;
                if ((pLocal18->n18 & nLocal13) != nLocal13)
                {
                    continue;
                }
                if (pLocal18->n38 & 2)
                {
                    if ((long long)pLocal3 >= pLocal18->n40)
                    {
                        pLocal18->n38 &= 0xFFFFFFFD;
                        pLocal18->n3C = pLocal18->n3E;
                    }
                    else
                    {
                        long long nLeft = 500 - (pLocal18->n40 - (long long)pLocal3);
                        int nLocal19 = pLocal18->n3E - pLocal18->n3D;
                        pLocal18->n3C = (unsigned char)((unsigned long long)(unsigned int)pLocal18->n3D + nLeft * (long long)nLocal19 / 500);
                    }
                    if (!pLocal18->n3C)
                    {
                        pLocal18->n18 |= 0x400;
                    }
                    else
                    {
                        pLocal18->n18 &= 0xFFFFFBFF;
                    }
                }
                if (pLocal18->n18 & 0x408)
                {
                    continue;
                }
                Object_140714440_6* pLocal20 = (Object_140714440_6*)pLocal18->p20;
                int nLocal21 = pLocal18->n00 + nLocal7;
                int nLocal22 = pLocal18->n04 + nLocal8 - pLocal20->n04;
                if (sub_0000000140715F30((Object_140715F30*)(&pLocal6->n14), nLocal21, nLocal22))
                {
                    int nLocal23 = pLocal17->n04 >> 3;
                    int nLocal24 = pLocal17->n08 >> 3;
                    Object_140714440_7 tLocal25;
                    if (nLocal4)
                    {
                        sub_0000000140715B10(&tLocal25, nLocal23, nLocal24, pLocal20->n04, nLocal11, nLocal5);
                    }
                    else
                    {
                        sub_0000000140715710((Object_140715710*)(&tLocal25), nLocal21, nLocal22, nLocal23, nLocal24, pLocal20->n04, nLocal11, nLocal5);
                    }
                    sub_000000014142AEC0(pLocal18->p20, &tLocal25, nLocal21, nLocal22, nLocal23, nLocal24, pLocal18->n3C, nLocal11, 0);
                    pLocal18->n18 |= 0x20000;
                }
            }
            pLocal14 = (Object_140714440_3*)(&pLocal14->n38);
        }
    }
    sub_0000000140490D60(&nLocal2);
    sub_000000014033AAB0(&tLocal1);
}
