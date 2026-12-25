// iblis: lang:c
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
typedef struct Object_143201D90 Object_143201D90;
typedef struct Object_143201D90_1 Object_143201D90_1;
typedef struct Object_143201D90_2 Object_143201D90_2;

struct Object_143201D90
{
    int n00;                            // 0x00
};
struct Object_143201D90_1
{
    void* p00;                          // 0x00
    unsigned int n08;                   // 0x08
    unsigned int n0C;                   // 0x0C
    char _unk0x10[0x10];
    void* p20;                          // 0x20
};
struct Object_143201D90_2
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
};


// 0x0000000143201D90
short sub_0000000143201D90(Object_143201D90_1* pArg1, Object_143201D90* pArg2)
{
    Object_143201D90_2* pLocal1 = 0;
    unsigned short nLocal2 = 0;
    do
    {
    } while (0);
    pArg2->n00 = 0;
    if (pArg1->n0C + 1 < pArg1->n08)
    {
        if (pArg1->p20)
        {
            int nLocal3;
            if (((int (*)(void*, int, void*, int))pArg1->p20)(pArg1, pArg1->n0C, &nLocal3, 2) != 2)
            {
                goto L_3201E92;
            }
            pLocal1 = (Object_143201D90_2*)(&nLocal3);
        }
        else
        {
            pLocal1 = (Object_143201D90_2*)((char*)pArg1->p00 + pArg1->n0C);
        }
        if (pLocal1)
        {
            pLocal1 = (Object_143201D90_2*)(&pLocal1->n02);
            nLocal2 = (unsigned short)(((unsigned char*)((char*)pLocal1 - 2))[0] << 8 | ((unsigned char*)((char*)pLocal1 - 2))[1]);
        }
    }
    else
    {
        goto L_3201E92;
    }
    pArg1->n0C += 2;
    return (short)nLocal2;
L_3201E92:;
    pArg2->n00 = 85;
    do
    {
    } while (0);
    return 0;
}
