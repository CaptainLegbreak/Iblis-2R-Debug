

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1437A9FD0;
struct Object_1437A9FD0
{
    char _unk0x00[0x8];
    int a08[1];
};

int sub_00000001437AA520(void*);   // 0x00000001437AA520
int sub_00000001437AA5A0(int, int);   // 0x00000001437AA5A0

// 0x00000001437A9FD0
void sub_00000001437A9FD0(Object_1437A9FD0* pArg1, void* pArg2)
{
    unsigned int nLocal1 = 0;
    int aLocal2[80];
    for (; nLocal1 < 16; ++nLocal1)
    {
        aLocal2[nLocal1] = sub_00000001437AA520(&((char*)pArg2)[nLocal1 << 2]);
    }
    int nLocal3 = pArg1->a08[0];
    int nLocal4 = pArg1->a08[1];
    int nLocal5 = pArg1->a08[2];
    int nLocal6 = pArg1->a08[3];
    int nLocal7 = pArg1->a08[4];
    nLocal1 = 16;
    for (; nLocal1 < 80; ++nLocal1)
    {
        aLocal2[nLocal1] = sub_00000001437AA5A0(aLocal2[nLocal1 - 3] ^ aLocal2[nLocal1 - 8] ^ aLocal2[nLocal1 - 14] ^ aLocal2[nLocal1 - 16], 1);
    }
    nLocal1 = 0;
    int nLocal9;
    while (nLocal1 < 20)
    {
        int nLocal8 = sub_00000001437AA5A0(nLocal3, 5) + (nLocal6 ^ nLocal4 & (nLocal5 ^ nLocal6)) + nLocal7 + aLocal2[nLocal1] + 0x5A827999;
        ++nLocal1;
        nLocal7 = nLocal8;
        nLocal4 = sub_00000001437AA5A0(nLocal4, 30);
        nLocal9 = nLocal7;
        nLocal7 = nLocal6;
        nLocal6 = nLocal5;
        nLocal5 = nLocal4;
        nLocal4 = nLocal3;
        nLocal3 = nLocal9;
    }
    while (nLocal1 < 40)
    {
        int nLocal10 = sub_00000001437AA5A0(nLocal3, 5) + (nLocal4 ^ nLocal5 ^ nLocal6) + nLocal7 + aLocal2[nLocal1] + 0x6ED9EBA1;
        ++nLocal1;
        nLocal7 = nLocal10;
        nLocal4 = sub_00000001437AA5A0(nLocal4, 30);
        nLocal9 = nLocal7;
        nLocal7 = nLocal6;
        nLocal6 = nLocal5;
        nLocal5 = nLocal4;
        nLocal4 = nLocal3;
        nLocal3 = nLocal9;
    }
    while (nLocal1 < 60)
    {
        int nLocal11 = sub_00000001437AA5A0(nLocal3, 5) + (nLocal4 & nLocal5 | nLocal6 & (nLocal4 | nLocal5)) + nLocal7 + 0x8F1BBCDC + aLocal2[nLocal1];
        ++nLocal1;
        nLocal7 = nLocal11;
        nLocal4 = sub_00000001437AA5A0(nLocal4, 30);
        nLocal9 = nLocal7;
        nLocal7 = nLocal6;
        nLocal6 = nLocal5;
        nLocal5 = nLocal4;
        nLocal4 = nLocal3;
        nLocal3 = nLocal9;
    }
    while (nLocal1 < 80)
    {
        int nLocal12 = sub_00000001437AA5A0(nLocal3, 5) + (nLocal4 ^ nLocal5 ^ nLocal6) + nLocal7 + 0xCA62C1D6 + aLocal2[nLocal1];
        ++nLocal1;
        nLocal7 = nLocal12;
        nLocal4 = sub_00000001437AA5A0(nLocal4, 30);
        nLocal9 = nLocal7;
        nLocal7 = nLocal6;
        nLocal6 = nLocal5;
        nLocal5 = nLocal4;
        nLocal4 = nLocal3;
        nLocal3 = nLocal9;
    }
    pArg1->a08[0] += nLocal3;
    pArg1->a08[1] += nLocal4;
    pArg1->a08[2] += nLocal5;
    pArg1->a08[3] += nLocal6;
    pArg1->a08[4] += nLocal7;
}
