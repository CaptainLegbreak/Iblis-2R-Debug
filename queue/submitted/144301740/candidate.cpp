// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144301740;
struct Object_144301740
{
    long long _unk0x00[2];
};

unsigned char sub_0000000144301F80(int);   // 0x0000000144301F80

// 0x0000000144301740
void sub_0000000144301740(unsigned long long nArg1, void* pArg2, unsigned long long nArg3, void* pArg4, void* pArg5, int nArg6, int nArg7, int nArg8, int nArg9)
{
    nArg1 -= (long long)pArg2 * 3;
    int nLocal1 = 0;
    for (; nLocal1 < nArg8; ++nLocal1)
    {
        int nLocal2 = nArg6;
        int nLocal3 = 0;
        for (; nLocal3 < nArg9; ++nLocal3)
        {
            void* pLocal4 = (void*)(nArg1 + (long long)(nLocal2 >> 4) * (long long)pArg2);
            void* pLocal5 = &((Object_144301740*)pArg5)[nLocal2 & 15];
            int nLocal6 = 0;
            int nLocal7 = 0;
            for (; nLocal7 < 8; ++nLocal7)
            {
                nLocal6 += ((unsigned char*)pLocal4)[(long long)nLocal7 * (long long)pArg2] * (short)((unsigned short*)pLocal5)[nLocal7];
            }
            ((unsigned char*)((void*)nArg3))[(long long)nLocal3 * (long long)pArg4] = (unsigned char)(((unsigned char*)((void*)nArg3))[(long long)nLocal3 * (long long)pArg4] + sub_0000000144301F80(nLocal6 + 64 >> 7) + 1 >> 1);
            nLocal2 += nArg7;
        }
        ++nArg1;
        ++nArg3;
    }
}
