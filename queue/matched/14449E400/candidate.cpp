// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_14449DE80;
struct Object_14449E400;
struct Object_14449E400_1;
struct Object_14449E400_1
{
    int an00[1];                            // 0x00
    char _unk0x04[0xFC];
};
struct Object_14449E400
{
    char _unk0x00[0x778];
    void* p778;                             // 0x778
    char _unk0x780[0x424];
    int nBA4;                               // 0xBA4
    char _unk0xBA8[0x28];
    int nBD0;                               // 0xBD0
    char _unk0xBD4[0xD4C];
    int n1920;                              // 0x1920
    char _unk0x1924[0x4];
    int n1928;                              // 0x1928
};
struct Object_14449DE80
{
    char _unk0x00[0x13080];
    unsigned char n13080;                   // 0x13080
    char _unk0x13081[0x771F];
    unsigned char n1A7A0;                   // 0x1A7A0
    char _unk0x1A7A1[0x23E3];
    int n1CB84;                             // 0x1CB84
    char _unk0x1CB88[0x290];
    unsigned char n1CE18;                   // 0x1CE18
    char _unk0x1CE19[0x7F6F];
    unsigned int n24D88;                    // 0x24D88
};

void sub_00000001443A9210(void*, void*, int);   // 0x00000001443A9210
void sub_00000001443B21B0(void*, void*);   // 0x00000001443B21B0
int sub_00000001443D84D0(void*, void*);   // 0x00000001443D84D0
int sub_000000014449DE00(void*, int);   // 0x000000014449DE00
int sub_000000014449DE80(Object_14449DE80*, int);   // 0x000000014449DE80
void sub_000000014449E2C0(void*, int);   // 0x000000014449E2C0

// 0x000000014449E400
void sub_000000014449E400(void* pArg1, Object_14449DE80* pArg2)
{
    Object_14449E400* pLocal1 = (Object_14449E400*)(&pArg2->n1A7A0);
    int nLocal2 = 0;
    int nLocal3 = 0;
    int nLocal4 = sub_000000014449DE00(pArg2, pLocal1->nBD0);
    int nLocal5 = sub_000000014449DE80(pArg2, pLocal1->nBD0);
    int nLocal6 = 0;
    int nLocal7 = 0;
    int nLocal8 = 0;
    int nLocal9 = 0;
    void* pLocal10 = pLocal1->p778;
    Object_14449E400_1 tLocal11;
    memset(&tLocal11, 0, 256);
    pLocal1->p778 = &pArg2->n1CE18;
    if (pLocal1->nBA4 == 0)
        pLocal1->n1928 = 0;
    else
        pLocal1->n1928 = pArg2->n1CB84;
    int nLocal12 = pLocal1->n1920;
    if (nLocal12 < nLocal4)
        nLocal12 = nLocal4;
    else if (nLocal12 > nLocal5)
        nLocal12 = nLocal5;
    int nLocal13 = nLocal12 < 16 ? 4 : nLocal12 / 4;
    sub_00000001443B21B0(pLocal10, pLocal1->p778);
    sub_000000014449E2C0(pArg2, nLocal12);
    sub_00000001443A9210(pLocal1, &pArg2->n13080, nLocal12);
    nLocal2 = sub_00000001443D84D0(pArg1, pLocal1->p778);
    tLocal11.an00[nLocal12] = nLocal2;
    int nLocal14 = nLocal12;
    while (nLocal13 > 0)
    {
        nLocal9 = (nLocal2 >> 15 - nLocal12 / 8) * nLocal13;
        if (pArg2->n24D88 < 20)
            nLocal9 = nLocal9 * pArg2->n24D88 / 20;
        nLocal6 = nLocal12 + nLocal13 > nLocal5 ? nLocal5 : nLocal12 + nLocal13;
        nLocal7 = nLocal12 - nLocal13 < nLocal4 ? nLocal4 : nLocal12 - nLocal13;
        if (nLocal8 <= 0 && nLocal7 != nLocal12)
        {
            if (tLocal11.an00[nLocal7] == 0)
            {
                sub_00000001443B21B0(pLocal10, pLocal1->p778);
                sub_000000014449E2C0(pArg2, nLocal7);
                sub_00000001443A9210(pLocal1, &pArg2->n13080, nLocal7);
                nLocal3 = sub_00000001443D84D0(pArg1, pLocal1->p778);
                tLocal11.an00[nLocal7] = nLocal3;
            }
            else
                nLocal3 = tLocal11.an00[nLocal7];
            if (nLocal3 - nLocal9 < nLocal2)
            {
                if (nLocal3 < nLocal2)
                    nLocal2 = nLocal3;
                nLocal14 = nLocal7;
            }
        }
        if (nLocal8 >= 0 && nLocal6 != nLocal12)
        {
            if (tLocal11.an00[nLocal6] == 0)
            {
                sub_00000001443B21B0(pLocal10, pLocal1->p778);
                sub_000000014449E2C0(pArg2, nLocal6);
                sub_00000001443A9210(pLocal1, &pArg2->n13080, nLocal6);
                nLocal3 = sub_00000001443D84D0(pArg1, pLocal1->p778);
                tLocal11.an00[nLocal6] = nLocal3;
            }
            else
                nLocal3 = tLocal11.an00[nLocal6];
            if (nLocal3 < nLocal2 - nLocal9)
            {
                nLocal2 = nLocal3;
                nLocal14 = nLocal6;
            }
        }
        if (nLocal14 == nLocal12)
        {
            nLocal13 /= 2;
            nLocal8 = 0;
        }
        else
        {
            nLocal8 = nLocal14 < nLocal12 ? -1 : 1;
            nLocal12 = nLocal14;
        }
    }
    pLocal1->n1920 = nLocal14;
    pLocal1->p778 = pLocal10;
}
