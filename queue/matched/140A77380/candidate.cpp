// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140A77380;
struct Object_140A77380_1;
struct Object_140A77380
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
};
struct Object_140A77380_1
{
    void* _unk0x00[2];
};


// 0x0000000140A77380
int sub_0000000140A77380(int nArg1, unsigned int nArg2, unsigned int nArg3, Object_140A77380* pArg4, void* pArg5)
{
    if (!nArg2 || !nArg3)
    {
        return -1;
    }
    if (*(unsigned short*)&nArg1 >= pArg4->n00 || *(unsigned short*)((char*)&nArg1 + 2) >= pArg4->n01)
    {
        return -1;
    }
    if ((unsigned int)(pArg4->n00 - *(unsigned short*)&nArg1) < nArg2 || (unsigned int)(pArg4->n01 - *(unsigned short*)((char*)&nArg1 + 2)) < nArg3)
    {
        return -1;
    }
    unsigned int nLocal1 = 0;
    for (; nLocal1 < nArg2; ++nLocal1)
    {
        unsigned int nLocal2 = 0;
        for (; nLocal2 < nArg3; ++nLocal2)
        {
            if (((unsigned char*)(&((Object_140A77380_1*)pArg5)[*(unsigned short*)&nArg1 + nLocal1]))[*(unsigned short*)((char*)&nArg1 + 2) + nLocal2])
            {
                return -1;
            }
        }
    }
    int nLocal3 = 0;
    if (*(unsigned short*)&nArg1)
    {
        unsigned int nLocal4 = 0;
        for (; nLocal4 < nArg3; ++nLocal4)
        {
            nLocal3 += ((unsigned char*)(&((Object_140A77380_1*)pArg5)[*(unsigned short*)&nArg1 - 1]))[*(unsigned short*)((char*)&nArg1 + 2) + nLocal4];
        }
    }
    else
    {
        nLocal3 += nArg3;
    }
    if (pArg4->n00 - *(unsigned short*)&nArg1 != nArg2)
    {
        unsigned int nLocal5 = 0;
        for (; nLocal5 < nArg3; ++nLocal5)
        {
            nLocal3 += ((unsigned char*)(&((Object_140A77380_1*)pArg5)[*(unsigned short*)&nArg1 + nArg2]))[*(unsigned short*)((char*)&nArg1 + 2) + nLocal5];
        }
    }
    else
    {
        nLocal3 += nArg3;
    }
    if (*(unsigned short*)((char*)&nArg1 + 2))
    {
        unsigned int nLocal6 = 0;
        for (; nLocal6 < nArg2; ++nLocal6)
        {
            nLocal3 += ((unsigned char*)(&((Object_140A77380_1*)pArg5)[*(unsigned short*)&nArg1 + nLocal6]))[*(unsigned short*)((char*)&nArg1 + 2) - 1];
        }
    }
    else
    {
        nLocal3 += nArg2;
    }
    if (pArg4->n01 - *(unsigned short*)((char*)&nArg1 + 2) != nArg3)
    {
        unsigned int nLocal7 = 0;
        for (; nLocal7 < nArg2; ++nLocal7)
        {
            nLocal3 += ((unsigned char*)(&((Object_140A77380_1*)pArg5)[*(unsigned short*)&nArg1 + nLocal7]))[*(unsigned short*)((char*)&nArg1 + 2) + nArg3];
        }
    }
    else
    {
        nLocal3 += nArg2;
    }
    return nLocal3;
}
