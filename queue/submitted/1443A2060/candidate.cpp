// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>

struct Object_1443A2060;
struct Object_1443A2060
{
    unsigned char an00[1];                  // 0x00
    char _unk0x01[0xF];
};

extern short g_0000000148A2DD20[];   // 0x0000000148A2DD20

// 0x00000001443A2060
void sub_00000001443A2060(long long nArg1, int nArg2, int nArg3, int nArg4, int nArg5)
{
    short* pLocal1 = &g_0000000148A2DD20[rand() & 0x3F];
    for (int nLocal2 = 0; nLocal2 < nArg4; ++nLocal2)
    {
        unsigned char* pLocal3 = (unsigned char*)(nArg1 + (long long)nLocal2);
        int nLocal4 = 0;
        int nLocal5 = 0;
        short* pLocal6 = &pLocal1[nLocal2 * 17 & 0x7F];
        int nLocal7 = -8;
        for (; nLocal7 < 0; ++nLocal7)
        {
            pLocal3[nLocal7 * nArg2] = pLocal3[0];
        }
        nLocal7 = 0;
        for (; nLocal7 < 17; ++nLocal7)
        {
            pLocal3[(nLocal7 + nArg3) * nArg2] = pLocal3[(nArg3 - 1) * nArg2];
        }
        nLocal7 = -8;
        for (; nLocal7 <= 6; ++nLocal7)
        {
            nLocal4 += pLocal3[nLocal7 * nArg2] * pLocal3[nLocal7 * nArg2];
            nLocal5 += pLocal3[nLocal7 * nArg2];
        }
        for (int nLocal8 = 0; nLocal8 < nArg3 + 8; ++nLocal8)
        {
            nLocal4 += pLocal3[nArg2 * 7] * pLocal3[nArg2 * 7] - pLocal3[nArg2 * -8] * pLocal3[nArg2 * -8];
            nLocal5 += pLocal3[nArg2 * 7] - pLocal3[nArg2 * -8];
            Object_1443A2060 tLocal9;
            tLocal9.an00[nLocal8 & 0xF] = pLocal3[0];
            if (nLocal4 * 15 - nLocal5 * nLocal5 < nArg5)
                tLocal9.an00[nLocal8 & 0xF] = (unsigned char)(pLocal6[nLocal8 & 0x7F] + nLocal5 + pLocal3[0] >> 4);
            if (nLocal8 >= 8)
                pLocal3[nArg2 * -8] = tLocal9.an00[nLocal8 - 8 & 0xF];
            pLocal3 = (unsigned char*)((long long)pLocal3 + (long long)nArg2);
        }
    }
}
