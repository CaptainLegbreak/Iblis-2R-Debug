// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Assert.h"

struct Object_1435EA0C0;
struct Object_1435EA0C0
{
    int an00[1];                            // 0x00
    int an04[1];                            // 0x04
    int an08[1];                            // 0x08
    int an0C[1];                            // 0x0C
    int an10[1];                            // 0x10
    int an14[1];                            // 0x14
    int an18[1];                            // 0x18
    int an1C[1];                            // 0x1C
    int an20[1];                            // 0x20
    int an24[1];                            // 0x24
    int an28[1];                            // 0x28
    int an2C[1];                            // 0x2C
    int an30[1];                            // 0x30
    int an34[1];                            // 0x34
    int an38[1];                            // 0x38
    int an3C[1];                            // 0x3C
};

int sub_0000000143AF62D0(int, int);   // 0x0000000143AF62D0

// 0x00000001435EA0C0
void sub_00000001435EA0C0(int* pArg1, Object_1435EA0C0* pArg2, unsigned int size)
{
    Object_1435EA0C0* pLocal1 = pArg2;
    int* pLocal2 = pArg1;
    Object_1435EA0C0* pLocal3 = nullptr;
#line 84 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\codec\\salsa_20.cpp"
    D2_ASSERT(size > 0);
    int nLocal4 = pLocal2[0];
    int nLocal5 = pLocal2[1];
    int nLocal6 = pLocal2[2];
    int nLocal7 = pLocal2[3];
    int nLocal8 = pLocal2[4];
    int nLocal9 = pLocal2[5];
    int nLocal10 = pLocal2[6];
    int nLocal11 = pLocal2[7];
    int nLocal12 = pLocal2[8];
    int nLocal13 = pLocal2[9];
    int nLocal14 = pLocal2[10];
    int nLocal15 = pLocal2[11];
    int nLocal16 = pLocal2[12];
    int nLocal17 = pLocal2[13];
    int nLocal18 = pLocal2[14];
    int nLocal19 = pLocal2[15];
    for (;;)
    {
        if (size < 64)
        {
            Object_1435EA0C0 tLocal20;
            memcpy(&tLocal20, (const void*)pLocal1, size);
            pLocal3 = pLocal1;
            pLocal1 = &tLocal20;
        }
        int nLocal21 = nLocal4;
        int nLocal22 = nLocal5;
        int nLocal23 = nLocal6;
        int nLocal24 = nLocal7;
        int nLocal25 = nLocal8;
        int nLocal26 = nLocal9;
        int nLocal27 = nLocal10;
        int nLocal28 = nLocal11;
        int nLocal29 = nLocal12;
        int nLocal30 = nLocal13;
        int nLocal31 = nLocal14;
        int nLocal32 = nLocal15;
        int nLocal33 = nLocal16;
        int nLocal34 = nLocal17;
        int nLocal35 = nLocal18;
        int nLocal36 = nLocal19;
        for (int nLocal37 = 20; nLocal37 > 0; nLocal37 -= 2)
        {
            nLocal25 ^= sub_0000000143AF62D0(nLocal21 + nLocal33, 7);
            nLocal29 ^= sub_0000000143AF62D0(nLocal25 + nLocal21, 9);
            nLocal33 ^= sub_0000000143AF62D0(nLocal29 + nLocal25, 13);
            nLocal21 ^= sub_0000000143AF62D0(nLocal33 + nLocal29, 18);
            nLocal30 ^= sub_0000000143AF62D0(nLocal26 + nLocal22, 7);
            nLocal34 ^= sub_0000000143AF62D0(nLocal30 + nLocal26, 9);
            nLocal22 ^= sub_0000000143AF62D0(nLocal34 + nLocal30, 13);
            nLocal26 ^= sub_0000000143AF62D0(nLocal22 + nLocal34, 18);
            nLocal35 ^= sub_0000000143AF62D0(nLocal31 + nLocal27, 7);
            nLocal23 ^= sub_0000000143AF62D0(nLocal35 + nLocal31, 9);
            nLocal27 ^= sub_0000000143AF62D0(nLocal23 + nLocal35, 13);
            nLocal31 ^= sub_0000000143AF62D0(nLocal27 + nLocal23, 18);
            nLocal24 ^= sub_0000000143AF62D0(nLocal36 + nLocal32, 7);
            nLocal28 ^= sub_0000000143AF62D0(nLocal24 + nLocal36, 9);
            nLocal32 ^= sub_0000000143AF62D0(nLocal28 + nLocal24, 13);
            nLocal36 ^= sub_0000000143AF62D0(nLocal32 + nLocal28, 18);
            nLocal22 ^= sub_0000000143AF62D0(nLocal21 + nLocal24, 7);
            nLocal23 ^= sub_0000000143AF62D0(nLocal22 + nLocal21, 9);
            nLocal24 ^= sub_0000000143AF62D0(nLocal23 + nLocal22, 13);
            nLocal21 ^= sub_0000000143AF62D0(nLocal24 + nLocal23, 18);
            nLocal27 ^= sub_0000000143AF62D0(nLocal26 + nLocal25, 7);
            nLocal28 ^= sub_0000000143AF62D0(nLocal27 + nLocal26, 9);
            nLocal25 ^= sub_0000000143AF62D0(nLocal28 + nLocal27, 13);
            nLocal26 ^= sub_0000000143AF62D0(nLocal25 + nLocal28, 18);
            nLocal32 ^= sub_0000000143AF62D0(nLocal31 + nLocal30, 7);
            nLocal29 ^= sub_0000000143AF62D0(nLocal32 + nLocal31, 9);
            nLocal30 ^= sub_0000000143AF62D0(nLocal29 + nLocal32, 13);
            nLocal31 ^= sub_0000000143AF62D0(nLocal30 + nLocal29, 18);
            nLocal33 ^= sub_0000000143AF62D0(nLocal36 + nLocal35, 7);
            nLocal34 ^= sub_0000000143AF62D0(nLocal33 + nLocal36, 9);
            nLocal35 ^= sub_0000000143AF62D0(nLocal34 + nLocal33, 13);
            nLocal36 ^= sub_0000000143AF62D0(nLocal35 + nLocal34, 18);
        }
        nLocal21 += nLocal4;
        nLocal22 += nLocal5;
        nLocal23 += nLocal6;
        nLocal24 += nLocal7;
        nLocal25 += nLocal8;
        nLocal26 += nLocal9;
        nLocal27 += nLocal10;
        nLocal28 += nLocal11;
        nLocal29 += nLocal12;
        nLocal30 += nLocal13;
        nLocal31 += nLocal14;
        nLocal32 += nLocal15;
        nLocal33 += nLocal16;
        nLocal34 += nLocal17;
        nLocal35 += nLocal18;
        nLocal36 += nLocal19;
        nLocal21 ^= pLocal1->an00[0];
        nLocal22 ^= pLocal1->an04[0];
        nLocal23 ^= pLocal1->an08[0];
        nLocal24 ^= pLocal1->an0C[0];
        nLocal25 ^= pLocal1->an10[0];
        nLocal26 ^= pLocal1->an14[0];
        nLocal27 ^= pLocal1->an18[0];
        nLocal28 ^= pLocal1->an1C[0];
        nLocal29 ^= pLocal1->an20[0];
        nLocal30 ^= pLocal1->an24[0];
        nLocal31 ^= pLocal1->an28[0];
        nLocal32 ^= pLocal1->an2C[0];
        nLocal33 ^= pLocal1->an30[0];
        nLocal34 ^= pLocal1->an34[0];
        nLocal35 ^= pLocal1->an38[0];
        nLocal36 ^= pLocal1->an3C[0];
        ++nLocal12;
        if (nLocal12 == 0)
            ++nLocal13;
        pLocal1->an00[0] = nLocal21;
        pLocal1->an04[0] = nLocal22;
        pLocal1->an08[0] = nLocal23;
        pLocal1->an0C[0] = nLocal24;
        pLocal1->an10[0] = nLocal25;
        pLocal1->an14[0] = nLocal26;
        pLocal1->an18[0] = nLocal27;
        pLocal1->an1C[0] = nLocal28;
        pLocal1->an20[0] = nLocal29;
        pLocal1->an24[0] = nLocal30;
        pLocal1->an28[0] = nLocal31;
        pLocal1->an2C[0] = nLocal32;
        pLocal1->an30[0] = nLocal33;
        pLocal1->an34[0] = nLocal34;
        pLocal1->an38[0] = nLocal35;
        pLocal1->an3C[0] = nLocal36;
        if (size <= 64)
        {
            if (size < 64)
                memcpy(pLocal3, (const void*)pLocal1, size);
            pLocal2[8] = nLocal12;
            pLocal2[9] = nLocal13;
            break;
        }
        size -= 64;
        ++pLocal1;
    }
}
