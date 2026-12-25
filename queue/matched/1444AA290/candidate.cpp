// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1444AA290;
struct Object_1444AA290_1;
struct Object_1444AA290_2;
struct Object_1444AA290_3;
struct Object_1444AA290_4;
struct Object_1444AA290_5;
struct Object_1444AA290_6;
struct Object_1444AA290_7;
struct Object_1444AA290_7
{
    char _unk0x00[0x3];
};
struct Object_1444AA290_6
{
    char _unk0x00[0x10];
};
struct Object_1444AA290_5
{
    char _unk0x00[0x10];
};
struct Object_1444AA290_4
{
    char _unk0x00[0xAE];
    unsigned char nAE;                      // 0xAE
    char _unk0xAF[0x6C7];
    Object_1444AA290_7 at776[1];            // 0x776
    char _unk0x779[0x39];
    unsigned char n7B2;                     // 0x7B2
};
struct Object_1444AA290_3
{
    char _unk0x00[0x3230];
    int n3230;                              // 0x3230
    int n3234;                              // 0x3234
};
struct Object_1444AA290_2
{
    char _unk0x00[0x63CC];
    int n63CC;                              // 0x63CC
    char _unk0x63D0[0x80];
    unsigned char n6450;                    // 0x6450
    char _unk0x6451[0xF];
    unsigned char n6460;                    // 0x6460
    char _unk0x6461[0xF];
    unsigned char n6470;                    // 0x6470
    char _unk0x6471[0x467];
    unsigned char n68D8;                    // 0x68D8
};
struct Object_1444AA290_1
{
    char _unk0x00[0xC000];
    unsigned char nC000;                    // 0xC000
    char _unk0xC001[0x614F];
    unsigned char n12150;                   // 0x12150
    char _unk0x12151[0x16CBF];
    unsigned char n28E10;                   // 0x28E10
    char _unk0x28E11[0x45E3];
    int n2D3F4;                             // 0x2D3F4
    char _unk0x2D3F8[0xF88];
    unsigned char n2E380;                   // 0x2E380
    char _unk0x2E381[0x83E87];
    int nB2208;                             // 0xB2208
    char _unk0xB220C[0xC];
    int nB2218;                             // 0xB2218
    char _unk0xB221C[0xE8];
    int nB2304;                             // 0xB2304
    char _unk0xB2308[0x8F40];
    Object_1444AA290_6 atBB248[1];          // 0xBB248
    char _unk0xBB258[0x1350];
    Object_1444AA290_5 atBC5A8[1];          // 0xBC5A8
};
struct Object_1444AA290
{
    char _unk0x00[0x338];
    int n338;                               // 0x338
    char _unk0x33C[0x10];
    int n34C;                               // 0x34C
    char _unk0x350[0x20];
    int n370;                               // 0x370
    int n374;                               // 0x374
    char _unk0x378[0xDF0];
    Object_1444AA290_4* p1168;              // 0x1168
    char _unk0x1170[0x33B4];
    int n4524;                              // 0x4524
};

extern char g_0000000148A30864[];   // 0x0000000148A30864
extern char g_0000000148A30C9C[];   // 0x0000000148A30C9C
void sub_00000001401FA900();   // 0x00000001401FA900
int sub_00000001444A9E00(void*);   // 0x00000001444A9E00
void sub_00000001444A9E50(void*, void*);   // 0x00000001444A9E50
void* sub_00000001444A9EC0(void*, int);   // 0x00000001444A9EC0
int sub_00000001444AA140(void*, int);   // 0x00000001444AA140
void sub_00000001444AB390(void*, int);   // 0x00000001444AB390
void sub_00000001444ABB90(void*);   // 0x00000001444ABB90
void sub_00000001444ABD80(void*, void*);   // 0x00000001444ABD80
void sub_00000001444AC1F0(void*, void*);   // 0x00000001444AC1F0
void sub_00000001444C8E00(void*, void*, void*);   // 0x00000001444C8E00
void sub_00000001444F5FB0(void*, void*, void*, int);   // 0x00000001444F5FB0

// 0x00000001444AA290
void sub_00000001444AA290(Object_1444AA290_1* pArg1)
{
    Object_1444AA290* pLocal1 = (Object_1444AA290*)(&pArg1->n28E10);
    Object_1444AA290_2* pLocal2 = (Object_1444AA290_2*)(&pArg1->nC000);
    void* pLocal3 = &pArg1->n12150;
    Object_1444AA290_3* pLocal4 = (Object_1444AA290_3*)(&pArg1->n2E380);
    sub_00000001401FA900();
    pLocal4->n3234 = 7;
    pLocal4->n3230 = sub_00000001444AA140(pArg1, pLocal1->n370 + pLocal1->n374);
    sub_00000001444AB390(pLocal2, pLocal4->n3230);
    pLocal2->n63CC = pArg1->nB2208 == 1 && pLocal1->n338 != 0 ? 0 : 1;
    sub_00000001444AC1F0(pLocal1, pLocal4);
    sub_00000001444A9E50(pLocal1, pLocal3);
    if (pArg1->n2D3F4 == 1)
    {
        if (!sub_00000001444A9E00(pLocal1))
            sub_00000001444F5FB0(&pLocal2->n6450, pLocal1->n34C != 0 ? &pLocal2->n6470 : &pLocal2->n6460, &pLocal1->p1168->n7B2, pLocal1->n34C);
        return;
    }
    if (pArg1->nB2304 == 0 || pLocal1->n338 == 0)
        sub_00000001444ABD80(&pLocal2->n68D8, &pLocal1->p1168->nAE);
    int nLocal5;
    if (pArg1->nB2218 != 3 || pLocal1->n338 == 0)
    {
        nLocal5 = 0;
        for (; nLocal5 < 16; ++nLocal5)
        {
            sub_00000001444C8E00(&pArg1->atBC5A8[nLocal5], sub_00000001444A9EC0(pLocal3, nLocal5), g_0000000148A30C9C);
        }
    }
    if (pArg1->nB2304 == 0 || (pLocal1->n4524 & 7) == 1 || pLocal1->n338 == 0)
    {
        sub_00000001444ABB90(pArg1);
        if (!sub_00000001444A9E00(pLocal1))
        {
            sub_00000001444F5FB0(&pLocal2->n6450, pLocal1->n34C != 0 ? &pLocal2->n6470 : &pLocal2->n6460, &pLocal1->p1168->n7B2, pLocal1->n34C);
            nLocal5 = 0;
            for (; nLocal5 < 7; ++nLocal5)
            {
                sub_00000001444C8E00(&pArg1->atBB248[nLocal5], &pLocal1->p1168->at776[nLocal5], g_0000000148A30864);
            }
        }
    }
}
