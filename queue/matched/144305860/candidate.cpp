// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144305860;
struct Object_144305860_1;
struct Object_144305860
{
    long long _unk0x00[2];
};
struct Object_144305860_1
{
    char _unk0x00[0x3];
    unsigned char a03[1];
};

void sub_0000000144305070(void*, void*, void*, void*);   // 0x0000000144305070
void sub_0000000144305470(void*, void*, void*, void*);   // 0x0000000144305470

// 0x0000000144305860
void sub_0000000144305860(void* pArg1, unsigned long long nArg2, void* pArg3, unsigned long long nArg4, void* pArg5, int nArg6, int nArg7, int nArg8, int nArg9)
{
    pArg1 = (char*)pArg1 - 3;
    int nLocal1 = nArg9 + (8 - (nArg9 & 7));
    do
    {
        int nLocal2 = nArg6;
        int nLocal3 = 0;
        for (; nLocal3 < nArg8; nLocal3 += 8)
        {
            int nLocal4 = 0;
            unsigned char aLocal7[64];
            for (; nLocal4 < 8; ++nLocal4)
            {
                Object_144305860_1* pLocal5 = (Object_144305860_1*)(&((char*)pArg1)[nLocal2 >> 4]);
                void* pLocal6 = &((Object_144305860*)pArg5)[nLocal2 & 15];
                if (nLocal2 & 15)
                {
                    sub_0000000144305070(pLocal5, (void*)nArg2, &aLocal7[nLocal4 << 3], pLocal6);
                }
                else
                {
                    int nLocal8 = 0;
                    for (; nLocal8 < 8; ++nLocal8)
                    {
                        aLocal7[nLocal8 + nLocal4 * 8] = pLocal5->a03[(long long)nLocal8 * nArg2];
                    }
                }
                nLocal2 += nArg7;
            }
            sub_0000000144305470(aLocal7, (void*)8, &((char*)pArg3)[nLocal3], (void*)nArg4);
        }
        pArg1 = (void**)pArg1 + (nArg2);
        pArg3 = (void**)pArg3 + (nArg4);
        nLocal1 -= 8;
    } while (nLocal1);
}
