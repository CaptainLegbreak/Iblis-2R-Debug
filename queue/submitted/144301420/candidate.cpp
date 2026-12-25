// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144301420;
struct Object_144301420
{
    long long _unk0x00[2];
};

bool sub_0000000144301F80(int);   // 0x0000000144301F80

// 0x0000000144301420
void sub_0000000144301420(void* pArg1, unsigned long long nArg2, void* pArg3, unsigned long long nArg4, void* pArg5, int nArg6, int nArg7, int nArg8, int nArg9)
{
    pArg1 = (char*)pArg1 - 3;
    int nLocal1 = 0;
    for (; nLocal1 < nArg9; ++nLocal1)
    {
        int nLocal2 = nArg6;
        int nLocal3 = 0;
        for (; nLocal3 < nArg8; ++nLocal3)
        {
            void* pLocal4 = &((char*)pArg1)[nLocal2 >> 4];
            void* pLocal5 = &((Object_144301420*)pArg5)[nLocal2 & 15];
            int nLocal6 = 0;
            int nLocal7 = 0;
            for (; nLocal7 < 8; ++nLocal7)
            {
                nLocal6 += ((unsigned char*)pLocal4)[nLocal7] * (short)((unsigned short*)pLocal5)[nLocal7];
            }
            ((unsigned char*)pArg3)[nLocal3] = (unsigned char)(((unsigned char*)pArg3)[nLocal3] + sub_0000000144301F80(nLocal6 + 64 >> 7) + 1 >> 1);
            nLocal2 += nArg7;
        }
        pArg1 = (char*)pArg1 + nArg2;
        pArg3 = (char*)pArg3 + nArg4;
    }
}
