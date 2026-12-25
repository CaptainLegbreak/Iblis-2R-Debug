// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct FT_MemoryRec_FT;
struct Object_143201920;
struct Object_143201980;
struct Object_143218E90;
struct Object_143218E90_1;
struct Object_143218E90
{
    char _unk0x00[0x30];
    void* p30;                          // 0x30
};
struct Object_143218E90_1
{
    unsigned int n00;                   // 0x00
};

void* ft_mem_realloc(FT_MemoryRec_FT*, long, long, long, void*, int*);   // 0x00000001431FCEA0
bool sub_0000000143201920(Object_143201920*);   // 0x0000000143201920
unsigned short sub_0000000143201980(Object_143201980*);   // 0x0000000143201980

// 0x0000000143218E90
void* sub_0000000143218E90(Object_143218E90* pArg1, unsigned int nArg2, Object_143218E90_1* pArg3)
{
    void* pLocal1 = 0;
    void* pLocal2 = pArg1->p30;
    int nLocal3 = 0;
    nLocal3 = nLocal3;
    pArg3->n00 = 0;
    unsigned int nLocal4 = sub_0000000143201920((Object_143201920*)pArg1);
    if (!nLocal4)
    {
        return (void*)0xFFFFFFFFFFFFFFFFULL;
    }
    if (nLocal4 & 128)
    {
        nLocal4 &= 127;
        nLocal4 <<= 8;
        nLocal4 |= sub_0000000143201920((Object_143201920*)pArg1);
    }
    if (nLocal4 > nArg2)
    {
        do
        {
        } while (false);
        return 0;
    }
    pLocal1 = ft_mem_realloc((FT_MemoryRec_FT*)pLocal2, 2, 0, nLocal4 + 1, 0, &nLocal3);
    if (nLocal3)
    {
        return 0;
    }
    pArg3->n00 = nLocal4;
    unsigned short nLocal5 = 0;
    unsigned int nLocal6 = 0;
    while (nLocal6 < nLocal4)
    {
        unsigned int nLocal7 = sub_0000000143201920((Object_143201920*)pArg1);
        unsigned int nLocal8;
        if (nLocal7 & 128)
        {
            nLocal7 &= 127;
            nLocal5 += sub_0000000143201980((Object_143201980*)pArg1);
            ((unsigned short*)pLocal1)[nLocal6] = nLocal5;
            ++nLocal6;
            nLocal8 = 0;
            for (; nLocal8 < nLocal7; ++nLocal8)
            {
                nLocal5 += sub_0000000143201980((Object_143201980*)pArg1);
                ((unsigned short*)pLocal1)[nLocal6] = nLocal5;
                ++nLocal6;
                if (nLocal6 >= nLocal4)
                {
                    break;
                }
            }
        }
        else
        {
            nLocal5 += sub_0000000143201920((Object_143201920*)pArg1);
            ((unsigned short*)pLocal1)[nLocal6] = nLocal5;
            ++nLocal6;
            nLocal8 = 0;
            for (; nLocal8 < nLocal7; ++nLocal8)
            {
                nLocal5 += sub_0000000143201920((Object_143201920*)pArg1);
                ((unsigned short*)pLocal1)[nLocal6] = nLocal5;
                ++nLocal6;
                if (nLocal6 >= nLocal4)
                {
                    break;
                }
            }
        }
    }
    return pLocal1;
}
