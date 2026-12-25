// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140B7D740;
struct Object_140B7D740
{
    unsigned short n00;                     // 0x00
    unsigned short n02;                     // 0x02
};

// 0x0000000140B7D740
int sub_0000000140B7D740(unsigned int nArg1, unsigned int nArg2, Object_140B7D740* pArg3, int nArg4, int* pArg5, int nArg6)
{
    *pArg5 = 0;
    --nArg4;
    int nLocal1 = (unsigned short)nArg2 - (unsigned short)nArg1;
    int nLocal2 = (unsigned short)*(short*)((char*)&nArg2 + 2) - (unsigned short)*(short*)((char*)&nArg1 + 2);
    int nLocal3 = nArg6;
    int nLocal4;
    if (nLocal1 < 0)
    {
        nLocal1 = -nLocal1;
        nLocal4 = -1;
    }
    else
        nLocal4 = 1;
    int nLocal5;
    if (nLocal2 < 0)
    {
        nLocal2 = -nLocal2;
        nLocal5 = -1;
    }
    else
        nLocal5 = 1;
    int nLocal6;
    unsigned short nLocal7;
    unsigned short nLocal8;
    if (nLocal1 == 0)
    {
        if (nLocal2 > 0)
        {
            nLocal8 = (unsigned short)nArg1;
            nLocal7 = *(short*)((char*)&nArg1 + 2);
            *pArg5 = nLocal5 > 0 ? 2 : 0;
            if (nLocal2 > nArg4)
            {
                pArg3[nLocal3].n00 = 0;
                return nLocal3;
            }
            nLocal6 = nLocal2;
            while (nLocal2 != 0)
            {
                nLocal7 += nLocal5;
                pArg3[nLocal3].n00 = nLocal8;
                pArg3[nLocal3].n02 = nLocal7;
                ++nLocal3;
                --nLocal2;
            }
        }
        else
            nLocal6 = 0;
    }
    else
    {
        nLocal8 = (unsigned short)nArg1;
        nLocal7 = *(short*)((char*)&nArg1 + 2);
        if (nLocal2 == 0)
        {
            *pArg5 = nLocal4 > 0 ? 1 : 3;
            if (nLocal1 > nArg4)
            {
                pArg3[nLocal3].n00 = 0;
                return nLocal3;
            }
            nLocal6 = nLocal1;
            while (nLocal1 != 0)
            {
                nLocal8 += nLocal4;
                pArg3[nLocal3].n00 = nLocal8;
                pArg3[nLocal3].n02 = nLocal7;
                ++nLocal3;
                --nLocal1;
            }
        }
        else
        {
            int nLocal9;
            int nLocal10;
            if (nLocal1 >= nLocal2)
            {
                *pArg5 = nLocal4 > 0 ? 1 : 3;
                if (nLocal1 > nArg4)
                {
                    pArg3[nLocal3].n00 = 0;
                    return nLocal3;
                }
                nLocal6 = nLocal1;
                nLocal9 = 0;
                nLocal10 = nLocal1;
                while (nLocal10 != 0)
                {
                    nLocal8 += nLocal4;
                    nLocal9 += nLocal2;
                    if (nLocal9 >= nLocal1)
                    {
                        nLocal9 -= nLocal1;
                        nLocal7 += nLocal5;
                    }
                    pArg3[nLocal3].n00 = nLocal8;
                    pArg3[nLocal3].n02 = nLocal7;
                    ++nLocal3;
                    --nLocal10;
                }
            }
            else
            {
                *pArg5 = nLocal5 > 0 ? 2 : 0;
                if (nLocal2 > nArg4)
                {
                    pArg3[nLocal3].n00 = 0;
                    return nLocal3;
                }
                nLocal6 = nLocal2;
                nLocal9 = nLocal2;
                nLocal10 = 0;
                while (nLocal9 != 0)
                {
                    nLocal7 += nLocal5;
                    nLocal10 += nLocal1;
                    if (nLocal10 >= nLocal2)
                    {
                        nLocal10 -= nLocal2;
                        nLocal8 += nLocal4;
                    }
                    pArg3[nLocal3].n00 = nLocal8;
                    pArg3[nLocal3].n02 = nLocal7;
                    ++nLocal3;
                    --nLocal9;
                }
            }
        }
    }
    pArg3[nLocal3].n00 = 0;
    return nLocal3;
}
