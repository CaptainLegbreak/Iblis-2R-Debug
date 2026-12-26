// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140A35960;
struct Object_140A35960_1;
struct Object_140A35960_2;
struct Object_140A35960
{
    unsigned short n00;                 // 0x00
};
struct Object_140A35960_1
{
    unsigned short n00;                 // 0x00
};
struct Object_140A35960_2
{
    unsigned int n00;                   // 0x00
    unsigned short n04;                 // 0x04
    unsigned short n06;                 // 0x06
};

int sub_000000014041DF40(int);   // 0x000000014041DF40
int sub_0000000140A35850(void*, int, int, int, int);   // 0x0000000140A35850

struct Frame_140A35960_1
{
    int nLocal8;
    unsigned short nLocal1;
    unsigned short nLocal2;
};

// 0x0000000140A35960
int sub_0000000140A35960(void* pArg1, unsigned short nArg2, unsigned short nArg3, Object_140A35960* pArg4, Object_140A35960_1* pArg5, int nArg6, int nArg7)
{
    Frame_140A35960_1 tFrame1;
    tFrame1.nLocal1 = pArg4->n00;
    tFrame1.nLocal2 = pArg5->n00;
    Object_140A35960_2 tLocal3;
    tLocal3.n04 = nArg2;
    tLocal3.n06 = nArg3;
    tLocal3.n00 = *(int*)((char*)&tLocal3 + 4);
    int nLocal4 = tFrame1.nLocal1 - nArg2;
    int nLocal5 = tFrame1.nLocal2 - nArg3;
    int nLocal6 = sub_000000014041DF40(nLocal4) + 1;
    int nLocal7;
    if (nLocal6 > (nLocal7 = sub_000000014041DF40(nLocal5) + 1))
    {
        if (!nLocal4)
        {
            nLocal5 = nLocal5 >= 0 ? 1 : -1;
            while (tLocal3.n06 != tFrame1.nLocal2)
            {
                *(unsigned short*)((char*)&tLocal3 + 2) = (unsigned short)(*(unsigned short*)((char*)&tLocal3 + 2) + nLocal5);
                if (sub_0000000140A35850(pArg1, *(unsigned short*)((char*)&tLocal3 + 0), *(unsigned short*)((char*)&tLocal3 + 2), nArg6, nArg7))
                {
                    pArg4->n00 = tLocal3.n04;
                    pArg5->n00 = tLocal3.n06;
                    return 0;
                }
                *(int*)((char*)&tLocal3 + 4) = tLocal3.n00;
            }
            return 1;
        }
        nLocal4 = nLocal4 >= 0 ? 1 : -1;
        nLocal5 = nLocal5 >= 0 ? 1 : -1;
        tFrame1.nLocal8 = nLocal7;
        while (tLocal3.n04 != tFrame1.nLocal1)
        {
            unsigned int nLocal9 = *(int*)((char*)&tLocal3 + 4);
            *(unsigned short*)((char*)&tLocal3 + 0) = (unsigned short)(*(unsigned short*)((char*)&tLocal3 + 0) + nLocal4);
            if (sub_0000000140A35850(pArg1, *(unsigned short*)((char*)&tLocal3 + 0), *(unsigned short*)((char*)&tLocal3 + 2), nArg6, nArg7))
            {
                pArg4->n00 = tLocal3.n04;
                pArg5->n00 = tLocal3.n06;
                return 0;
            }
            nLocal9 = tLocal3.n00;
            tFrame1.nLocal8 += nLocal7;
            if (tFrame1.nLocal8 >= nLocal6)
            {
                tFrame1.nLocal8 -= nLocal6;
                *(unsigned short*)((char*)&tLocal3 + 2) = (unsigned short)(*(unsigned short*)((char*)&tLocal3 + 2) + nLocal5);
                if (tFrame1.nLocal8 > 0)
                {
                    if (sub_0000000140A35850(pArg1, *(unsigned short*)((char*)&tLocal3 + 0), *(unsigned short*)((char*)&tLocal3 + 2), nArg6, nArg7))
                    {
                        pArg4->n00 = tLocal3.n04;
                        pArg5->n00 = tLocal3.n06;
                        return 0;
                    }
                    nLocal9 = tLocal3.n00;
                }
            }
            *(int*)((char*)&tLocal3 + 4) = nLocal9;
        }
        return 1;
    }
    else
    {
        if (nLocal6 < nLocal7)
        {
            if (!nLocal5)
            {
                nLocal4 = nLocal4 >= 0 ? 1 : -1;
                while (tLocal3.n04 != tFrame1.nLocal1)
                {
                    *(unsigned short*)((char*)&tLocal3 + 0) = (unsigned short)(*(unsigned short*)((char*)&tLocal3 + 0) + nLocal4);
                    if (sub_0000000140A35850(pArg1, *(unsigned short*)((char*)&tLocal3 + 0), *(unsigned short*)((char*)&tLocal3 + 2), nArg6, nArg7))
                    {
                        pArg4->n00 = tLocal3.n04;
                        pArg5->n00 = tLocal3.n06;
                        return 0;
                    }
                    *(int*)((char*)&tLocal3 + 4) = tLocal3.n00;
                }
                return 1;
            }
            nLocal4 = nLocal4 >= 0 ? 1 : -1;
            nLocal5 = nLocal5 >= 0 ? 1 : -1;
            tFrame1.nLocal8 = nLocal6;
            while (tLocal3.n06 != tFrame1.nLocal2)
            {
                unsigned int nLocal10 = *(int*)((char*)&tLocal3 + 4);
                *(unsigned short*)((char*)&tLocal3 + 2) = (unsigned short)(*(unsigned short*)((char*)&tLocal3 + 2) + nLocal5);
                if (sub_0000000140A35850(pArg1, *(unsigned short*)((char*)&tLocal3 + 0), *(unsigned short*)((char*)&tLocal3 + 2), nArg6, nArg7))
                {
                    pArg4->n00 = tLocal3.n04;
                    pArg5->n00 = tLocal3.n06;
                    return 0;
                }
                nLocal10 = tLocal3.n00;
                tFrame1.nLocal8 += nLocal6;
                if (tFrame1.nLocal8 >= nLocal7)
                {
                    tFrame1.nLocal8 -= nLocal7;
                    *(unsigned short*)((char*)&tLocal3 + 0) = (unsigned short)(*(unsigned short*)((char*)&tLocal3 + 0) + nLocal4);
                    if (tFrame1.nLocal8 > 0)
                    {
                        if (sub_0000000140A35850(pArg1, *(unsigned short*)((char*)&tLocal3 + 0), *(unsigned short*)((char*)&tLocal3 + 2), nArg6, nArg7))
                        {
                            pArg4->n00 = tLocal3.n04;
                            pArg5->n00 = tLocal3.n06;
                            return 0;
                        }
                        nLocal10 = tLocal3.n00;
                    }
                }
                *(int*)((char*)&tLocal3 + 4) = nLocal10;
            }
            return 1;
        }
        else
        {
            nLocal4 = nLocal4 >= 0 ? 1 : -1;
            nLocal5 = nLocal5 >= 0 ? 1 : -1;
            while (tLocal3.n04 != tFrame1.nLocal1)
            {
                *(unsigned short*)((char*)&tLocal3 + 0) = (unsigned short)(*(unsigned short*)((char*)&tLocal3 + 0) + nLocal4);
                *(unsigned short*)((char*)&tLocal3 + 2) = (unsigned short)(*(unsigned short*)((char*)&tLocal3 + 2) + nLocal5);
                if (sub_0000000140A35850(pArg1, *(unsigned short*)((char*)&tLocal3 + 0), *(unsigned short*)((char*)&tLocal3 + 2), nArg6, nArg7))
                {
                    pArg4->n00 = tLocal3.n04;
                    pArg5->n00 = tLocal3.n06;
                    return 0;
                }
                *(int*)((char*)&tLocal3 + 4) = tLocal3.n00;
            }
            return 1;
        }
    }
}
