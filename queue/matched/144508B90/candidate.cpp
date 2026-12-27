// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144508B90;
struct Object_144508B90_1;
struct Object_144508B90_2;
struct Object_144508B90_3;
struct Object_144508B90_4;
struct Object_144508B90_5;
struct Object_144508B90_6;
struct Object_144508B90_7;
struct Object_144508B90_8;
struct Object_144508B90_9;
struct Object_144508B90_10;
struct Object_144508B90_11;
struct Object_144508B90_12;
struct Object_144508B90_13;
struct Object_144508B90_14;
struct Object_144508B90_15;
struct Object_144508B90_16;
struct Object_144508B90_17;
struct Object_144508B90_18;
struct Object_144508B90
{
    char _unk0x00[0x6150];
    unsigned char n6150;                // 0x6150
    char _unk0x6151[0x267];
    Object_144508B90_17* p63B8;         // 0x63B8
    char _unk0x63C0[0x510];
    int n68D0;                          // 0x68D0
    int n68D4;                          // 0x68D4
    char _unk0x68D8[0xD892];
    unsigned char n1416A;               // 0x1416A
};
struct Object_144508B90_1
{
    char _unk0x00[0x1A8];
    void* p1A8;                         // 0x1A8
};
struct Object_144508B90_2
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    int n18;                            // 0x18
    char _unk0x1C[0x5C];
    void* p78;                          // 0x78
};
struct Object_144508B90_4
{
    short n00;                          // 0x00
    short n02;                          // 0x02
};
struct Object_144508B90_3
{
    char _unk0x00[0xC];
    Object_144508B90_4 a0C[1];
};
struct Object_144508B90_5
{
    long long _unk0x00[2];
};
struct Object_144508B90_6
{
    long long _unk0x00[2];
};
struct Object_144508B90_7
{
    long long _unk0x00[6];
};
struct Object_144508B90_9
{
    long long _unk0x00[2];
};
struct Object_144508B90_8
{
    char _unk0x00[0x20];
    Object_144508B90_9 a20[1];
};
struct Object_144508B90_11
{
    long long _unk0x00[2];
};
struct Object_144508B90_10
{
    char _unk0x00[0x20];
    Object_144508B90_11 a20[1];
};
struct Object_144508B90_12
{
    char _unk0x00[0x2018];
    void* p2018;                        // 0x2018
    int n2020;                          // 0x2020
    char _unk0x2024[0x4C];
};
struct Object_144508B90_14
{
    void* p00;                          // 0x00
    char _unk0x08[0x38];
};
struct Object_144508B90_16
{
    long long _unk0x00[2];
};
struct Object_144508B90_13
{
    char _unk0x00[0xB2410];
    Object_144508B90_14 aB2410[568];
    char _unk0xBB210[0x38];
    Object_144508B90_16 aBB248[1];
};
struct Object_144508B90_15
{
    int n00;                            // 0x00
};
struct Object_144508B90_17
{
    char _unk0x00[0x20];
    unsigned char a20[1];
};
struct Object_144508B90_18
{
    void* p00;                          // 0x00
};

void sub_00000001443C5A90(void*, int, int, unsigned char);   // 0x00000001443C5A90
int sub_00000001444FFB40(int, int, int);   // 0x00000001444FFB40
bool get_plane_block_size(unsigned char, void*);   // 0x00000001444FFEF0

extern unsigned char b_width_log2_lookup[];   // 0x0000000148A328D0
extern unsigned char b_height_log2_lookup[];   // 0x0000000148A328E0

// 0x0000000144508B90
void sub_0000000144508B90(Object_144508B90_13* pArg1, Object_144508B90* pArg2, unsigned char nArg3, int nArg4, int nArg5, char nArg6, unsigned char nArg7, unsigned int nArg8, int nArg9, void* pArg10, Object_144508B90_15* pArg11, Object_144508B90_18* pArg12)
{
    Object_144508B90_1* pLocal1 = (Object_144508B90_1*)(&pArg2->n6150);
    Object_144508B90_3* pLocal2 = (Object_144508B90_3*)((long long*)pLocal1->p1A8)[0];
    unsigned char nLocal3 = (unsigned char)get_plane_block_size(nArg3, &((Object_144508B90_2*)pLocal1)[1]);
    unsigned int nLocal4 = nArg8;
    int nLocal5 = nArg9;
    int nLocal6 = 1;
    if (pLocal2->a0C[0].n00 > 64 || pLocal2->a0C[0].n00 < -64 || pLocal2->a0C[0].n02 > 64 || pLocal2->a0C[0].n02 < -64)
    {
        nLocal6 = 0;
    }
    unsigned int nLocal9;
    unsigned int nLocal10;
    if (pArg2->n68D4 > 0 && nLocal6 == 1)
    {
        unsigned int nLocal7 = 0x8CA0;
        int nLocal8 = (unsigned int)(pArg2->n68D4 << 4) < nLocal7 ? pArg2->n68D4 << 4 : (int)nLocal7;
        nLocal9 = (short)((unsigned short*)((Object_144508B90_2*)pLocal1)[0].p78)[1] * (short)((unsigned short*)((Object_144508B90_2*)pLocal1)[0].p78)[1] >> 3;
        nLocal9 = sub_00000001444FFB40(nLocal9, nLocal8, nLocal7);
        nLocal9 = nLocal9 >> 8 - (b_width_log2_lookup[nArg3] + b_height_log2_lookup[nArg3]);
        nLocal10 = (short)((unsigned short*)((Object_144508B90_2*)pLocal1)[0].p78)[0] * (short)((unsigned short*)((Object_144508B90_2*)pLocal1)[0].p78)[0] >> 6;
    }
    else
    {
        nLocal9 = 0;
        nLocal10 = 0;
    }
    if (nLocal4 <= nLocal9 && nLocal5 - nLocal4 <= nLocal10)
    {
        unsigned int nLocal11 = nLocal9;
        unsigned int nLocal12 = nLocal10;
        if (pArg2->n1416A)
        {
            nLocal11 = 0;
            nLocal12 = 0;
        }
        if (!pArg2->n68D4)
        {
            *(Object_144508B90_5*)(&((Object_144508B90_8*)(&((Object_144508B90_2*)pLocal1)[1]))->a20[0]) = *(Object_144508B90_5*)(&((Object_144508B90_6*)(&((Object_144508B90_7*)pArg10)[(long long)nArg6]))[1]);
            *(Object_144508B90_5*)(&((Object_144508B90_10*)(&((Object_144508B90_2*)pLocal1)[2]))->a20[0]) = *(Object_144508B90_5*)(&((Object_144508B90_6*)(&((Object_144508B90_7*)pArg10)[(long long)nArg6]))[2]);
            sub_00000001443C5A90(pLocal1, nArg4, nArg5, nArg3);
        }
        int nLocal14;
        int nLocal13 = ((int (*)(void*, int, void*, int, void*))pArg1->aB2410[nLocal3].p00)(((Object_144508B90_12*)pArg2)[1].p2018, ((Object_144508B90_12*)pArg2)[1].n2020, ((Object_144508B90_2*)pLocal1)[1].p10, ((Object_144508B90_2*)pLocal1)[1].n18, &nLocal14);
        if ((unsigned int)(nLocal13 << 2) <= nLocal11 && (unsigned int)(nLocal14 - nLocal13) <= nLocal12)
        {
            int nLocal16;
            int nLocal15 = ((int (*)(void*, int, void*, int, void*))pArg1->aB2410[nLocal3].p00)(((Object_144508B90_12*)pArg2)[2].p2018, ((Object_144508B90_12*)pArg2)[2].n2020, ((Object_144508B90_2*)pLocal1)[2].p10, ((Object_144508B90_2*)pLocal1)[2].n18, &nLocal16);
            if ((unsigned int)(nLocal15 << 2) <= nLocal11 && (unsigned int)(nLocal16 - nLocal15) <= nLocal12)
            {
                pArg2->n68D0 = 1;
                pArg11->n00 = ((int*)(&pArg1->aBB248[pArg2->p63B8->a20[(long long)nArg6]]))[nArg7 - 10];
                pArg12->p00 = (void*)(unsigned long long)(unsigned int)(nLocal5 << 4);
            }
        }
    }
}
