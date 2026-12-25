// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef int (*Fn_1442DA700)(void*, int, void*, int, void*);
struct Object_1442DA700;
struct Object_1442DA700_1;
struct Object_1442DA700_2;
struct Object_1442DA700_3;
struct Object_1442DA700_4;
struct Object_1442DA700_5;
struct Object_1442DDAF0;
struct Object_1442DA700_5
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
};
struct Object_1442DA700_4
{
    short* p00;                             // 0x00
    char _unk0x08[0x30];
};
struct Object_1442DA700_3
{
    char _unk0x00[0x1B36C];
    int n1B36C;                             // 0x1B36C
    char _unk0x1B370[0x8848];
    int n23BB8;                             // 0x23BB8
};
struct Object_1442DA700_2
{
    char _unk0x00[0x878];
    Object_1442DA700_4 at878[1];            // 0x878
};
struct Object_1442DA700_1
{
    char _unk0x00[0x48];
    void** p48;                             // 0x48
    char _unk0x50[0x4];
    int n54;                                // 0x54
};
struct Object_1442DA700
{
    char _unk0x00[0x748];
    Object_1442DA700_1 at748[1];            // 0x748
    char _unk0x7A0[0x8E0];
    unsigned char n1080;                    // 0x1080
    char _unk0x1081[0xEFF];
    unsigned char* p1F80;                   // 0x1F80
    char _unk0x1F88[0x3DC];
    int n2364;                              // 0x2364
    int n2368;                              // 0x2368
    char _unk0x236C[0x74];
    int n23E0;                              // 0x23E0
    unsigned int n23E4;                     // 0x23E4
    char _unk0x23E8[0x8];
    unsigned char* p23F0;                   // 0x23F0
};

extern Fn_1442DA700 g_000000014B8A1250;   // 0x000000014B8A1250
int sub_00000001442D69D0(void*);   // 0x00000001442D69D0
int sub_00000001442D6C70(int, void*);   // 0x00000001442D6C70
void sub_00000001442D7500(void*, void*, void*);   // 0x00000001442D7500
int sub_00000001442D8270(void*, void*, void*, void*, int);   // 0x00000001442D8270
void sub_00000001442DDAF0(Object_1442DDAF0*, void*, int);   // 0x00000001442DDAF0

// 0x00000001442DA700
int sub_00000001442DA700(void* pArg1, Object_1442DA700_5* pArg2, int* pArg3, Object_1442DA700_3* pArg4, Object_1442DA700* pArg5)
{
    int nLocal1 = *pArg5->p1F80;
    Object_1442DA700_1* pLocal2 = &pArg5->at748[0];
    Object_1442DA700_2* pLocal3 = (Object_1442DA700_2*)(&pArg5->n1080);
    sub_00000001442DDAF0((Object_1442DDAF0*)(&pArg5->n1080), &pArg5->n1080, 16);
    if (pArg4->n23BB8 != 0 && !pArg5->p23F0[0])
        pArg5->n23E0 = 1;
    else if (pArg5->n23E4 != 0)
    {
        unsigned int nLocal4 = pLocal3->at878[0].p00[1] * pLocal3->at878[0].p00[1] >> 4;
        if (nLocal4 < pArg5->n23E4)
            nLocal4 = pArg5->n23E4;
        unsigned int nLocal5;
        unsigned int nLocal6 = g_000000014B8A1250(*pLocal2->p48, pLocal2->n54, &pArg5->n1080, 16, &nLocal5);
        if (nLocal5 < nLocal4)
        {
            int nLocal7 = pLocal3->at878[24].p00[0];
            if (nLocal5 - nLocal6 < (unsigned int)(nLocal7 * nLocal7) >> 4 || nLocal5 / 2 > nLocal6 && nLocal5 - nLocal6 < 64)
            {
                int nLocal8 = sub_00000001442D69D0(pArg5);
                if (nLocal8 << 1 < nLocal4)
                {
                    pArg5->n23E0 = 1;
                    pArg2->n0C = nLocal5 + nLocal8;
                    pArg2->n00 = 500;
                    pArg2->n08 = 0;
                    pArg2->n10 = nLocal8;
                    *pArg3 = 1;
                    return (pArg2->n00 * pArg5->n2368 + 128 >> 8) + pArg5->n2364 * pArg2->n0C;
                }
            }
        }
    }
    pArg2->n00 = sub_00000001442D6C70(nLocal1, pArg1) + pArg2->n00;
    int nLocal9;
    sub_00000001442D7500(pArg5, &pArg2->n04, &nLocal9);
    pArg2->n00 += pArg2->n04;
    pArg2->n0C += nLocal9;
    sub_00000001442D8270(pArg4, pArg5, &pArg2->n08, &pArg2->n10, pArg4->n1B36C);
    pArg2->n00 += pArg2->n08;
    pArg2->n0C += pArg2->n10;
    return 0x7FFFFFFF;
}
