// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>

int sub_00000001443A2AF0(int, int, int);   // 0x00000001443A2AF0

// 0x00000001443A2690
void sub_00000001443A2690(long long nArg1, long long nArg2, int nArg3, int nArg4, int nArg5, int nArg6, int nArg7)
{
    int nLocal1 = nArg3 + nArg4;
    for (int nLocal2 = 0; nLocal2 < nArg6; ++nLocal2)
    {
        unsigned char* pLocal3 = (unsigned char*)(nArg1 + (long long)(nLocal2 * nArg7));
        char* pLocal4 = (char*)(nArg2 + (long long)(rand() & 0xFF));
        for (int nLocal5 = 0; nLocal5 < nArg5; ++nLocal5)
        {
            int nLocal6 = pLocal3[nLocal5];
            nLocal6 = sub_00000001443A2AF0(nLocal6 - nArg3, 0, 255);
            nLocal6 = sub_00000001443A2AF0(nLocal6 + nLocal1, 0, 255);
            nLocal6 = sub_00000001443A2AF0(nLocal6 - nArg4, 0, 255);
            pLocal3[nLocal5] = (unsigned char)(nLocal6 + pLocal4[nLocal5]);
        }
    }
}
