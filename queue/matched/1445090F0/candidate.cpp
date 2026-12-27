// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1443C3A50;
struct Object_1445090F0;
struct Object_1445090F0_1;
struct Object_1445090F0_2;
struct Object_1445090F0_3;
struct Object_1445090F0_4;
struct Object_1445090F0_5;
struct Object_1445090F0_6;
struct Object_1445090F0_7;
struct Object_1445090F0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
    char _unk0x11[0x3];
    unsigned char n14;                  // 0x14
    char _unk0x15[0x3];
    Object_1445090F0_7* p18;            // 0x18
};
struct Object_1445090F0_1
{
    char _unk0x00[0x6150];
    unsigned char n6150;                // 0x6150
    char _unk0x6151[0xDF8F];
    int n140E0;                         // 0x140E0
};
struct Object_1445090F0_2
{
    long long _unk0x00[1038];
};
struct Object_1445090F0_3
{
    long long _unk0x00[16];
};
struct Object_1445090F0_4
{
    char _unk0x00[0x2018];
    void* p2018;                        // 0x2018
    int n2020;                          // 0x2020
};
struct Object_1445090F0_5
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    int n18;                            // 0x18
};
struct Object_1445090F0_6
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    unsigned long long n08;             // 0x08
    char _unk0x10[0x8];
};
struct Object_1445090F0_7
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
};

extern unsigned char txsize_to_bsize[];   // 0x0000000148A32A64
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001443C3A50(Object_1443C3A50*, int, unsigned char, unsigned char, void*, int, void*, int, int, int, int);   // 0x00000001443C3A50
void sub_0000000144507E60(void*, void*, void*, void*, void*, unsigned char, unsigned char);   // 0x0000000144507E60
// iblis: differs the types here are placeholders, and the code is the same
void model_rd_for_sb_uv(void*, unsigned char, void*, void*, void*, void*, void*, int, int);   // 0x0000000144508830
// iblis: differs the types here are placeholders, and the code is the same

extern unsigned char b_width_log2_lookup[];   // 0x0000000148A328D0

// 0x00000001445090F0
void sub_00000001445090F0(int nArg1, int nArg2, int nArg3, int nArg4, unsigned char nArg5, unsigned char nArg6, void* pArg7)
{
    Object_1445090F0* pLocal1 = (Object_1445090F0*)pArg7;
    void* pLocal2 = pLocal1->p00;
    Object_1445090F0_1* pLocal3 = (Object_1445090F0_1*)pLocal1->p08;
    void* pLocal4 = &pLocal3->n6150;
    Object_1445090F0_4* pLocal5 = (Object_1445090F0_4*)(&((Object_1445090F0_2*)pLocal3)[0]);
    Object_1445090F0_5* pLocal6 = (Object_1445090F0_5*)(&((Object_1445090F0_3*)pLocal4)[0]);
    unsigned char nLocal7 = ((unsigned char*)txsize_to_bsize)[nArg6];
    void* pLocal8 = pLocal5->p2018;
    void* pLocal9 = pLocal6->p10;
    int nLocal10 = pLocal5->n2020;
    int nLocal11 = pLocal6->n18;
    pLocal5->p2018 = &((char*)pLocal8)[nArg3 * nLocal10 + nArg4 << 2];
    pLocal6->p10 = &((char*)pLocal9)[nArg3 * nLocal11 + nArg4 << 2];
    sub_00000001443C3A50((Object_1443C3A50*)pLocal4, b_width_log2_lookup[nArg5], nArg6, pLocal1->n10, pLocal3->n140E0 ? pLocal5->p2018 : pLocal6->p10, pLocal3->n140E0 ? nLocal10 : nLocal11, pLocal6->p10, nLocal11, nArg4, nArg3, nArg1);
    Object_1445090F0_6 tLocal14;
    if (!nArg1)
    {
        void* pLocal12 = (void*)0x7FFFFFFFFFFFFFFFULL;
        int nLocal13;
        if (nArg6 < 2)
        {
            nLocal13 = nArg6;
        }
        else
        {
            nLocal13 = 2;
        }
        sub_0000000144507E60(pLocal2, pLocal3, &tLocal14, &pLocal1->n14, &pLocal12, nLocal7, *(unsigned char*)((char*)&nLocal13 + 0));
    }
    else
    {
        int nLocal15 = 0;
        int nLocal16 = 0;
        model_rd_for_sb_uv(pLocal2, nArg5, pLocal3, pLocal4, &tLocal14, &nLocal15, &nLocal16, nArg1, nArg1);
    }
    pLocal5->p2018 = pLocal8;
    pLocal6->p10 = pLocal9;
    pLocal1->p18->n00 += tLocal14.n00;
    pLocal1->p18->p08 = (char*)pLocal1->p18->p08 + tLocal14.n08;
}
