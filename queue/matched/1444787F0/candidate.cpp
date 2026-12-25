// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144473A40;
struct Object_144473A40_1;
struct Object_144473A40_2;
struct Object_144475180_1;
struct Object_144476E40_1;
struct Object_144477A30_1;
struct Object_144477B90;
struct Object_1444787F0;
struct Object_144493790;
struct Object_144493790_1;
struct Object_1444CF010;
struct Object_1444D1AE0_1;
struct Object_1444787F0
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x70];
    int n7C;                                // 0x7C
    char _unk0x80[0xC];
    int n8C;                                // 0x8C
    char _unk0x90[0x8];
    int n98;                                // 0x98
    char _unk0x9C[0x7C];
    int n118;                               // 0x118
};
struct Object_144477B90
{
    char _unk0x00[0x28E10];
    unsigned char n28E10;                   // 0x28E10
    char _unk0x28E11[0x45E3];
    int n2D3F4;                             // 0x2D3F4
    char _unk0x2D3F8[0xC];
    int n2D404;                             // 0x2D404
    char _unk0x2D408[0x34];
    int n2D43C;                             // 0x2D43C
    char _unk0x2D440[0x110];
    Object_144493790* p2D550;               // 0x2D550
    void* p2D558;                           // 0x2D558
    Object_144473A40_1* p2D560;             // 0x2D560
    unsigned char n2D568;                   // 0x2D568
    char _unk0x2D569[0x8F];
    Object_144473A40_1* p2D5F8;             // 0x2D5F8
    unsigned char n2D600;                   // 0x2D600
    char _unk0x2D601[0x8F];
    Object_144493790* p2D690;               // 0x2D690
    char _unk0x2D698[0xCE0];
    long long n2E378;                       // 0x2E378
    char _unk0x2E380[0x83AA8];
    unsigned char nB1E28;                   // 0xB1E28
    char _unk0xB1E29[0x147];
    int nB1F70;                             // 0xB1F70
    int nB1F74;                             // 0xB1F74
    char _unk0xB1F78[0x260];
    int nB21D8;                             // 0xB21D8
    char _unk0xB21DC[0x128];
    int nB2304;                             // 0xB2304
    char _unk0xB2308[0xAF0];
    void* pB2DF8;                           // 0xB2DF8
    char _unk0xB2E00[0x98B4];
    int nBC6B4;                             // 0xBC6B4
};
struct Object_144473A40
{
    char _unk0x00[0x338];
    int n338;                               // 0x338
};

void sub_00000001401FA900();   // 0x00000001401FA900
void sub_000000014446D400(void*, int);   // 0x000000014446D400
int sub_000000014446E8E0(int, int, int);   // 0x000000014446E8E0
void* sub_000000014446EF00(void*);   // 0x000000014446EF00
int sub_000000014446F0B0(void*);   // 0x000000014446F0B0
void sub_0000000144472FE0(void*);   // 0x0000000144472FE0
void* sub_0000000144473A40(Object_144473A40*, Object_144473A40_1*, Object_144473A40_2*, int);   // 0x0000000144473A40
int sub_00000001444740A0(void*);   // 0x00000001444740A0
void* sub_00000001444744B0(void*);   // 0x00000001444744B0
void sub_0000000144474F80(void*);   // 0x0000000144474F80
void sub_0000000144475180(Object_144475180_1*);   // 0x0000000144475180
int sub_0000000144477040(Object_144476E40_1*, int, int, int, int, int);   // 0x0000000144477040
void sub_0000000144477530(void*);   // 0x0000000144477530
void sub_0000000144477A30(Object_144477A30_1*);   // 0x0000000144477A30
void sub_0000000144477B40(void*);   // 0x0000000144477B40
void sub_0000000144477B90(Object_144477B90*, int*, void*, void*);   // 0x0000000144477B90
void sub_0000000144477CD0(void*);   // 0x0000000144477CD0
void* sub_0000000144493790(Object_144493790*, Object_144493790_1*);   // 0x0000000144493790
void sub_00000001444AE310(void*);   // 0x00000001444AE310
void sub_00000001444C9150(void*, void*);   // 0x00000001444C9150
void sub_00000001444CEB60(Object_1444D1AE0_1*);   // 0x00000001444CEB60
void sub_00000001444CF010(Object_1444CF010*, int, int*, int*);   // 0x00000001444CF010
int sub_00000001444CF1F0(void*, int, int, int);   // 0x00000001444CF1F0
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001444EC2E0(void*);   // 0x00000001444EC2E0
void sub_00000001444EC880(void*);   // 0x00000001444EC880
void sub_00000001444ECE20(void*);   // 0x00000001444ECE20
void sub_00000001444EEB50(void*, long long, long long*);   // 0x00000001444EEB50

// 0x00000001444787F0
void sub_00000001444787F0(Object_144477B90* pArg1, int* pArg2, void* pArg3)
{
    Object_144473A40* pLocal1 = (Object_144473A40*)(&pArg1->n28E10);
    Object_1444787F0* pLocal2 = (Object_1444787F0*)(&pArg1->nB1E28);
    int nLocal3 = 0;
    int nLocal4 = 0;
    int nLocal5 = 0;
    int nLocal6 = 0;
    int nLocal7 = 0;
    int nLocal8 = 0;
    int nLocal9 = 0;
    int nLocal10 = 0;
    sub_0000000144477B40(pArg1);
    do
    {
        sub_00000001401FA900();
        sub_0000000144477CD0(pArg1);
        int nLocal11;
        int nLocal12;
        if (nLocal3 == 0 || pArg1->nBC6B4 != 0)
        {
            sub_0000000144477B90(pArg1, &nLocal8, &nLocal11, &nLocal12);
            sub_0000000144477A30((Object_144477A30_1*)pArg1);
            nLocal6 = 0;
            nLocal7 = 0;
            pArg1->nBC6B4 = 0;
            nLocal9 = nLocal11;
            nLocal10 = nLocal12;
            nLocal4 = 0;
        }
        int nLocal13;
        int nLocal14;
        if (nLocal3 == 0)
            sub_00000001444CF010((Object_1444CF010*)pArg1, pLocal2->n04, &nLocal13, &nLocal14);
        pArg1->p2D550 = (Object_144493790*)sub_0000000144473A40(pLocal1, pArg1->p2D560, (Object_144473A40_2*)(&pArg1->n2D568), pArg1->n2D3F4 == 0 ? 1 : 0);
        if (sub_00000001444740A0(pArg1))
            pArg1->p2D690 = pArg1->p2D550;
        if (pArg1->p2D5F8)
            pArg1->p2D558 = sub_0000000144473A40(pLocal1, pArg1->p2D5F8, (Object_144473A40_2*)(&pArg1->n2D600), pArg1->n2D3F4 == 0 ? 1 : 0);
        if (!sub_000000014446F0B0(pLocal1))
        {
            if (nLocal3 > 0)
                sub_0000000144477530(pArg1);
            sub_0000000144472FE0(pArg1);
        }
        sub_000000014446D400(pLocal1, nLocal8);
        if (nLocal3 == 0)
            sub_00000001444744B0(pArg1);
        if (pArg1->n2D43C == 1)
            sub_00000001444ECE20(pArg1);
        else if (pArg1->n2D43C == 4)
            sub_00000001444EC2E0(pArg1);
        else if (pArg1->n2D43C == 2)
            sub_00000001444EC880(pArg1);
        else if (pArg1->n2D43C == 5)
            sub_00000001444C9150(pArg1->pB2DF8, pArg1);
        sub_00000001444AE310(pArg1);
        sub_00000001401FA900();
        if (pArg1->nB21D8 >= 2)
        {
            sub_0000000144474F80(pArg1);
            if (pArg1->nB2304 == 0)
                sub_00000001444EEB50(pArg1, (long long)pArg3, (long long*)pArg2);
            pLocal2->n08 = *pArg2 << 3;
            sub_0000000144475180((Object_144475180_1*)pArg1);
            if (nLocal14 == 0)
                nLocal14 = 1;
        }
        if (pArg1->n2D404 == 3)
            nLocal5 = 0;
        else if (pLocal1->n338 == 0 && pLocal2->n7C != 0 && pLocal2->n08 < pLocal2->n98)
        {
            int nLocal15 = nLocal8;
            long long nLocal16 = pArg1->n2E378;
            long long nLocal17 = pArg1->n2E378 >> 1;
            long long nLocal18 = (long long)sub_0000000144493790(pArg1->p2D550, (Object_144493790_1*)sub_000000014446EF00(pLocal1));
            nLocal18 += (long long)(nLocal18 == 0 ? (void*)1 : nullptr);
            if (nLocal18 > nLocal16 && pLocal2->n08 <= nLocal14 || nLocal18 > nLocal17 && pLocal2->n08 <= nLocal13)
            {
                nLocal10 = nLocal8 > nLocal9 ? nLocal8 - 1 : nLocal9;
                nLocal8 = (int)((long long)nLocal8 * nLocal16 / nLocal18);
                nLocal8 = nLocal8 < nLocal10 + nLocal9 >> 1 ? nLocal8 : nLocal10 + nLocal9 >> 1;
            }
            else if (nLocal18 < nLocal17 && pLocal2->n08 >= nLocal13)
            {
                nLocal9 = nLocal8 < nLocal10 ? nLocal8 + 1 : nLocal10;
                nLocal8 = (int)((long long)nLocal8 * nLocal17 / nLocal18);
                nLocal8 = nLocal8 < nLocal10 + nLocal9 + 1 >> 1 ? nLocal8 : nLocal10 + nLocal9 + 1 >> 1;
            }
            nLocal8 = sub_000000014446E8E0(nLocal8, nLocal9, nLocal10);
            nLocal5 = nLocal8 != nLocal15 ? 1 : 0;
        }
        else if (sub_0000000144477040((Object_144476E40_1*)pArg1, nLocal14, nLocal13, nLocal8, nLocal10 > nLocal12 ? nLocal10 : nLocal12, nLocal11))
        {
            int nLocal19 = nLocal8;
            int nLocal20 = 0;
            if (pArg1->nBC6B4 == 1)
            {
                pArg1->nB1F70 = 1 - pArg1->nB1F70;
                pArg1->nB1F74 = pArg1->nB1F70;
                ++nLocal3;
                nLocal5 = 1;
                continue;
            }
            if (pLocal2->n08 > pLocal2->n04)
            {
                if (pLocal2->n08 >= pLocal2->n98)
                    nLocal10 = pLocal2->n118;
                nLocal9 = nLocal8 < nLocal10 ? nLocal8 + 1 : nLocal10;
                if (nLocal7 != 0 || nLocal4 > 1)
                {
                    sub_00000001444CEB60((Object_1444D1AE0_1*)pArg1);
                    nLocal8 = (nLocal10 + nLocal9 + 1) / 2;
                }
                else
                {
                    sub_00000001444CEB60((Object_1444D1AE0_1*)pArg1);
                    nLocal8 = sub_00000001444CF1F0(pArg1, pLocal2->n04, nLocal11, nLocal10 > nLocal12 ? nLocal10 : nLocal12);
                    while (nLocal8 < nLocal9 && nLocal20 < 10)
                    {
                        sub_00000001444CEB60((Object_1444D1AE0_1*)pArg1);
                        nLocal8 = sub_00000001444CF1F0(pArg1, pLocal2->n04, nLocal11, nLocal10 > nLocal12 ? nLocal10 : nLocal12);
                        ++nLocal20;
                    }
                }
                nLocal6 = 1;
            }
            else
            {
                nLocal10 = nLocal8 > nLocal9 ? nLocal8 - 1 : nLocal9;
                if (nLocal6 != 0 || nLocal4 > 1)
                {
                    sub_00000001444CEB60((Object_1444D1AE0_1*)pArg1);
                    nLocal8 = (nLocal10 + nLocal9) / 2;
                }
                else
                {
                    sub_00000001444CEB60((Object_1444D1AE0_1*)pArg1);
                    nLocal8 = sub_00000001444CF1F0(pArg1, pLocal2->n04, nLocal11, nLocal12);
                    if (pArg1->n2D404 == 2 && nLocal8 < nLocal9)
                        nLocal9 = nLocal8;
                    while (nLocal8 > nLocal10 && nLocal20 < 10)
                    {
                        sub_00000001444CEB60((Object_1444D1AE0_1*)pArg1);
                        nLocal8 = sub_00000001444CF1F0(pArg1, pLocal2->n04, nLocal11, nLocal12);
                        ++nLocal20;
                    }
                }
                nLocal7 = 1;
            }
            nLocal8 = sub_000000014446E8E0(nLocal8, nLocal9, nLocal10);
            nLocal5 = nLocal8 != nLocal19 ? 1 : 0;
        }
        else
            nLocal5 = 0;
        if (pLocal2->n8C != 0 && pLocal2->n08 < pLocal2->n98)
            nLocal5 = 0;
        if (nLocal5 != 0)
        {
            ++nLocal3;
            ++nLocal4;
        }
    } while (nLocal5 != 0);
}
