// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1441B41B0;
struct Object_1441B41B0
{
    unsigned int an00[1];                   // 0x00
    char _unk0x04[0x8C];
};

void* sub_0000000144153430(void*, int);   // 0x0000000144153430
void sub_0000000144153600(void*, void*);   // 0x0000000144153600

// 0x00000001441B41B0
void* sub_00000001441B41B0(void* pArg1, int* pArg2, int nArg3, int nArg4)
{
    int nLocal1 = 0;
    unsigned int* pLocal2 = (unsigned int*)sub_0000000144153430(pArg1, (int)((long long)(nArg4 != 0 ? nArg4 : nArg3) << 2));
    if (!pLocal2)
        return nullptr;
    Object_1441B41B0 tLocal3;
    memset(&tLocal3, 0, 132);
    int nLocal4 = 0;
    int nLocal5;
    for (; nLocal4 < nArg3; ++nLocal4)
    {
        int nLocal6 = pArg2[nLocal4];
        if (nLocal6 > 0)
        {
            unsigned int nLocal7 = tLocal3.an00[nLocal6];
            if (nLocal6 < 32 && nLocal7 >> nLocal6)
            {
                sub_0000000144153600(pArg1, pLocal2);
                return nullptr;
            }
            pLocal2[nLocal1] = nLocal7;
            ++nLocal1;
            nLocal5 = nLocal6;
            for (; nLocal5 > 0; --nLocal5)
            {
                if (tLocal3.an00[nLocal5] & 1)
                {
                    if (nLocal5 == 1)
                        ++tLocal3.an00[1];
                    else
                        tLocal3.an00[nLocal5] = tLocal3.an00[nLocal5 - 1] << 1;
                    break;
                }
                ++tLocal3.an00[nLocal5];
            }
            nLocal5 = nLocal6 + 1;
            for (; nLocal5 < 33; ++nLocal5)
            {
                if (tLocal3.an00[nLocal5] >> 1 == nLocal7)
                {
                    nLocal7 = tLocal3.an00[nLocal5];
                    tLocal3.an00[nLocal5] = tLocal3.an00[nLocal5 - 1] << 1;
                }
                else
                    break;
            }
        }
        else if (nArg4 == 0)
            ++nLocal1;
    }
    if (nArg4 != 1)
    {
        nLocal4 = 1;
        for (; nLocal4 < 33; ++nLocal4)
        {
            if (tLocal3.an00[nLocal4] & (unsigned int)-1 >> 32 - nLocal4)
            {
                sub_0000000144153600(pArg1, pLocal2);
                return nullptr;
            }
        }
    }
    nLocal4 = 0;
    nLocal1 = 0;
    for (; nLocal4 < nArg3; ++nLocal4)
    {
        unsigned int nLocal8 = 0;
        nLocal5 = 0;
        for (; nLocal5 < pArg2[nLocal4]; ++nLocal5)
        {
            nLocal8 <<= 1;
            nLocal8 |= pLocal2[nLocal1] >> nLocal5 & 1;
        }
        if (nArg4 != 0)
        {
            if (pArg2[nLocal4] != 0)
            {
                pLocal2[nLocal1] = nLocal8;
                ++nLocal1;
            }
        }
        else
        {
            pLocal2[nLocal1] = nLocal8;
            ++nLocal1;
        }
    }
    return pLocal2;
}
