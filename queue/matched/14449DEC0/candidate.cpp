// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14449DB40;
struct Object_14449DB40_1;
struct Object_14449DE80;
struct Object_14449DEC0;
struct Object_14449DEC0
{
    char _unk0x00[0x778];
    Object_14449DB40* p778;                 // 0x778
    char _unk0x780[0x424];
    int nBA4;                               // 0xBA4
    char _unk0xBA8[0x28];
    int nBD0;                               // 0xBD0
    char _unk0xBD4[0x3C];
    unsigned char nC10;                     // 0xC10
    char _unk0xC11[0xD0F];
    int n1920;                              // 0x1920
    int n1924;                              // 0x1924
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
};

void sub_00000001443A8D40(void*, void*, int);   // 0x00000001443A8D40
void sub_00000001443A9660(void*, int);   // 0x00000001443A9660
void* sub_000000014449DB40(Object_14449DB40*, Object_14449DB40_1*);   // 0x000000014449DB40
int sub_000000014449DC20(void*, void*);   // 0x000000014449DC20
int sub_000000014449DE00(void*, int);   // 0x000000014449DE00
int sub_000000014449DE80(Object_14449DE80*, int);   // 0x000000014449DE80

// 0x000000014449DEC0
void sub_000000014449DEC0(void* pArg1, Object_14449DE80* pArg2)
{
    Object_14449DEC0* pLocal1 = (Object_14449DEC0*)(&pArg2->n1A7A0);
    int nLocal2 = 0;
    int nLocal3 = 0;
    int nLocal4 = sub_000000014449DE00(pArg2, pLocal1->nBD0);
    int nLocal5 = sub_000000014449DE80(pArg2, pLocal1->nBD0);
    Object_14449DB40* pLocal6 = pLocal1->p778;
    pLocal1->p778 = (Object_14449DB40*)(&pArg2->n1CE18);
    if (pLocal1->nBA4 == 0)
        pLocal1->n1928 = 0;
    else
        pLocal1->n1928 = pArg2->n1CB84;
    if (pLocal1->n1928 != pLocal1->n1924)
    {
        sub_00000001443A9660(&pLocal1->nC10, pLocal1->n1928);
        pLocal1->n1924 = pLocal1->n1928;
    }
    if (pLocal1->n1920 < nLocal4)
        pLocal1->n1920 = nLocal4;
    else if (pLocal1->n1920 > nLocal5)
        pLocal1->n1920 = nLocal5;
    int nLocal7 = pLocal1->n1920;
    int nLocal8 = nLocal7;
    sub_000000014449DB40(pLocal6, (Object_14449DB40_1*)pLocal1->p778);
    sub_00000001443A8D40(pLocal1, &pArg2->n13080, nLocal7);
    nLocal2 = sub_000000014449DC20(pArg1, pLocal1->p778);
    nLocal7 -= (nLocal7 > 10 ? 1 : 0) + 1;
    while (nLocal7 >= nLocal4)
    {
        sub_000000014449DB40(pLocal6, (Object_14449DB40_1*)pLocal1->p778);
        sub_00000001443A8D40(pLocal1, &pArg2->n13080, nLocal7);
        nLocal3 = sub_000000014449DC20(pArg1, pLocal1->p778);
        if (nLocal3 < nLocal2)
        {
            nLocal2 = nLocal3;
            nLocal8 = nLocal7;
        }
        else
            break;
        nLocal7 -= (nLocal7 > 10 ? 1 : 0) + 1;
    }
    nLocal7 = pLocal1->n1920 + (nLocal7 > 10 ? 1 : 0) + 1;
    if (nLocal8 == pLocal1->n1920)
    {
        nLocal2 -= nLocal2 >> 10;
        while (nLocal7 < nLocal5)
        {
            sub_000000014449DB40(pLocal6, (Object_14449DB40_1*)pLocal1->p778);
            sub_00000001443A8D40(pLocal1, &pArg2->n13080, nLocal7);
            nLocal3 = sub_000000014449DC20(pArg1, pLocal1->p778);
            if (nLocal3 < nLocal2)
            {
                nLocal2 = nLocal3 - (nLocal3 >> 10);
                nLocal8 = nLocal7;
            }
            else
                break;
            nLocal7 = nLocal7 + (nLocal7 > 10 ? 1 : 0) + 1;
        }
    }
    pLocal1->n1920 = nLocal8;
    if (pLocal1->n1920 < nLocal4)
        pLocal1->n1920 = nLocal4;
    if (pLocal1->n1920 > nLocal5)
        pLocal1->n1920 = nLocal5;
    pLocal1->p778 = pLocal6;
}
