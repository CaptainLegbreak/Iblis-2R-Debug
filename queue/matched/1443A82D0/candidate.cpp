// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1443A82D0;
struct Object_1443A82D0_1;
struct Object_1443A82D0_2;
struct Object_1443A82D0_3;
struct Object_1443A82D0_4;
struct Object_1443A82D0
{
    char _unk0x00[0xC10];
    unsigned char nC10;                 // 0xC10
    char _unk0xC11[0xD13];
    int n1924;                          // 0x1924
    int n1928;                          // 0x1928
};
struct Object_1443A82D0_2
{
    char _unk0x00[4];
};
struct Object_1443A82D0_1
{
    char _unk0x00[0xF60];
    unsigned char nF60;                 // 0xF60
    char _unk0xF61[0x2];
    unsigned char nF63;                 // 0xF63
    char _unk0xF64[0x3];
    Object_1443A82D0_2 aF67[2];
    unsigned char nF6F;                 // 0xF6F
    char _unk0xF70[0x5];
    unsigned char aF75[8];
    unsigned char aF7D[1];
};
struct Object_1443A82D0_4
{
    long long _unk0x00[2];
};
struct Object_1443A82D0_3
{
    char _unk0x00[0xC40];
    Object_1443A82D0_4 aC40[1];
};

extern "C" void* memset(void*, int, unsigned long long);
void sub_00000001443A9660(void*, int);   // 0x00000001443A9660

// 0x00000001443A82D0
void sub_00000001443A82D0(Object_1443A82D0* pArg1, Object_1443A82D0_1* pArg2, int nArg3)
{
    Object_1443A82D0_3* pLocal1 = (Object_1443A82D0_3*)(&pArg1->nC10);
    if (pArg1->n1924 != pArg1->n1928)
    {
        sub_00000001443A9660(pLocal1, pArg1->n1928);
        pArg1->n1924 = pArg1->n1928;
    }
    int nLocal2 = 0;
    for (; nLocal2 < 4; ++nLocal2)
    {
        int nLocal3 = nArg3;
        if (pArg2->nF60)
        {
            if (pArg2->nF63 == 1)
            {
                nLocal3 = (char)((unsigned char*)(&pArg2->aF67[1]))[nLocal2];
            }
            else
            {
                nLocal3 += (char)((unsigned char*)(&pArg2->aF67[1]))[nLocal2];
            }
            nLocal3 = nLocal3 > 0 ? (nLocal3 > 63 ? 63 : nLocal3) : 0;
        }
        if (!pArg2->nF6F)
        {
            memset(&((int*)(&pLocal1->aC40[nLocal2]))[0], nLocal3, 16);
            continue;
        }
        int nLocal4 = 0;
        int nLocal5 = nLocal3 + (char)pArg2->aF75[nLocal4];
        int nLocal6 = 0;
        int nLocal7 = nLocal5 + (char)pArg2->aF7D[nLocal6];
        nLocal7 = nLocal7 > 0 ? (nLocal7 > 63 ? 63 : nLocal7) : 0;
        ((unsigned char*)((int*)(&pLocal1->aC40[nLocal2]) + nLocal4))[nLocal6] = *(unsigned char*)((char*)&nLocal7 + 0);
        nLocal6 = 1;
        nLocal7 = nLocal5 > 0 ? (nLocal5 > 63 ? 63 : nLocal5) : 0;
        ((unsigned char*)((int*)(&pLocal1->aC40[nLocal2]) + nLocal4))[nLocal6] = *(unsigned char*)((char*)&nLocal7 + 0);
        nLocal4 = 1;
        for (; nLocal4 < 4; ++nLocal4)
        {
            nLocal5 = nLocal3 + (char)pArg2->aF75[nLocal4];
            nLocal6 = 1;
            for (; nLocal6 < 4; ++nLocal6)
            {
                nLocal7 = nLocal5 + (char)pArg2->aF7D[nLocal6];
                nLocal7 = nLocal7 > 0 ? (nLocal7 > 63 ? 63 : nLocal7) : 0;
                ((unsigned char*)((int*)(&pLocal1->aC40[nLocal2]) + nLocal4))[nLocal6] = *(unsigned char*)((char*)&nLocal7 + 0);
            }
        }
    }
}
