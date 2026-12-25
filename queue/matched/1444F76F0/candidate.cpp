// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1444F76F0;
struct Object_1444F76F0_1;
struct Object_1444F76F0_2;
struct Object_1444F76F0_3;
struct Object_1444F76F0_3
{
    long long an00[1];                      // 0x00
    char _unk0x08[0x1F8];
};
struct Object_1444F76F0_2
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};
struct Object_1444F76F0_1
{
    char _unk0x00[0x28E10];
    unsigned char n28E10;                   // 0x28E10
    char _unk0x28E11[0x45E3];
    int n2D3F4;                             // 0x2D3F4
    char _unk0x2D3F8[0x2F0];
    unsigned char n2D6E8;                   // 0x2D6E8
    char _unk0x2D6E9[0x85077];
    unsigned int nB2760;                    // 0xB2760
};
struct Object_1444F76F0
{
    char _unk0x00[0x188];
    void* p188;                             // 0x188
    char _unk0x190[0x1DC];
    int n36C;                               // 0x36C
    char _unk0x370[0xD48];
    unsigned char n10B8;                    // 0x10B8
};

void sub_00000001443B21B0(void*, void*);   // 0x00000001443B21B0
int sub_00000001444F7550(void*);   // 0x00000001444F7550
void* sub_00000001444F75A0(void*, void*, int, int);   // 0x00000001444F75A0
int sub_00000001444F7C40(int, int, int);   // 0x00000001444F7C40

// 0x00000001444F76F0
int sub_00000001444F76F0(void* pArg1, Object_1444F76F0_1* pArg2, int nArg3)
{
    Object_1444F76F0* pLocal1 = (Object_1444F76F0*)(&pArg2->n28E10);
    Object_1444F76F0_2* pLocal2 = (Object_1444F76F0_2*)(&pLocal1->n10B8);
    int nLocal3 = 0;
    int nLocal4 = sub_00000001444F7550(pArg2);
    int nLocal5 = 0;
    int nLocal6 = sub_00000001444F7C40(pLocal2->n04, nLocal3, nLocal4);
    int nLocal7 = nLocal6 < 16 ? 4 : nLocal6 / 4;
    Object_1444F76F0_3 tLocal8;
    memset(&tLocal8, 255, 512);
    sub_00000001443B21B0(pLocal1->p188, &pArg2->n2D6E8);
    long long nLocal9 = (long long)sub_00000001444F75A0(pArg1, pArg2, nLocal6, nArg3);
    int nLocal10 = nLocal6;
    tLocal8.an00[nLocal6] = nLocal9;
    while (nLocal7 > 0)
    {
        int nLocal11 = nLocal6 + nLocal7 < nLocal4 ? nLocal6 + nLocal7 : nLocal4;
        int nLocal12 = nLocal6 - nLocal7 > nLocal3 ? nLocal6 - nLocal7 : nLocal3;
        long long nLocal13 = (nLocal9 >> 15 - nLocal6 / 8) * (long long)nLocal7;
        if (pArg2->n2D3F4 == 2 && pArg2->nB2760 < 20)
            nLocal13 = (long long)(nLocal13 * (unsigned long long)pArg2->nB2760) / 20;
        if (pLocal1->n36C != 0)
            nLocal13 >>= 1;
        if (nLocal5 <= 0 && nLocal12 != nLocal6)
        {
            if (tLocal8.an00[nLocal12] < 0)
                tLocal8.an00[nLocal12] = (long long)sub_00000001444F75A0(pArg1, pArg2, nLocal12, nArg3);
            if (tLocal8.an00[nLocal12] - nLocal13 < nLocal9)
            {
                if (tLocal8.an00[nLocal12] < nLocal9)
                    nLocal9 = tLocal8.an00[nLocal12];
                nLocal10 = nLocal12;
            }
        }
        if (nLocal5 >= 0 && nLocal11 != nLocal6)
        {
            if (tLocal8.an00[nLocal11] < 0)
                tLocal8.an00[nLocal11] = (long long)sub_00000001444F75A0(pArg1, pArg2, nLocal11, nArg3);
            if (tLocal8.an00[nLocal11] < nLocal9 - nLocal13)
            {
                nLocal9 = tLocal8.an00[nLocal11];
                nLocal10 = nLocal11;
            }
        }
        if (nLocal10 == nLocal6)
        {
            nLocal7 /= 2;
            nLocal5 = 0;
        }
        else
        {
            nLocal5 = nLocal10 < nLocal6 ? -1 : 1;
            nLocal6 = nLocal10;
        }
    }
    return nLocal10;
}
