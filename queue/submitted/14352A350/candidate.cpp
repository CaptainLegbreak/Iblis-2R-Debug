// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14352A350;
struct Object_14352A350_1;
struct Object_14352A350_2;
struct Object_14352A350
{
    char _unk0x00[0x102];
};
struct Object_14352A350_1
{
    char _unk0x00[0x100];
    unsigned char n100;                 // 0x100
    unsigned char n101;                 // 0x101
};
struct Object_14352A350_2
{
    unsigned char n00;                  // 0x00
};

void sub_0000000140FE5250(void*, void*);   // 0x0000000140FE5250

// 0x000000014352A350
void sub_000000014352A350(void* pArg1, unsigned long long nArg2, void* pArg3, Object_14352A350_1* pArg4)
{
    if (!pArg4)
    {
        pArg4 = (Object_14352A350_1*)pArg3;
    }
    else
    {
        if (pArg3 != pArg4)
        {
            *(Object_14352A350*)pArg4 = *(Object_14352A350*)pArg3;
        }
    }
    unsigned char nLocal1 = pArg4->n100;
    unsigned char nLocal2 = pArg4->n101;
    void* pLocal3 = &((char*)pArg4)[0];
    int nLocal4 = 0;
    unsigned long long nLocal5 = nArg2 / 4;
    unsigned long long nLocal6 = 0;
    for (; nLocal6 < nLocal5; ++nLocal6)
    {
        ++nLocal1;
        nLocal2 += ((unsigned char*)pLocal3)[(unsigned int)nLocal1];
        sub_0000000140FE5250(&((char*)pLocal3)[(unsigned int)nLocal1], &((char*)pLocal3)[(unsigned int)nLocal2]);
        unsigned char nLocal7 = (unsigned char)(((unsigned char*)pLocal3)[(unsigned int)nLocal1] + ((unsigned char*)pLocal3)[(unsigned int)nLocal2]);
        nLocal4 = ((unsigned char*)pLocal3)[(unsigned int)nLocal7];
        ++nLocal1;
        nLocal2 += ((unsigned char*)pLocal3)[(unsigned int)nLocal1];
        sub_0000000140FE5250(&((char*)pLocal3)[(unsigned int)nLocal1], &((char*)pLocal3)[(unsigned int)nLocal2]);
        nLocal7 = (unsigned char)(((unsigned char*)pLocal3)[(unsigned int)nLocal1] + ((unsigned char*)pLocal3)[(unsigned int)nLocal2]);
        nLocal4 |= ((unsigned char*)pLocal3)[(unsigned int)nLocal7] << 8;
        ++nLocal1;
        nLocal2 += ((unsigned char*)pLocal3)[(unsigned int)nLocal1];
        sub_0000000140FE5250(&((char*)pLocal3)[(unsigned int)nLocal1], &((char*)pLocal3)[(unsigned int)nLocal2]);
        nLocal7 = (unsigned char)(((unsigned char*)pLocal3)[(unsigned int)nLocal1] + ((unsigned char*)pLocal3)[(unsigned int)nLocal2]);
        nLocal4 |= ((unsigned char*)pLocal3)[(unsigned int)nLocal7] << 16;
        ++nLocal1;
        nLocal2 += ((unsigned char*)pLocal3)[(unsigned int)nLocal1];
        sub_0000000140FE5250(&((char*)pLocal3)[(unsigned int)nLocal1], &((char*)pLocal3)[(unsigned int)nLocal2]);
        nLocal7 = (unsigned char)(((unsigned char*)pLocal3)[(unsigned int)nLocal1] + ((unsigned char*)pLocal3)[(unsigned int)nLocal2]);
        nLocal4 |= ((unsigned char*)pLocal3)[(unsigned int)nLocal7] << 24;
        ((int*)pArg1)[nLocal6] ^= nLocal4;
    }
    nLocal6 <<= 2;
    for (; nLocal6 < nArg2; ++nLocal6)
    {
        ++nLocal1;
        nLocal2 += ((unsigned char*)pLocal3)[(unsigned int)nLocal1];
        sub_0000000140FE5250(&((char*)pLocal3)[(unsigned int)nLocal1], &((char*)pLocal3)[(unsigned int)nLocal2]);
        unsigned char nLocal8 = (unsigned char)(((unsigned char*)pLocal3)[(unsigned int)nLocal1] + ((unsigned char*)pLocal3)[(unsigned int)nLocal2]);
        ((Object_14352A350_2*)((char*)pArg1 + nLocal6))->n00 ^= ((unsigned char*)pLocal3)[(unsigned int)nLocal8];
    }
    pArg4->n100 = nLocal1;
    pArg4->n101 = nLocal2;
}
